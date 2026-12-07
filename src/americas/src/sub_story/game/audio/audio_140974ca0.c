#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140974ca0.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/audio/audio_140974a20.h"
#include "americas/src/sub_story/game/frontend/frontend_145431020.h"
#include "americas/src/sub_story/game/system/system_1456e1810.h"

void sub_140974ca0(uint64_t a1)
{
    void *v1, *v10, *v12, *v13;
    uint8_t v2, v3, v4;
    uint64_t v5, v8, v9, v11;
    struct s_140974ca0_32 *v6, *v7, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26;
    uint32_t v15;

    if (a1 > 0x800000000000000) {
        std__Xlength_error("invalid hash bucket count");
        __trap("bp");
    }
    v1 = *(ptr_u *)&g_148d479b8;
    v2 = clz64((a1 - 1) | 1);
    v3 = 64 - v2;
    v4 = -v2 & 0x3f;
    v5 = shl64(1, v4);
    sub_1456e1810(shl64(2, v4), v1);
    *(uint64_u *)&g_148d479e0 = v3 > 63 ? 0xffffffffffffffff : shl64(1, v3) - 1;
    *(uint64_u *)&g_148d479e8 = v5;
    v6 = *(ptr_u *)*(uint64_u *)&g_148d479b8;
continue_b2:
    while (v6 != v1) {
        v7 = (struct s_140974ca0_32 *)v6->f0x0_64;
        v8 = sub_145431020((void *)v6 + 16);
        v9 = v8 & *(uint64_u *)&g_148d479e0;
        v10 = *(ptr_u *)&g_148d479c8;
        v11 = (v9 << 1) + 1;
        v12 = v10 + (v9 << 4);
        v13 = *(ptr_u *)v12;
        if (v13 != v1) {
            v14 = *(ptr_u *)(v10 + (v11 << 3));
            v15 = v6->f0x10_32;
            if (v15 != v14->f0x10_32) {
                do {
                    if (v13 == v14) {
                        v16 = (struct s_140974ca0_32 *)v6->f0x8_64;
                        v16->f0x0_64 = (uint64_t)v7;
                        v17 = (struct s_140974ca0_32 *)v7->f0x8_64;
                        v17->f0x0_64 = (uint64_t)v14;
                        v18 = (struct s_140974ca0_32 *)v14->f0x8_64;
                        v18->f0x0_64 = (uint64_t)v6;
                        v14->f0x8_64 = (uint64_t)v17;
                        v7->f0x8_64 = (uint64_t)v16;
                        v6->f0x8_64 = (uint64_t)v18;
                        *(ptr_u *)v12 = v6;
                        v6 = v7;
                        goto continue_b2;
                    }
                    v14 = (struct s_140974ca0_32 *)v14->f0x8_64;
                } while (v15 != v14->f0x10_32);
                v19 = (struct s_140974ca0_32 *)v6->f0x8_64;
                v20 = (struct s_140974ca0_32 *)v14->f0x0_64;
                v19->f0x0_64 = (uint64_t)v7;
                v21 = (struct s_140974ca0_32 *)v7->f0x8_64;
                v21->f0x0_64 = (uint64_t)v20;
                v22 = (struct s_140974ca0_32 *)v20->f0x8_64;
                v22->f0x0_64 = (uint64_t)v6;
                v20->f0x8_64 = (uint64_t)v21;
                v7->f0x8_64 = (uint64_t)v19;
                v6->f0x8_64 = (uint64_t)v22;
                v6 = v7;
                continue;
            }
            v23 = (struct s_140974ca0_32 *)v14->f0x0_64;
            if (v23 != v6) {
                v24 = (struct s_140974ca0_32 *)v6->f0x8_64;
                v24->f0x0_64 = (uint64_t)v7;
                v25 = (struct s_140974ca0_32 *)v7->f0x8_64;
                v25->f0x0_64 = (uint64_t)v23;
                v26 = (struct s_140974ca0_32 *)v23->f0x8_64;
                v26->f0x0_64 = (uint64_t)v6;
                v23->f0x8_64 = (uint64_t)v25;
                v7->f0x8_64 = (uint64_t)v24;
                v6->f0x8_64 = (uint64_t)v26;
            }
        } else {
            *(ptr_u *)v12 = v6;
        }
        *(ptr_u *)(v10 + (v11 << 3)) = v6;
        v6 = v7;
    }
    return;
}
