#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140867e40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/renderer/renderer_1406cdd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140798ed0.h"
#include "americas/src/sub_story/game/control/control_1409f4590.h"
#include "americas/src/sub_story/game/renderer/renderer_1432985d0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/scene/scene_14537b700.h"
#include "americas/src/sub_story/game/renderer/renderer_1453fb780.h"

void class_1463de4f0::vf11()
{
    uint16_t v1;
    int32_t v2;
    uint32_t v3, v4, v31;
    uint8_t v5, v8, v15;
    uint64_t v6, v7, v9, v10, v16, v17;
    uint128_t v11, v12, v13, v18, v20;
    float v14, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;

    this->f0xb20_32 = 0xffffffff;
    if ((int8_t)this->f0xb00_8 >= 2 && (int8_t)this->f0xb01_8 < 0) {
        return;
    }
    this->f0x752_8 = 1;
    if (*(uint8_t *)&g_148554a74 == 0) {
        v1 = 0x3dec;
    } else {
        v1 = 0;
    }
    this->f0x10_16 = v1;
    v2 = *(uint32_u *)&g_146c31600;
    v3 = v2 + 1;
    *(uint32_u *)&g_146c31600 = v3;
    v4 = v2 < 1 ? v3 : 0xffffffff;
    this->f0xb20_32 = v4;
    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf11((uint64_t)((uint8_t)v4));
    sub_140868200(this);
    this->f0x750_8 = 167;
    *(float_u *)&g_146add84c = f32_max_x86(500.0f, as_f32((uint32_t)sub_1406cdfc0()));
    sub_140868300(this);
    if (this->f0xb00_8 != 1) {
        return;
    }
    v5 = 1;
    v6 = ((uint64_t)(sub_144f4a070(1)));
    v7 = sub_144dacd70();
    v8 = (uint8_t)v7 ^ 1;
    if (((v6 == 0) | v8) == 0) {
        v9 = *(uint64_u *)&g_14ab4a1b0;
        v10 = *(uint64_u *)&g_14ab4a1b8;
        *(uint8_t *)&g_148551631 = 0;
        *(uint8_t *)&g_148551632 = 0;
        *(uint64_u *)&g_146ade7e8 = v9;
        *(uint64_u *)&g_146ade800 = v10;
        v11 = v9;
        v12 = v9;
    } else {
        if (*(uint8_t *)&g_148551631 != 0) goto L_b11;
        v11 = *(uint64_u *)&g_146ade7e8;
        v12 = *(uint64_u *)&g_14ab4a1b0;
    }
    v13 = v_fsub32x4(v11, v12);
    if (f32_max_x86(as_f32((uint32_t)v13 ^ 0x80000000), as_f32((uint32_t)v13)) > 0.01f || (v14 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)), f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14) > 0.01f)) {
        *(uint8_t *)&g_148551631 = 1;
        *(uint32_u *)&g_148551634 = 0;
        *(uint64_u *)&g_146ade830 = v11;
        *(uint64_u *)&g_146ade820 = v12;
    } else {
        v5 = 0;
    }
L_b11:
    v15 = 1;
    if (*(uint8_t *)&g_148551632 == 0) {
        v16 = *(uint64_u *)&g_146ade800;
        v17 = *(uint64_u *)&g_14ab4a1b8;
        v18 = v_fsub32x4((uint128_t)v16, (uint128_t)v17);
        if (f32_max_x86(as_f32((uint32_t)v18 ^ 0x80000000), as_f32((uint32_t)v18)) > 0.01f || (v19 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)), f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19) > 0.01f)) {
            *(uint8_t *)&g_148551632 = 1;
            *(uint32_u *)&g_148551638 = 0;
            *(uint64_u *)&g_146ade838 = v16;
            *(uint64_u *)&g_146ade828 = v17;
        } else {
            v15 = 0;
        }
    }
    if (v5 != 0) {
        v20 = *(uint64_u *)&g_146ade830;
        v21 = *(float_u *)&g_148551634 + *(float_u *)&g_14abbef4c;
        *(float_u *)&g_148551634 = v21;
        v22 = v21 * 0.5f;
        v23 = as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22)));
        *(uint64_u *)&g_146ade7e8 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)&g_146ade820, v20), v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v20);
        if (v23 >= 1.0f) {
            *(uint8_t *)&g_148551631 = 0;
        }
    }
    if (v15 == 0) {
        v24 = *(float_u *)&g_146ade804;
    } else {
        v25 = *(float_u *)&g_146ade83c;
        v26 = *(float_u *)&g_148551638 + *(float_u *)&g_14abbef4c;
        *(float_u *)&g_148551638 = v26;
        v27 = v26 * 0.5f;
        v28 = *(float_u *)&g_146ade838;
        v29 = as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27)));
        v30 = *(float_u *)&g_146ade82c;
        *(float_u *)&g_146ade800 = f32_fma(v29, *(float_u *)&g_146ade828 - v28, v28);
        v24 = f32_fma(v29, v30 - v25, v25);
        if (v29 >= 1.0f) {
            *(uint8_t *)&g_148551632 = 0;
        }
    }
    v31 = *(uint32_u *)&g_14ab4a1c0;
    *(uint64_u *)&g_146ade7e0 = 0x4220000000000000;
    *(uint32_u *)&g_146ade818 = v31;
    *(float_u *)&g_146ade7ec = f32_min_x86(*(float_u *)&g_146ade7ec, 500.0f);
    *(float_u *)&g_146ade7f4 = f32_min_x86(*(float_u *)&g_146ade7f4, 500.0f);
    *(float_u *)&g_146ade7fc = f32_min_x86(*(float_u *)&g_146ade7fc, 500.0f);
    *(float_u *)&g_146ade804 = f32_min_x86(v24, 500.0f);
    *(uint64_u *)&g_146ade808 = 0x4220000000000000;
    *(float_u *)&g_146ade814 = f32_min_x86(*(float_u *)&g_146ade814, 500.0f);
    return;
}

