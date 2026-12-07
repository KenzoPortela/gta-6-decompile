#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/script/script_14006bf90.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/system/system_14032a8a0.h"
#include "americas/src/sub_story/game/audio/audio_14032a990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/camera/camera_1407e8b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7e20.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8a80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"
#include "americas/src/sub_story/game/script/script_1453d54b0.h"
#include "americas/src/sub_story/game/physics/physics_145457cb0.h"

void sub_140a78230(void)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140a78230_32 *v3;
    struct s_140a78230_33 *v4;
    uint32_t v5;
    uint8_t local_18[16];

    if (*(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    *(uint8_t *)&g_149dbbd70 = 1;
    sub_140a78390();
    v1 = sub_14510c570();
    v2 = (uint8_t)v1 == 0 ? (uint32_t)((uint8_t)(*(uint32_u *)&g_14ab75da8 >> 14) & 1) : 1;
    *(uint8_t *)&g_149e581a0 = v2;
    v3 = (struct s_140a78230_32 *)sub_144ea6020(0);
    if (v3 != NULL) {
        v3->f0x1074_8 = v2;
    }
    v4 = (struct s_140a78230_33 *)sub_144ea6020(1);
    if (v4 != NULL) {
        v4->f0x1074_8 = v2;
    }
    *(uint8_t *)&g_149e2fec8 = (uint8_t)sub_144f862f0();
    *(uint8_t *)&g_147593e8b = (uint8_t)sub_144f862f0();
    sub_144ec8b40();
    v5 = *(uint32_u *)(((char *)(sub_1453d54b0())) + 20);
    *(uint8_t *)&g_147593e8a = (uint8_t)sub_1450903f0(v5);
    sub_144da3570(((struct class_14670d520 *)(local_18)));
    if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) != 0), 0)) {
        *(float_u *)&g_14688bb88 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
    }
    sub_140a78400(((struct s_1405db500_34 *)(*(uint64_u *)&g_14ab5cdf8)));
    sub_140a784b0();
    if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e0 != 0 || *(uint8_t *)&g_14abbe2e1 == 1), 0)) {
        sub_140a789b0();
    } else {
        sub_140a78620();
    }
    sub_145457cb0();
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_140a78370();
        }
    }
    return;
}

void sub_140a78370(void)
{
    *(uint8_t *)&g_149e8c690 = ~*(uint8_t *)&g_149e8c690 & 1;
    return;
}

void sub_140a78390(void)
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)&g_14ab45c80;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    if (v1 != -1) {
        v3 = v1;
    } else {
        *(uint32_u *)&g_14ab45c80 = v2;
        v3 = v2;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v4 = *(uint32_u *)&g_14ab45c84;
            *(uint32_u *)&g_14ab45c84 = (v4 == -1 ? v2 : v4) + (v2 - v3);
        }
    }
    *(uint32_u *)&g_14ab45c80 = v2;
    return;
}

uint64_t sub_140a78400(struct s_140a78400_0 *a1)
{
    struct s_140a78400_32 *v1;
    uint64_t v2;
    uint8_t v3;

    sub_144ec8b40();
    v1 = (struct s_140a78400_32 *)sub_144ec8b50();
    v2 = sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0x1c46ad2);
    v3 = *(uint8_t *)&g_14abbe2e0;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if (__builtin_expect(!!((v3 & 1) != 0), 1)) {
            a1->f0xff9_8 = 1;
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140a789a0)()));
        }
        if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
            a1->f0xff9_8 = 1;
        } else {
            a1->f0xff9_8 = 0;
        }
    } else {
        a1->f0xff9_8 = 0;
        if ((v3 & 1) != 0) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140a789a0)()));
        }
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 == 1) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140a789a0)()));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140a784a0)()));
}

void sub_140a784a0(void)
{
    *(uint8_t *)&g_14aa31ac0 = 0;
    return;
}

