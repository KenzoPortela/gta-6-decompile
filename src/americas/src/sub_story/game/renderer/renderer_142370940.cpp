#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/audio/audio_14027a5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049b7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049b7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d74bf0.h"
#include "americas/src/sub_story/game/script/script_140e5f870.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/scene/scene_141581280.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/weapons/weapons_141d906e0.h"
#include "americas/src/sub_story/game/physics/physics_141e03d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1421c3bb0.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/peds/peds_143013680.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c590.h"
#include "americas/src/sub_story/game/audio/audio_144345340.h"
#include "americas/src/sub_story/game/renderer/renderer_14476d930.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/system/system_145eab560.h"

void sub_142370940(void)
{
    *(uint64_u *)&g_14ab461e8 = 0xffffffffffffffff;
    *(uint32_u *)&g_14ab461f8 = 0;
    *(uint64_u *)&g_14ab461f0 = 0;
    return;
}

int32_t sub_142370970(void)
{
    uint64_t rdi;
    uint32_t v1, v2, v7;
    float v3, v5, v6;
    uint64_t v4;
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = *(uint32_u *)&g_14ab461e8;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14ab461ec;
    if (v2 == -1) {
        return 0;
    }
    v3 = *(float_u *)&g_14ab461f0;
    if (v3 >= 1.0f) {
        if ((uint8_t)sub_142370a60(v2, local_14, local_18) != 0) {
            sub_142370c10(v2, 0);
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_142370ce0)(  &v4);
        sub_142370db0(*(uint32_u *)&g_14ab461ec, (uint32_t)v4, 0.0f, 0);
    } else {
        v5 = *(float_u *)&g_14ab461f8 + *(float_u *)&g_14abbef4c;
        *(float_u *)&g_14ab461f8 = v5;
        v6 = f32_max_x86(f32_min_x86(v5 / *(float_u *)&g_14ab461f4, 1.0f), v3);
        *(float_u *)&g_14ab461f0 = v6;
        v7 = *(uint32_u *)&g_14ab45e80;
        if (v7 > v1) {
            *(uint32_u *)&g_14ab46190 = v1;
        }
        if (v7 > v2) {
            *(uint32_u *)&g_14ab46194 = v2;
        }
        *(float_u *)&g_14ab46198 = v6;
        *(uint32_u *)&g_14ab46150 = f32_to_i32_trunc(v6 * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab4614c);
    }
    return (rdi & 0xffffffffffffff00) | 1;
}

int32_t sub_142370a60(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3, v11, v13, v18, v21;
    void *v2, *v4, *v7, *v8, *v15, *v17, *v22;
    int16_t v5, v16;
    uint32_t v6, v9, v14, v30;
    float v10, v20, v23, v24, v26, v27;
    uint128_t v12, v25, v28, v29;
    uint8_t v19;

    v1 = *(uint32_u *)&g_14ab4654c;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab46538 + (uint64_t)*(uint32_u *)&g_14ab46548 * 24 + 8);
    v3 = sub_145351df0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    v4 = ((char *)(v2)) + v1 * 40;
    v5 = *(uint16_u *)(((char *)(v4)) + 16);
    v6 = (uint32_t)v3 % v5;
    v7 = *(ptr_u *)(((char *)(v4)) + 8);
    v8 = *(ptr_u *)&g_14ab46528;
    v9 = v5 + (uint32_t)(v5 == 0);
    v10 = f32_fma((float)*(int32_u *)&g_14ab5cddc, 2.777778e-7f, f32_fma((float)*(int32_u *)&g_14ab5cdd8, 0.00027777778f, f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0))) * 0.041666668f;
    v11 = 0;
    v12 = 0;
    v13 = ((v1 * 5) & 0xffffffffffffff00) | 1;
    for (;;) {
        v14 = (uint32_t)(v11 + v6) % v5;
        v15 = ((char *)(v8)) + (uint64_t)*(uint32_u *)(((char *)(v7)) + ((uint64_t)v14 << 2)) * 80;
        v16 = *(uint16_u *)(((char *)(v15)) + 24);
        if (v16 == 0) goto continue_b8;
        v17 = *(ptr_u *)(((char *)(v15)) + 32);
        v18 = 0;
        v19 = 0;
        v20 = 1.0f;
        for (;;) {
            v21 = v18 << 2;
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v17)) + v21) != a1), 1)) {
                v18 = v18 + 1;
                if (v16 != v18) continue;
                break;
            }
            v22 = *(ptr_u *)(((char *)(v15)) + 48);
            v23 = *(float_u *)(((char *)(v22)) + v21);
            v18 = v18 + 1;
            v24 = v23 - v10;
            v25 = (uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000);
            v26 = f32_max_x86(as_f32((uint32_t)v25), v24);
            v12 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 < v20), 0, 32), (uint128_t)as_u32(v23), v12);
            if (v18 != v16) {
                v19 = 1;
                v20 = f32_min_x86(v26, v20);
                continue;
            }
        L_b10:
            v27 = as_f32((uint32_t)v12) - v10;
            v28 = insert128(v12, as_u32(v27), 0, 32);
            *(uint32_u *)a2 = v14 - v6;
            v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)a3 = ~insert128(v29, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v29), v27) < 0.01f), 0, 32) & v28;
            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
        }
        if ((v19 & 1) != 0) goto L_b10;
    continue_b8:
        v30 = (uint32_t)v11 + 1;
        v13 = (v13 & 0xffffffffffffff00) | (uint8_t)(v30 < v5);
        if (v30 == v9) break;
        v11 = v30;
    }
    return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & 1);
}