void sub_140868200(struct class_1463de4f0 *a1)
{
    int8_t v1;
    uint128_t v2, v3, v6, v8;
    uint64_t v4;
    float v5, v7;
    uint128_t local_58;
    uint128_t local_48;

    if ((int8_t)a1->f0xb00_8 > 1) {
        v1 = a1->f0xb01_8;
        if (v1 >= 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 2832) = *(uint128_t *)sub_1432985d0((uint8_t)v1, *(uint32_u *)&g_14a210d10);
        }
    } else {
        sub_144f2b0e0(&local_48);
        sub_1451fccf0(&local_58);
        v2 = v_fmuladd32x4(local_58, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_48);
        ((int32_t (*)(FD_ANYARGS))sub_1409f4750)(  &v3);
        v4 = sub_1408682e0();
        if (((uint8_t)sub_144e6bf20() | (uint8_t)v4) != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 2832) = v2;
            return;
        }
        v5 = as_f32((uint32_t)v3) + 0.5f;
        v6 = insert128(v3, as_u32(v5), 0, 32);
        v7 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        if (v7 > as_f32((uint32_t)v3) + -25.0f) {
            v8 = v_shuffle32x4(v2, v6, 0, 1, 4, 3);
        } else {
            v8 = v2;
        }
        if (!(v5 > v7)) {
            v8 = v2;
        }
        v2 = v8;
        *(uint128_t *)(((char *)((void *)a1)) + 2832) = v2;
    }
    return;
}

int8_t sub_1408682e0(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(g_1468bebf6 + (uint32_t)sub_144e5ffe0());
    return v1;
}

void sub_140868300(struct class_1463de4f0 *a1)
{
    void *v1, *v5;
    uint128_t v2, v3;
    uint64_t v4;
    v256_t v6, v7;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint8_t local_878[64];
    uint8_t local_838[64];
    uint8_t local_7f8[1814];

    v1 = ((char *)((void *)a1)) + 2832;
    v2 = (uint32_t)as_u128(tanf(0.7853982f));
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = 0;
    v5 = ((char *)((void *)a1)) + 1968;
    do {
        local_888 = *(uint128_t *)v1;
        sub_1453fb780(local_838, (uint32_t)v4, &local_888);
        local_8a8 = v3;
        local_898 = v3;
        sub_14537b700(local_7f8, local_838, &local_898, &local_8a8);
        v6 = *(v256_u *)local_7f8;
        *(v256_u *)(((char *)(v5)) + 32) = *(v256_u *)&local_7f8[32];
        *(v256_u *)v5 = v6;
        sub_1451d17a0(((struct s_140031a00_35 *)(local_7f8)));
        sub_1451d15d0(((struct s_140031a00_35 *)(local_7f8)), 90.0f, 1.0f, 0.01f, *(uint32_u *)&g_146add84c, 0);
        sub_144fa32f0(((struct s_140031a00_35 *)(local_7f8)), ((struct s_1401ec2b0_35 *)(local_838)), 0);
        if (*(uint8_t *)&local_7f8[1813] == 0) {
            *(uint64_u *)local_878 = 0x3f800000;
            *(uint64_u *)&local_878[8] = 0;
            *(uint64_u *)&local_878[16] = 0x3f80000000000000;
            *(uint64_u *)&local_878[24] = 0;
            *(uint64_u *)&local_878[32] = 0;
            *(uint64_u *)&local_878[40] = 0x3f800000;
            *(uint128_t *)&local_878[48] = 0;
            sub_144e3d5c0(((struct s_140031a00_35 *)(local_7f8)), local_878, 0);
        }
        *(uint8_t *)&local_7f8[1813] = 1;
        sub_144fa78a0(((struct s_14095ed30_1 *)(local_7f8)), local_878);
        v7 = *(v256_u *)local_878;
        *(v256_u *)(((char *)(v5)) + 416) = *(v256_u *)&local_878[32];
        *(v256_u *)(((char *)(v5)) + 384) = v7;
        v4 = v4 + 1;
        v5 = ((char *)(v5)) + 64;
    } while (v4 != 6);
    return;
}
