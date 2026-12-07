#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14173cd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/text/text_1418a2d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14330.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/script/script_145ced5e0.h"
#include "americas/src/sub_story/game/script/script_145ced810.h"

void sub_14173cd90(uint32_t a1, uint32_t a2)
{
    struct s_14173cd90_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if (((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                sub_14173cde0(v4 + v2 * v1->f0x8_32, a2); return;
            }
        }
    }
    return;
}

void sub_14173cde0(struct s_14173cde0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v7, v11, v12, v16;
    void *v3, *v8, *v14;
    uint64_t v4, v5, v6, v9, v10, v13;
    struct s_14173cde0_32 *v15;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return;
    }
    sub_142b29470(a1, a2);
    if (__builtin_expect(!!(((a2 ^ 1) | v1) == 0), 1)) {
        sub_1418a2d80(a1, 0); return;
    }
    if (a2 != 2) {
        if (v1 == 2) {
            v2 = *(uint32_u *)&g_14a922d4c;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_14a922d50;
                v4 = (uint64_t)v2 << 3;
                do {
                    if (*(uint64_u *)v3 != (uint64_t)a1) goto continue_14173cea9;
                    local_28 = *(uint128_u *)((void *)a1 + 8);
                    sub_145ced5e0(&local_28, 0);
                    v5 = *(uint32_u *)&g_14a922d4c - 1;
                    v6 = (v5 << 3) + *(uint64_u *)&g_14a922d50;
                    if (v6 != (uint64_t)v3) {
                        *(uint64_u *)v3 = *(uint64_u *)v6;
                        v5 = *(uint32_u *)&g_14a922d4c - 1;
                    }
                    *(uint32_u *)&g_14a922d4c = v5;
                    break;
                continue_14173cea9:
                    v3 = v3 + 8;
                    v4 = v4 - 8;
                } while (v4 != 0);
            }
            if (__builtin_expect(!!(a1->f0x4c_32 != 0), 0)) {
                a1->f0x4c_32 = 0;
            }
        }
    } else {
        v7 = *(uint32_u *)&g_14a922d4c;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_14a922d50;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                if (*(uint64_u *)(v8 + v10) == (uint64_t)a1) goto L_b17;
                v10 = v10 + 8;
            } while (v9 != v10);
        }
        local_38 = *(uint128_u *)((void *)a1 + 8);
        sub_145ced5e0(&local_38, 1);
        v11 = *(uint32_u *)&g_14a922d4c;
        if (__builtin_expect(!!(v11 == *(uint32_u *)&g_14a922d48), 0)) {
            v12 = v11 >> 1;
            ((void (*)(FD_ANYARGS))sub_145ced810)((v11 > 1 ? v12 : 1) + v11, (uint8_t)v12);
            v13 = *(uint32_u *)&g_14a922d4c;
        } else {
            v13 = v11;
        }
        v14 = *(ptr_u *)&g_14a922d50;
        *(uint32_u *)&g_14a922d4c = v13 + 1;
        *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = a1;
        sub_142b2dda0();
    }
L_b17:
    if (a2 == 0) {
        v15 = *(ptr_u *)&g_14a922ec8;
        v16 = ((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32;
        sub_141c14330(*(uint64_u *)&g_14a922f78, ror32((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0x7f000000) | v16, 24)); return;
    }
    return;
}