void sub_142370c10(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_24[12];

    sub_142370940();
    sub_142370e20((uint8_t)(*(uint32_u *)&g_14ab461cc >> 31));
    local_28 = 0;
    local_2c = 0;
    if ((uint8_t)sub_142370a60(a1, &local_28, &local_2c) == 0) {
        if (a2 != 0) {
            ((void (*)(FD_ANYARGS))sub_142370ce0)(  &v1);
            sub_142370eb0((uint32_t)v1, 45.0f, 0); return;
        }
    } else {
        *(uint64_u *)&local_24[4] = 0;
        sub_142370e40(0.0f, ((struct s_140005a50_0 *)(local_24)));
        if (((*(uint32_u *)&local_24[4] != a1) | (1.0f > *(float_u *)&local_24[8])) == 1 && *(uint32_u *)&g_14ab461c8 == 0) {
            *(uint32_u *)&g_14ab46140 = local_28;
            v2 = local_2c;
            *(uint32_u *)&g_14ab46144 = v2;
        }
        sub_142370e70();
    }
    return;
}

void sub_142370ce0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    return;
}

void sub_142370db0(uint32_t a1, uint32_t a2, float a3, uint8_t a4)
{
    uint32_t v1;

    *(uint32_u *)&g_14ab461e8 = a1;
    *(uint32_u *)&g_14ab461ec = a2;
    *(float_u *)&g_14ab461f0 = a3;
    *(uint64_u *)&g_14ab461f4 = 0x42700000;
    *(uint8_t *)&g_14ab461d0 = a4;
    v1 = *(uint32_u *)&g_14ab45e80;
    if (v1 > a1) {
        *(uint32_u *)&g_14ab46190 = a1;
    }
    if (v1 > a2) {
        *(uint32_u *)&g_14ab46194 = a2;
    }
    *(float_u *)&g_14ab46198 = a3;
    *(uint32_u *)&g_14ab46150 = f32_to_i32_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab4614c * a3);
    return;
}

void sub_142370e20(uint8_t a1)
{
    uint32_t v1;

    *(uint32_u *)&g_14ab461c0 = 0;
    *(uint8_t *)&g_14ab461c6 = 0;
    if (a1 != 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14ab461c8;
    }
    *(uint32_u *)&g_14ab461c8 = v1;
    return;
}

void sub_142370e40(uint128_t a1, struct s_1415813a0_3 *a2)
{
    uint8_t local_c[12];

    *(uint64_u *)local_c = 0;
    *(uint32_u *)&local_c[8] = 0;
    sub_141581280(a1, ((struct s_14005d3e0_1 *)(local_c)), a2);
    return;
}

void sub_142370e70(void)
{
    *(uint32_u *)&g_14ab461cc = 0xffffffff;
    sub_142370eb0(0xffffffff, 0.0, 1);
    *(uint8_t *)&g_14ab461d0 = 0;
    sub_142370e20(0); return;
}

void sub_142370eb0(uint32_t a1, float a2, uint8_t a3)
{
    float v1;

    if (a1 == -1 || *(uint32_u *)&g_14ab45e80 > a1) {
        v1 = a2 * 1000.0f;
        *(uint32_u *)&g_14ab461bc = 0;
        *(uint32_u *)&g_14ab461b0 = a1;
        *(float_u *)&g_14ab461b4 = v1;
        *(float_u *)&g_14ab461b8 = v1;
        *(uint8_t *)&g_14ab461c4 = 0;
        *(uint8_t *)&g_14ab461c5 = a3;
    }
    return;
}

