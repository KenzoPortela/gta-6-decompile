#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b07c0.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_146405110::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 == 1), 0)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1417c46b0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 1)) {
                sub_1417c4700(this);
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            return 0;
        }
        if (__builtin_expect(!!(a2 != 0), 0)) {
            if (__builtin_expect(!!(a2 == 2), 0)) {
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_143437a90(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_1434379d0(this);
                return 0;
            }
            if (a2 != 3 || a3 == 1) {
                return 1;
            }
        } else if (a3 == 1) {
            sub_1417c48c0(this);
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1417c46b0(struct class_146405110 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 408))) != 0), 0)) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1417c4700(struct class_146405110 *a1)
{
    struct s_1417c4700_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t v3;
    uint8_t v4;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint8_t local_748[144];
    uint8_t local_6b8[790];
    uint8_t local_398[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1417c4700_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        local_778 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_778, &local_758);
        v3 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a1)) + 368), u128(0x447a0000447a0000, 0x447a0000447a0000), local_758);
        v4 = (uint8_t)sub_1417c4820(a1->f0x158_32);
        local_768 = v3;
        ((struct class_1466e01f0 *)((struct class_1466e01f0 *)local_6b8))->ctor(((struct s_140007b80_0 *)(v4 != 0 ? (uint64_t)&g_14a94ff78 : (uint64_t)&g_1492dd1e8)), &local_768);
        *(uint8_t *)&local_6b8[786] = a1->f0x191_8;
        *(uint8_t *)&local_6b8[789] = v4 ^ 1;
        a1->f0x191_8 = 0;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_11(((struct s_1419b07c0_1 *)(local_6b8)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_748)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 408)), ((struct class_1461bf888 *)(local_748)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_1417c4820(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1417c4820_32 *v2;
    void *v5, *v6;
    uint8_t v7;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    v7 = *(uint8_t *)(((char *)(v6)) + 48);
    if (v7 != 3) {
        if (v7 == 2) {
            return 1;
        }
    } else if (sub_145234a80(((struct s_1400016d0_33 *)(v6)), 0, 0) != 0) {
        return 1;
    }
    return 0;
}

void sub_1417c48c0(struct class_146405110 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 384))) & 7) != 0), 1)) {
        v1 = 2;
    } else {
        v2 = ((char *)((void *)a1)) + 368;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            v3 = (void *)a1->f0x10_64;
            local_58 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_58, &local_38);
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), &local_48);
            v4 = *(uint128_t *)(((char *)(v3)) + 80);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_fsub32x4(local_38, local_48);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            *(uint128_t *)v2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(rsqrtps(v12), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4));
            v1 = 1;
        } else {
            v1 = 1;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}
