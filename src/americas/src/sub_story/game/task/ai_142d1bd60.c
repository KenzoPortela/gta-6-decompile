#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1bd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"

int8_t class_1463765a0__vf11(uint64_t a1, void *a2, uint64_t a3, struct s_142d1bd60_3 *a4)
{
    uint8_t v1;
    struct s_142d1bd60_32 *v2;
    uint32_t v3, v6;
    struct s_142d1bd60_33 *v4;
    uint16_t v5;
    uint128_t v7;
    uint64_t v8, v11;
    void *v9, *v10;
    uint8_t local_54[4];
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a4, 1))(a4)   != 2) {
        v1 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 7))(a4)   != 0) {
        v1 = 0;
    } else if ((a4->f0x54_8 & 0x10) != 0) {
        v1 = 0;
    } else {
        VCALL(a4, 4)(a4, &local_48);
        v2 = *(ptr_u *)a2;
        local_38 = local_48;
        sub_142d1bef0(v2->f0x2a070_64, local_54, &local_38);
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_54, *(uint16_u *)&local_54[2]) == 0) {
            v1 = 0;
        } else {
            v3 = *(uint32_u *)local_54;
            v4 = (struct s_142d1bd60_33 *)sub_144f57850(v3);
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v5 = v3 >> 16;
                sub_144d9d8a0(v5, &local_4c);
                v6 = local_4c;
                if (v6 > 30 || (int32_t)v4->f0x114_32 <= (int32_t)v6) {
                    return 0;
                }
                sub_144d9d8a0(v5, &local_50);
                v7 = local_48;
                v8 = v4->f0x118_64 + (uint64_t)local_50 * 80;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v8), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(v8 + 16)))) & 7) != 0) {
                    v1 = 0;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 2))(a4, &local_50, v7)   == 0) {
                    v1 = 0;
                } else {
                    v9 = (void *)a4->f0x108_64;
                    v10 = (void *)a4->f0x110_64;
                    v11 = sub_142d1bf30(v9, v10, 12);
                    if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
                        v11 = sub_142d1bf30(v9, v10, 13);
                        if ((uint8_t)v11 == 0) {
                            return 0;
                        }
                    }
                    v1 = 1;
                }
            }
        }
    }
    return v1;
}

struct class_14659e650 *class_1463765a0__vf31(void)
{
    return *(ptr_u *)&g_146a1ddd8;
}

void sub_142d1bef0(uint64_t a1, void *a2, void *a3)
{
    struct s_1405bb730_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = (struct s_1405bb730_0 *)sub_142d1bfb0(a1, &local_18);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0xfffcffff;
        return;
    }
    sub_1405bb730(v1, a2); return;
}

int8_t sub_142d1bf30(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5;
    uint8_t v6;

    if (a2 == NULL) {
        if (a1 == NULL) {
            return 0;
        }
        v1 = a1 + 315;
        v2 = a1 + 307;
        v3 = a1 + 158;
    } else {
        v4 = *(ptr_u *)a2;
        v1 = v4 + 128;
        v2 = v4 + 120;
        v3 = v4 + 136;
    }
    v5 = a3 >> 3;
    if (!(((uint32_t)*(uint8_t *)(v1 + v5 + 1) >> (a3 & 7)) & 1)) {
        v6 = (uint32_t)1 << ((uint8_t)a3 & 7);
        if ((*(uint8_t *)(v2 + v5 + 1) & v6) == 0) {
            return (*(uint8_t *)(v3 + v5 + 1) & v6) != 0;
        }
    }
    return 1;
}

void *sub_142d1bfb0(uint64_t a1, void *a2)
{
    struct s_145211700_0 *v1;
    uint32_t v2, v5, v7, v8, v9;
    uint128_t v3, v12, v13, v14, v15, v16;
    uint64_t v4;
    struct s_142d1bfb0_33 *v6;
    void *v10, *v11;
    bool v17;
    uint8_t local_8c[4];
    uint128_t local_88;

    v1 = (struct s_145211700_0 *)sub_1451c6ab0(a1);
    if (v1 != NULL) {
        v2 = 0;
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v4 = 0;
        for (;;) {
            if ((int32_t)v2 >= (int32_t)sub_145211700(v1)) {
                return (void *)v4;
            }
            v5 = *(uint32_u *)(sub_1451c86c0(v1, v2) + 128);
            if (v5 == 0x1ffff) goto continue_b4;
            v6 = *(ptr_u *)&g_14a943c70;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v5 ^ v8) > 0x1ffff) goto continue_b4;
            v9 = v6->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b4;
            v10 = (void *)v6->f0x0_64;
            if (v10 == NULL) goto continue_b4;
            v11 = v10 + v7 * v6->f0x8_32;
            sub_1405bb730(v11, local_8c);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_8c, *(uint16_u *)&local_8c[2]) == 0) goto continue_b4;
            v12 = *(uint128_t *)a2;
            sub_144ffa0a0(v11, &local_88);
            v13 = v_fsub32x4(local_88, v12);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = (v_fcmp_ugt32x4(v16, v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (!v17) {
                v16 = v3;
            }
            v3 = v16;
            v4 = v17 ? (uint64_t)v11 : v4;
        continue_b4:
            v2 = v2 + 1;
        }
    }
    return NULL;
}