void *sub_142370f00(struct s_142370f00_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14ab46538 + (uint64_t)a1->f0x0_32 * 24 + 8) + (uint64_t)a1->f0x4_32 * 40;
    return (void *)((uint64_t)*(uint32_u *)(*(uint64_u *)(v1 + 8) + ((uint64_t)((a1->f0x8_32 - 1) % *(uint16_u *)(v1 + 16)) << 2)) * 80 + *(uint64_u *)&g_14ab46528);
}

void sub_142370f50(void)
{
    uint64_t v1;
    int32_t v2;
    uint8_t local_38[16];
    uint8_t local_28[32];

    if (*(uint32_u *)&g_14751b110 != 0) {
        return;
    }
    if (*(uint8_t *)&g_14ab461d0 != 0) {
        return;
    }
    sub_144f2b0e0(local_38);
    if ((uint8_t)((uint8_t)sub_144f862e0() - 2) <= 4) {
        sub_1421c3bb0(local_38);
    }
    if ((uint8_t)sub_142370970() == 0 && *(int32_u *)&g_14ab461cc <= -1) {
        sub_14337c590(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab46538 + (uint64_t)*(uint32_u *)&g_14ab46548 * 24 + 8) + (uint64_t)*(uint32_u *)&g_14ab4654c * 40 + 4));
        sub_141581280(*(float_u *)&g_14ab46144 * 24.0f, ((struct s_14005d3e0_1 *)(&g_14ab46548)), ((struct s_140005a50_0 *)(&g_14ab46190)));
        if (*(uint32_u *)&g_14ab4655c != *(uint32_u *)&g_14ab46550) {
            *(uint8_t *)&g_14ab46561 = 1;
        }
        *(uint8_t *)&g_14ab46560 = 0;
        if (*(uint32_u *)&g_14ab4654c != *(uint32_u *)&g_14ab46558 || *(uint32_u *)&g_14ab46548 != *(uint32_u *)&g_14ab46554) {
            *(uint16_u *)&g_14ab46560 = 257;
        }
        *(v256_u *)local_28 = *(v256_u *)&g_14ab5cdc0;
        ((void (*)(FD_ANYARGS))sub_1423710a0)(local_28,   &v1);
        if ((uint8_t)v1 != 0) {
            *(uint32_u *)&g_14ab461c8 = 0;
        }
        *(uint32_u *)&g_14ab4655c = *(uint32_u *)&g_14ab46550;
        *(uint64_u *)&g_14ab46554 = *(uint64_u *)&g_14ab46548;
    }
    v2 = *(uint32_u *)&g_14ab46418;
    if (v2 >= 0) {
        *(uint32_u *)&g_14ab46194 = v2;
        *(uint32_u *)&g_14ab46190 = v2;
    }
    return;
}

void sub_1423710a0(void *a1)
{
    uint32_t v1;
    uint8_t local_28[32];

    v1 = *(uint32_u *)&g_14ab46140;
    *(v256_u *)local_28 = *(v256_u *)a1;
    sub_1451ad0a0(((struct s_14012ea30_0 *)(local_28)), v1);
    sub_1451acfb0(((struct s_14012ea30_0 *)(local_28)), f32_to_i32_trunc(*(float_u *)&g_14ab46144 * 86400.0f));
    if (*(int32_u *)&g_14ab461c8 >= 1) {
        sub_145351dc0(((struct s_14012ea30_0 *)(local_28)), 1970);
    }
    return;
}

void sub_142371110(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14236fd20_0 *v2;
    uint32_t v3;
    uint8_t local_88[8];
    uint8_t local_80[104];

    v1 = a1;
    if (((a1 != a2) & (*(uint32_u *)&g_14ab45ef0 != 0)) == 1) {
        sub_140644b10(((struct s_140005030_32 *)(local_88)), *(uint32_u *)&g_14ab45ef4);
        v2 = (struct s_14236fd20_0 *)sub_144f61f30(*(uint32_u *)&g_14ab45ef8);
        v3 = *(uint32_u *)&g_14ab45ef0;
        *(uint128_u *)&local_80[80] = 0;
        *(uint64_u *)&local_80[96] = 0;
        sub_14236fd20(v2, v3, ((struct s_14006be10_32 *)(local_80)), v1, a2);
        sub_140644920(((struct s_140005030_32 *)(local_88)));
    }
    return;
}