void sub_140a784b0(void)
{
    uint32_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    v2 = *(uint32_u *)&g_14aa31bf4;
    v3 = (float)(int64_t)(uint64_t)(v1 < v2 ? 0 : v1 - v2) * 5.3333335f;
    if (*(uint8_t *)&g_14aa31a80 != 0) {
        v4 = 0.0f;
    } else {
        v4 = v3 * *(float_u *)&g_14aa31a78;
    }
    *(float_u *)&g_14aa31a74 = v4;
    if (*(uint8_t *)&g_14aa31aa0 != 0) {
        v5 = 0.0f;
    } else {
        v5 = v3 * *(float_u *)&g_14aa31a98;
    }
    *(float_u *)&g_14aa31a94 = v5;
    if (*(uint8_t *)&g_14aa31ac0 != 0) {
        v6 = 0.0f;
    } else {
        v6 = v3 * *(float_u *)&g_14aa31ab8;
    }
    *(float_u *)&g_14aa31ab4 = v6;
    if (*(uint8_t *)&g_14aa31ae0 != 0) {
        v7 = 0.0f;
    } else {
        v7 = v3 * *(float_u *)&g_14aa31ad8;
    }
    *(float_u *)&g_14aa31ad4 = v7;
    if (*(uint8_t *)&g_14aa31b00 != 0) {
        v8 = 0.0f;
    } else {
        v8 = v3 * *(float_u *)&g_14aa31af8;
    }
    *(float_u *)&g_14aa31af4 = v8;
    if (*(uint8_t *)&g_14aa31b20 != 0) {
        v9 = 0.0f;
    } else {
        v9 = v3 * *(float_u *)&g_14aa31b18;
    }
    *(float_u *)&g_14aa31b14 = v9;
    if (*(uint8_t *)&g_14aa31b40 != 0) {
        v10 = 0.0f;
    } else {
        v10 = v3 * *(float_u *)&g_14aa31b38;
    }
    *(float_u *)&g_14aa31b34 = v10;
    if (*(uint8_t *)&g_14aa31b60 != 0) {
        v11 = 0.0f;
    } else {
        v11 = v3 * *(float_u *)&g_14aa31b58;
    }
    *(float_u *)&g_14aa31b54 = v11;
    if (*(uint8_t *)&g_14aa31b80 != 0) {
        v12 = 0.0f;
    } else {
        v12 = v3 * *(float_u *)&g_14aa31b78;
    }
    *(float_u *)&g_14aa31b74 = v12;
    *(uint32_u *)&g_14aa31bf4 = v1;
    return;
}

struct s_1402baa20_32 *class_1466839d0::vf5()
{
    struct s_140a785f0_16 *v1;
    uint32_t v2;

    v1 = (struct s_140a785f0_16 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xc61c3c00;
    } else {
        v2 = v1->f0x1c_32;
    }
    this->f0xd4_32 = v2;
    return v1;
}

void sub_140a78620(void)
{
    uint128_t xmm4;
    uint16_t v1;
    void *v2;
    uint128_t v3, v8;
    uint64_t v4, v5, v6, v10, v13, v14, v16, v18, v19;
    v256_t v7, v9, v11, v12, v15, v17, v20, v21;

    v1 = *(uint16_u *)&g_14764e780;
    *(uint8_t *)&g_14aa31b80 = 0;
    *(uint8_t *)&g_149e585c8 = 0;
    if (v1 == 0) {
        sub_140a788d0(((struct s_140a788d0_0 *)(sub_144da4590()))); return;
    }
    v2 = *(ptr_u *)&g_14764e778;
    v3 = v_eq32x4(xmm4, xmm4);
    v4 = (uint64_t)v1 + 0x3fffffffffffffff;
    v5 = v4 & 0x3fffffffffffffff;
    v6 = v5 - ((uint32_t)v4 & 7) + 8;
    v7 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
    v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
    v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v3);
        if (((uint8_t)v14 & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2)) << 5)) = 0;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 4) << 5)) = 0;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 8) << 5)) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 12) << 5)) = 0;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v3);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 16) << 5)) = 0;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 20) << 5)) = 0;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 24) << 5)) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 28) << 5)) = 0;
        }
        v10 = v10 + 8;
    } while (v6 != v10);
    sub_140a788d0(((struct s_140a788d0_0 *)(sub_144da4590()))); return;
}

