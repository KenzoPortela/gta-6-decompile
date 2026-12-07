#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1438aa0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14471af20.h"

void sub_1438aa0b0(struct class_146519000 *a1)
{
    uint32_t v1, v3, v10, v14, v17, v18, v19, v21;
    struct s_1438aa0b0_32 *v2;
    struct s_1438aa0b0_33 *v4;
    uint64_t v5, v6, v7, v8, v11, v15;
    bool v9;
    void *v12, *v13;
    struct s_1438aa0b0_34 *v16;
    struct s_1438aa0b0_35 *v20;
    uint128_t local_28;

    v1 = a1->f0x6d0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab56668;
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = v12 + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            local_28 = *(uint128_t *)((void *)a1 + 1760);
            v14 = a1->f0x6d0_32;
            if (v14 == 0x1ffff) {
                v15 = 0;
            } else {
                v16 = *(ptr_u *)&g_14abbe8c8;
                v17 = v14 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v15 = 0;
                } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                    v15 = 0;
                } else {
                    v15 = v17 * v16->f0x8_32 + v16->f0x0_64;
                }
            }
            sub_14471cba0(v13, v15, &local_28);
            sub_14020d670(a1, v13, 0);
            v19 = a1->f0x6d0_32;
            if (v19 == 0x1ffff) {
                return;
            }
            v20 = *(ptr_u *)&g_14abbe8c8;
            v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2));
            if ((~v21 & v20->f0x30_32) != 0) {
                return;
            }
            if ((v21 & 0x7fe0000) != (v19 & 0xfffe0000) || v20->f0x0_64 == 0) {
                return;
            }
            a1->f0x6d0_32 = 0x1ffff;
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