void sub_1423711a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14236fd20_0 *v2;
    uint32_t v3;
    uint8_t local_88[8];
    uint8_t local_80[104];

    v1 = a1;
    if (((a1 != a2) & (*(uint32_u *)&g_14ab45efc != 0)) == 1) {
        sub_140644b10(((struct s_140005030_32 *)(local_88)), *(uint32_u *)&g_14ab45f00);
        v2 = (struct s_14236fd20_0 *)sub_144f61f30(*(uint32_u *)&g_14ab45f04);
        v3 = *(uint32_u *)&g_14ab45efc;
        *(uint128_u *)&local_80[80] = 0;
        *(uint64_u *)&local_80[96] = 0;
        sub_14236fd20(v2, v3, ((struct s_14006be10_32 *)(local_80)), v1, a2);
        sub_140644920(((struct s_140005030_32 *)(local_88)));
    }
    return;
}

void sub_142371230(void)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = *(float_u *)&g_149e6fc4c;
    if (__builtin_expect(!!(!(0.0f >= v1)), 0)) {
        v2 = *(float_u *)&g_149e6fc98;
        v3 = *(float_u *)&g_149e6fc9c;
        v5 = v3 + v2;
        v4 = *(float_u *)&g_149e6fc50;
        if (!(v5 > 0.0f)) {
            v6 = (v4 + v1) * 0.5f;
        } else {
            v6 = f32_fma(v4, v3, v2 * v1) / v5;
        }
    } else {
        v6 = 0.0f;
    }
    *(float_u *)&g_14ab46204 = v6;
    return;
}

void sub_142371290(void)
{
    *(uint32_u *)&g_14ab4621c = *(uint32_u *)&g_14ab49f14;
    return;
}

void sub_1423712b0(void)
{
    *(uint32_u *)&g_149aacaf0 = *(uint32_u *)&g_14ab49f2c;
    return;
}

void sub_1423712d0(void)
{
    *(uint128_u *)&g_14ab46248 = *(uint128_u *)&g_14ab49f8c;
    return;
}

void sub_1423712f0(void)
{
    float v1, v2;
    uint128_t v3;

    v1 = *(float_u *)&g_14ab46234;
    v2 = *(float_u *)&g_14abbef4c;
    if (__builtin_expect(!!(!(*(float_u *)&g_14ab49f9c > v1) || !(0.0f >= *(float_u *)&g_14ab46204)), 1)) {
        v3 = (uint128_t)as_u32(f32_max_x86(f32_fma(-v2, *(float_u *)&g_14ab49fa4, v1), 0.0f));
    } else {
        v3 = (uint128_t)as_u32(f32_min_x86(f32_fma(v2, *(float_u *)&g_14ab49fa0, v1), 1.0f));
    }
    *(uint32_u *)&g_14ab46234 = ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32);
    return;
}

void sub_142371370(void)
{
    float v1;
    uint128_t v2;
    uint8_t local_18[16];

    if (*(uint8_t *)&g_14ab4613d == 0) {
        v1 = *(float_u *)&g_14ab4635c;
        if (v1 >= -100.0f) {
            v2 = (uint128_t)as_u32(v1);
        } else {
            sub_144e75fe0(local_18);
            ((void (*)(FD_ANYARGS))sub_14506f480)(local_18, 1,   &v2);
        }
        *(uint32_u *)&g_14ab46358 = v2;
    }
    return;
}