void sub_140a788d0(struct s_140a788d0_0 *a1)
{
    struct s_140a788d0_32 *v1;
    struct s_140a788d0_33 *v2;
    uint8_t local_438[48];
    uint8_t local_408[1024];

    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_438)), 0xf0a244ef, ((uint64_t)(local_408)), 1024);
    v1 = (struct s_140a788d0_32 *)sub_1451d3c50(a1->f0x3b78a_16);
    if (v1 != NULL) {
        sub_140a78950(v1->f0x45e_16);
    }
    v2 = (struct s_140a788d0_33 *)sub_1451d3c50(a1->f0x3b78c_16);
    if (v2 != NULL) {
        sub_140a78950(v2->f0x45e_16);
    }
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_438)));
    return;
}

int32_t sub_140a78950(uint32_t a1)
{
    uint8_t local_1c[12];

    sub_140a78980(local_1c);
    *(uint64_u *)&local_1c[4] = 2;
    return sub_14032a990(a1, local_1c);
}

void *sub_140a78980(void *a1)
{
    *(uint32_u *)a1 = (*(uint32_u *)a1 & 0x3ff807) | 0x3000008;
    return a1;
}

void sub_140a789a0(void)
{
    *(uint8_t *)&g_14aa31ac0 = 1;
    return;
}

void sub_140a789b0(void)
{
    uint16_t v1;
    void *v2;
    uint128_t v3, v8;
    uint64_t v4, v5, v6, v10, v13, v14, v16, v18, v19;
    v256_t v7, v9, v11, v12, v15, v17, v20, v21;

    *(uint8_t *)&g_14aa31b80 = 1;
    if ((uint8_t)sub_144ec8ab0() == 0) {
        if ((uint8_t)sub_144ec8a80() == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e0 == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
                return;
            }
        }
    }
    v1 = *(uint16_u *)&g_14764e780;
    *(uint8_t *)&g_149e585c8 = 1;
    if (v1 == 0) {
        sub_140a78cc0(((struct s_140a788d0_0 *)(sub_144da4590()))); return;
    }
    v2 = *(ptr_u *)&g_14764e778;
    v3 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    v4 = (uint64_t)v1 + 0x3fffffffffffffff;
    v5 = v4 & 0x3fffffffffffffff;
    v6 = v5 - ((uint32_t)v4 & 7) + 8;
    v7 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
    v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
    v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v3);
        if (((uint8_t)v14 & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2)) << 5)) = 1;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 4) << 5)) = 1;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 8) << 5)) = 1;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 12) << 5)) = 1;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v3);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 16) << 5)) = 1;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 20) << 5)) = 1;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 24) << 5)) = 1;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
            *(uint8_t *)(g_14aa31a80 + ((uint64_t)*(uint32_u *)(((char *)(v2)) + (v10 << 2) + 28) << 5)) = 1;
        }
        v10 = v10 + 8;
    } while (v6 != v10);
    sub_140a78cc0(((struct s_140a788d0_0 *)(sub_144da4590()))); return;
}

void sub_140a78cc0(struct s_140a78cc0_0 *a1)
{
    struct s_140a78cc0_32 *v1;
    struct s_140a78cc0_33 *v2;
    uint8_t local_438[48];
    uint8_t local_408[1024];

    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_438)), 0xf0a244ef, ((uint64_t)(local_408)), 1024);
    v1 = (struct s_140a78cc0_32 *)sub_1451d3c50(a1->f0x3b78a_16);
    if (v1 != NULL) {
        sub_1414e7e20(v1->f0x45e_16);
    }
    v2 = (struct s_140a78cc0_33 *)sub_1451d3c50(a1->f0x3b78c_16);
    if (v2 != NULL) {
        sub_1414e7e20(v2->f0x45e_16);
    }
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_438)));
    return;
}
