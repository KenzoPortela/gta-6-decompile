#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558d9d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14537bff0.h"

void sub_14558d9d0(struct s_14558d9d0_0 *a1, struct s_14558d9d0_1 *a2)
{
    uint32_t v1, v3, v4, v11, v12, v14, v15, v17;
    uint64_t v2, v5, v8, v9, v13, v16, v18, v20, v23, v24, v25, v26, v27, v28;
    struct s_14537bff0_0 *v6;
    void *v7, *v21, *v22, *v29;
    struct s_14558d9d0_32 *v10;
    bool v19;

    v1 = a1->f0x7c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a2->f0x4_32;
        v5 = v2 << 3;
        v6 = *(ptr_u *)(a1->f0x80_64 + v5);
        if (v4 != 0) {
            v7 = (void *)a2->f0x8_64;
            v8 = (uint64_t)v4 << 3;
            v9 = 0;
            do {
                if (*(uint64_u *)(v7 + v9) == (uint64_t)v6) goto continue_b11;
                v9 = v9 + 8;
            } while (v8 != v9);
        }
        if (v6 != NULL) {
            sub_14537bff0(v6);
            v10 = *(ptr_u *)&g_149fd66a8;
            v11 = ((uint64_t)v6 - v10->f0x0_64) / v10->f0x8_32;
            v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v13 = v10->f0x20_64;
            v14 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
            v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            v16 = v14 & 0x1ffff;
            v17 = v14 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v13 & 0x1ffff) | v17;
                v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v16) + 0x100000000);
                v19 = v13 == v18;
                if (v13 != v18) {
                    v13 = v19 ? v13 : v18;
                } else {
                    break;
                }
            }
            if (v10->f0x18_64 != 0) {
                sub_140189080(v10, v6);
            }
        }
        *(uint64_u *)(a1->f0x80_64 + v5) = 0;
        v3 = a1->f0x7c_32;
    continue_b11:
        v2 = v2 + 1;
        v20 = v3;
    } while (v2 < v20);
    v21 = (void *)a1->f0x80_64;
    if (v3 == 0) {
        v22 = v21;
        v23 = 0;
    } else {
        v24 = v20 << 3;
        v25 = v24 - 8;
        v26 = 0;
        for (;;) {
            v22 = v21 + v26;
            if (*(uint64_u *)v22 == 0) break;
            v26 = v26 + 8;
            if (v24 == v26) {
                return;
            }
        }
        if (v25 != v26) {
            v27 = v26 + 8;
            do {
                v28 = *(uint64_u *)(v21 + v27);
                if (v28 != 0) {
                    *(uint64_u *)v22 = v28;
                    v22 = v22 + 8;
                }
                v27 = v27 + 8;
            } while (v24 != v27);
        }
        v23 = v20;
    }
    v29 = v21 + (v20 << 3);
    if (v22 != v29) {
        memmove(v22, v29, (v23 << 3) + a1->f0x80_64 - (uint64_t)v29);
        a1->f0x7c_32 = a1->f0x7c_32 - (uint32_t)(((uint64_t)v29 - (uint64_t)v22) >> 3);
    }
    return;
}