void sub_1423713c0(void)
{
    void *v1;
    float v2, v5, v6, v7, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_1423713c0_32 *v3;
    struct s_1423713c0_33 *v4;
    int32_t v10;
    struct s_1423713c0_34 *v13;

    v1 = *(ptr_u *)&g_14ab45eb8;
    v2 = *(float_u *)&g_14ab46198;
    v3 = ((struct s_1423713c0_32 *)(*(ptr_u *)(((char *)(v1)) + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40)));
    v4 = ((struct s_1423713c0_32 *)(*(ptr_u *)(((char *)(v1)) + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40)));
    v5 = v3->f0x128_f32;
    v6 = v3->f0x12c_f32;
    v7 = f32_fma(v2, v4->f0x128_f32 - v5, v5);
    v8 = f32_fma(v2, v4->f0x12c_f32 - v6, v6);
    v9 = v3->f0x130_f32;
    v10 = *(uint32_u *)&g_14ab461b0;
    v11 = f32_fma(v2, v4->f0x130_f32 - v9, v9);
    if (__builtin_expect(!!(v10 != -1), 0)) {
        v12 = *(float_u *)&g_14ab461bc;
        v13 = ((struct s_1423713c0_32 *)(*(ptr_u *)(((char *)(v1)) + (uint64_t)v10 * 56 + 40)));
        v7 = f32_fma(v12, v13->f0x128_f32 - v7, v7);
        v8 = f32_fma(v12, v13->f0x12c_f32 - v8, v8);
        v14 = f32_fma(v12, v13->f0x130_f32 - v11, v11);
    } else {
        v14 = v11;
    }
    v15 = *(float_u *)&g_14ab46280;
    v16 = *(float_u *)&g_14abbef4c * 0.1f;
    v17 = v7 - v15;
    if (__builtin_expect(!!(!(v16 > f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17))), 0)) {
        if (!(v17 > 0.0f)) {
            v7 = v15 - v16;
        } else {
            v7 = v15 + v16;
        }
    }
    *(float_u *)&g_14ab46280 = v7;
    v18 = *(float_u *)&g_14ab46284;
    v19 = v8 - v18;
    if (!(v16 > f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19))) {
        if (__builtin_expect(!!(!(v19 > 0.0f)), 0)) {
            v8 = v18 - v16;
        } else {
            v8 = v18 + v16;
        }
    }
    *(float_u *)&g_14ab46284 = v8;
    v20 = *(float_u *)&g_14ab46288;
    v21 = v14 - v20;
    if (__builtin_expect(!!(!(v16 > f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21))), 0)) {
        if (!(v21 > 0.0f)) {
            v14 = v20 - v16;
        } else {
            v14 = v20 + v16;
        }
    }
    *(float_u *)&g_14ab46288 = v14;
    return;
}

void sub_1423715a0(void)
{
    void *v1;
    struct s_1423715a0_32 *v2;
    struct s_1423715a0_33 *v3;
    struct s_1423715a0_34 *v4, *v5, *v6, *v7;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    int32_t v27, v29, v31;
    uint32_t v28, v30;

    v1 = *(ptr_u *)&g_14ab45eb8;
    v2 = ((struct s_1423715a0_32 *)(*(ptr_u *)(((char *)(v1)) + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40)));
    v3 = ((struct s_1423715a0_32 *)(*(ptr_u *)(((char *)(v1)) + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40)));
    v4 = (struct s_1423715a0_34 *)v2->f0x160_64;
    v5 = (struct s_1423715a0_34 *)v3->f0x160_64;
    v6 = v4 == NULL ? v5 : v4;
    v7 = v5 == NULL ? v4 : v5;
    if (((uint64_t)v6 | (uint64_t)v7) != 0) {
        v8 = v7->f0x4_f32;
        v9 = *(float_u *)&g_14ab46198;
        *(float_u *)&g_14ab46294 = f32_fma(v9, v6->f0x4_f32 - v8, v8);
        v10 = v7->f0x8_f32;
        *(float_u *)&g_14ab46298 = f32_fma(v9, v6->f0x8_f32 - v10, v10);
        v11 = v7->f0xc_f32;
        *(float_u *)&g_14ab4629c = f32_fma(v9, v6->f0xc_f32 - v11, v11);
        v12 = v7->f0x10_f32;
        *(float_u *)&g_14ab462a0 = f32_fma(v9, v6->f0x10_f32 - v12, v12);
        v13 = v7->f0x14_f32;
        *(float_u *)&g_14ab462a4 = f32_fma(v9, v6->f0x14_f32 - v13, v13);
        v14 = v7->f0x18_f32;
        *(float_u *)&g_14ab462a8 = f32_fma(v9, v6->f0x18_f32 - v14, v14);
        v15 = v7->f0x1c_f32;
        *(float_u *)&g_14ab462ac = f32_fma(v9, v6->f0x1c_f32 - v15, v15);
        v16 = v7->f0x20_f32;
        *(float_u *)&g_14ab462b0 = f32_fma(v9, v6->f0x20_f32 - v16, v16);
        v17 = v7->f0x24_f32;
        *(float_u *)&g_14ab462b4 = f32_fma(v9, v6->f0x24_f32 - v17, v17);
        v18 = v7->f0x28_f32;
        *(float_u *)&g_14ab462b8 = f32_fma(v9, v6->f0x28_f32 - v18, v18);
        v19 = v7->f0x2c_f32;
        *(float_u *)&g_14ab462bc = f32_fma(v9, v6->f0x2c_f32 - v19, v19);
        v20 = v7->f0x30_f32;
        *(float_u *)&g_14ab462c0 = f32_fma(v9, v6->f0x30_f32 - v20, v20);
        v21 = v7->f0x34_f32;
        *(float_u *)&g_14ab462c4 = f32_fma(v9, v6->f0x34_f32 - v21, v21);
        v22 = v7->f0x38_f32;
        *(float_u *)&g_14ab462c8 = f32_fma(v9, v6->f0x38_f32 - v22, v22);
        v23 = v7->f0x3c_f32;
        *(float_u *)&g_14ab462cc = f32_fma(v9, v6->f0x3c_f32 - v23, v23);
        v24 = v7->f0x40_f32;
        *(float_u *)&g_14ab462d0 = f32_fma(v9, v6->f0x40_f32 - v24, v24);
        v25 = v7->f0xb0_f32;
        *(float_u *)&g_14ab46340 = f32_fma(v9, v6->f0xb0_f32 - v25, v25);
        v26 = v7->f0xb4_f32;
        *(float_u *)&g_14ab46344 = f32_fma(v9, v6->f0xb4_f32 - v26, v26);
        *(uint64_u *)&g_14ab46338 = v6->f0xa8_64;
        v27 = v3->f0x16c_8;
        *(uint8_t *)&g_14ab46348 = v6->f0xb8_8;
        v28 = (*(uint32_u *)&g_14ab46350 & 0xffffff00) | (f32_to_i32_trunc(f32_fma(v9, (float)(int32_t)(v2->f0x16c_8 - (uint32_t)v27), (float)v27)) & 0xff);
        *(uint32_u *)&g_14ab46350 = v28;
        v29 = v3->f0x16d_8;
        v30 = ((f32_to_i32_trunc(f32_fma(v9, (float)(int32_t)(v2->f0x16d_8 - (uint32_t)v29), (float)v29)) & 0xff) << 8) | (v28 & 0xffff00ff);
        *(uint32_u *)&g_14ab46350 = v30;
        v31 = v3->f0x16e_8;
        *(uint32_u *)&g_14ab46350 = ((f32_to_i32_trunc(f32_fma(v9, (float)(int32_t)(v2->f0x16e_8 - (uint32_t)v31), (float)v31)) & 0xff) << 16) | (v30 & 0xff00ffff);
    }
    return;
}

void sub_1423718d0(void)
{
    float v1, v5, v6, v7, v8, v9, v10, v12;
    void *v2;
    struct s_1423718d0_32 *v3;
    struct s_1423718d0_33 *v4;
    uint32_t v11;

    v1 = *(float_u *)&g_14ab46198;
    v2 = *(ptr_u *)&g_14ab45eb8;
    v3 = ((struct s_1423718d0_32 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40)));
    v4 = ((struct s_1423718d0_32 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40)));
    v5 = v3->f0x134_f32;
    *(float_u *)&g_14ab463d4 = f32_fma(v1, v4->f0x134_f32 - v5, v5);
    v6 = v3->f0x138_f32;
    *(float_u *)&g_14ab463d8 = f32_fma(v1, v4->f0x138_f32 - v6, v6);
    v7 = v3->f0x13c_f32;
    *(float_u *)&g_14ab463dc = f32_fma(v1, v4->f0x13c_f32 - v7, v7);
    v8 = v3->f0x140_f32;
    *(float_u *)&g_14ab463e0 = f32_fma(v1, v4->f0x140_f32 - v8, v8);
    v9 = v3->f0x144_f32;
    *(float_u *)&g_14ab463e4 = f32_fma(v1, v4->f0x144_f32 - v9, v9);
    v10 = v3->f0x148_f32;
    *(float_u *)&g_14ab463e8 = f32_fma(v1, v4->f0x148_f32 - v10, v10);
    v11 = *(uint32_u *)&g_14ab461b0;
    if (__builtin_expect(!!(v11 != -1), 0)) {
        sub_145eab560(((struct s_1401994f0_36 *)(*(uint64_u *)(((char *)(v2)) + (uint64_t)v11 * 56 + 40) + 308)), *(uint32_u *)&g_14ab461bc);
    }
    v12 = *(float_u *)&g_14ab464a4;
    if (__builtin_expect(!!(v12 > 0.0f), 0)) {
        sub_145eab560(((struct s_1401994f0_36 *)(&g_14ab464a8)), v12); return;
    }
    return;
}

void sub_142371a20(void)
{
    *(uint32_u *)&g_14ab46258 = 0;
    return;
}

void sub_142371a30(void *a1)
{
    uint128_t v1, v2;
    void *v3;

    v1 = *(uint32_u *)&g_14abbef4c;
    v2 = *(uint32_u *)&g_149feffcc;
    v3 = ((char *)(a1)) + 112;
    *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 96)), *(uint128_u *)&g_149feffc0), *(uint128_u *)v3);
    return;
}

void sub_142371a60(void *a1, void *a2, struct s_142371a90_2 *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_142371a90(&local_18, a1, a3);
    return;
}

void sub_142371a90(void *a1, void *a2, struct s_142371a90_2 *a3)
{
    struct s_14476e880_0 *v1;
    uint128_t v2;
    uint128_t local_88;
    uint8_t local_78[88];

    v1 = ((struct class_146674a90 *)(*(ptr_u *)&g_149e44f08));
    local_88 = *(uint128_t *)a1;
    ((struct class_146674a90 *)(v1))->sub_14476f990(&local_88, a2, ((struct s_1401994f0_36 *)(a3)));
    if (a3->f0x20_f32 > 0.0f) {
        *(uint32_u *)&local_78[16] = 0xffffffff;
        *(uint128_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[40] = 0;
        *(uint32_u *)&local_78[48] = 0x7f7fffff;
        *(uint128_t *)&local_78[64] = 0;
        *(uint64_u *)&local_78[80] = 0;
        *(uint128_t *)local_78 = *(uint128_t *)a1;
        if ((uint8_t)sub_14027a5a0(((struct s_14027a5a0_0 *)(local_78))) != 0) {
            v2 = a3->f0x20_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)&local_78[64], *(uint128_u *)a2);
        }
    }
    return;
}

void sub_142371b30(void)
{
    *(uint8_t *)&g_14ab461ac = 0;
    return;
}

int32_t sub_142371b40(uint8_t a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    float v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v16;
    uint8_t v6;
    uint128_t v11, v15, v17, v18;
    uint8_t local_f0[12];
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[32];
    uint8_t local_b4[12];
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint8_t local_78[32];

    v1 = *(uint32_u *)&g_14ab461b0;
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = f32_fma(*(float_u *)&g_14abbef4c, -1000.0f, *(float_u *)&g_14ab461b8);
        *(float_u *)&g_14ab461b8 = v3;
        v4 = v3 / *(float_u *)&g_14ab461b4;
        v5 = as_f32((uint32_t)v_select32x4(insert128(0xc47a0000, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v4)), 0, 32)));
        *(float_u *)&g_14ab461bc = v5;
        v6 = !f32_lessgreater(v5, 1.0f) & !f32_unordered(v5, 1.0f);
        if (__builtin_expect(!!((a1 & v6) != 1), 0)) {
            return (rsi & 0xffffffffffffff00) | v6;
        }
        if (*(uint8_t *)&g_14ab461c5 != 1) {
            sub_142370c10(v1, 0);
        } else {
            sub_142371e60(v1, 2);
        }
        v2 = (rsi & 0xffffffffffffff00) | 1;
        sub_142370eb0(0xffffffff, 0.0, 1);
        if (*(uint8_t *)&g_14ab461c6 != 1) {
            return v2;
        }
        v7 = *(float_u *)&g_14ab461c0;
        *(uint64_u *)local_f0 = 0;
        *(uint64_u *)&local_b4[4] = 0;
        *(uint32_u *)&local_f0[8] = 0;
        v8 = (float)(int32_t)((int32_t (*)(FD_ANYARGS))sub_1403639b0)(255);
        v9 = *(float_u *)&g_14ab49e78;
        *(v256_u *)local_d8 = *(v256_u *)&g_14ab5cdc0;
        v10 = v7 * 60000.0f / v8;
        sub_1451acfb0(((struct s_14012ea30_0 *)(local_d8)), f32_to_i32_trunc(v9 * v10));
        v11 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&local_d8[24]), 0x3495217d3991a2b4);
        v12 = as_f32((uint32_t)sub_144345340((f32_fma((float)*(int32_u *)&local_d8[20], 0.016666668f, (float)*(int32_u *)&local_d8[16]) + as_f32((uint32_t)v11) + as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))) * 0.041666668f));
        if (v12 > v9) {
            *(v256_u *)local_d8 = *(v256_u *)&g_14ab5cdc0;
            sub_1451acfb0(((struct s_14012ea30_0 *)(local_d8)), f32_to_i32_trunc(v12 * v10));
        }
        *(v256_u *)local_78 = *(v256_u *)local_d8;
        sub_1415812e0(((struct s_140152900_33 *)(local_78)), ((struct s_14005d3e0_1 *)(local_f0)), ((struct s_140005a50_0 *)(local_b4)));
        sub_142370eb0(*(uint32_u *)&local_b4[4], *(uint32_u *)&g_14ab461c0, 0);
        v13 = *(float_u *)&local_b4[8];
        *(uint8_t *)&g_14ab461c6 = 0;
        *(uint32_u *)&g_14ab461c8 = 0;
        if (1.0f > v13) {
            v14 = *(float_u *)&g_14ab4651c;
            v15 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&local_d8[24]), 0x3495217d3991a2b4);
            v16 = (f32_fma((float)*(int32_u *)&local_d8[20], 0.016666668f, (float)*(int32_u *)&local_d8[16]) + as_f32((uint32_t)v15) + as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3))) * 0.041666668f;
            ((void (*)(FD_ANYARGS))sub_142371ed0)(local_f0, v16, 0,   &v17);
            ((void (*)(FD_ANYARGS))sub_142371f30)(local_f0, v16,   &v18);
            sub_144ebb950(insert128(v18, as_u32(f32_fma(v14, as_f32((uint32_t)v17) - as_f32((uint32_t)v18), as_f32((uint32_t)v18))), 0, 32), &local_e4, &local_e0, &local_dc);
            sub_144ebb7c0(((struct s_14007c4d0_32 *)(local_88)), local_e4, local_e0, local_dc);
            sub_1430136a0(((struct s_14012ea30_0 *)(local_a8)), ((struct s_14007c4d0_32 *)(local_88)));
            if ((int32_t)sub_1451acf50(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), ((struct s_14012ea30_0 *)(local_a8))) <= -1) {
                sub_1451ad0a0(((struct s_14012ea30_0 *)(local_a8)), 1);
            }
            *(uint32_u *)&g_14ab461c8 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(local_a8)), 1970);
        }
    }
    return v2;
}

void sub_142371e60(uint32_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_14ab45e80 > a1) {
        sub_142370940();
        *(uint32_u *)&g_14ab461c8 = 0;
        sub_141d906e0(a1, (uint8_t)((a2 & 2) >> 1));
        *(uint32_u *)&g_14ab46190 = a1;
        *(uint32_u *)&g_14ab46194 = a1;
        *(uint32_u *)&g_14ab461cc = a1;
        sub_142370eb0(0xffffffff, 0.0, 1);
        *(uint8_t *)&g_14ab461ac = (uint8_t)a2 & 1;
    }
    return;
}

void sub_142371ed0(struct s_142371ed0_0 *a1, float a2)
{
    uint64_t v1, v2, v5;
    uint16_t v3;
    void *v4;

    v1 = (uint64_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab46538 + (uint64_t)a1->f0x0_32 * 24 + 8) + (uint64_t)a1->f0x4_32 * 40 + 8) + ((uint64_t)a1->f0x8_32 << 2)) * 80;
    v2 = *(uint64_u *)&g_14ab46528 + v1;
    v3 = *(uint16_u *)(v2 + 56);
    if (v3 != 0) {
        v4 = *(ptr_u *)(v2 + 48);
        v5 = 0;
        do {
            if (*(float_u *)(((char *)(v4)) + (v5 << 2)) >= a2) {
                return;
            }
            v5 = v5 + 1;
        } while (v3 != v5);
    }
    return;
}

void sub_142371f30(struct s_142371f30_0 *a1, float a2)
{
    uint64_t v1, v2, v5;
    uint16_t v3;
    void *v4;

    v1 = (uint64_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab46538 + (uint64_t)a1->f0x0_32 * 24 + 8) + (uint64_t)a1->f0x4_32 * 40 + 8) + ((uint64_t)a1->f0x8_32 << 2)) * 80;
    v2 = *(uint64_u *)&g_14ab46528 + v1;
    v3 = *(uint16_u *)(v2 + 56);
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)(v2 + 48);
    v5 = 0;
    while (!(*(float_u *)(((char *)(v4)) + (v5 << 2)) >= a2)) {
        v5 = v5 + 1;
        if (v3 == v5) {
            return;
        }
    }
    if (v5 != 0) {
        return;
    }
    return;
}
