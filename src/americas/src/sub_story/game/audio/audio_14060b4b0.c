#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14060b4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/camera/camera_1404da630.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/audio/audio_144eddd90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9a670.h"
#include "americas/src/sub_story/game/renderer/renderer_145338000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14060b4b0(uint64_t a1, uint64_t a2)
{
    struct s_14060b4b0_32 *v1;
    uint64_t v2, v4, v5, v6, v9, v20, v22;
    struct s_14060b640_0 *v3;
    bool v7, v11, v18;
    int32_t v8, v12, v13, v14, v15, v16, v17, v19, v21, v23;
    void *v10;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = a1;
    v1 = *(ptr_u *)&g_147c17538;
    local_10 = a2;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = (struct s_14060b640_0 *)sub_142ba01f0(&local_18, &local_10);
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = v10 + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) {
                    v3 = (struct s_14060b640_0 *)sub_142ba01f0(&local_18, &local_10);
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            sub_14060b640(v3, local_18, local_10);
            break;
        }
        v2 = v7 ? v2 : v6;
    }
    if (v3 == NULL) {
        __trap("bp");
    }
    for (;;) {
        if (*(uint32_u *)&g_147c17784 == *(uint32_u *)&g_147c17788) break;
        v12 = *(uint32_u *)&g_147c17780;
        v13 = v12 - 1;
        do {
            v14 = *(uint32_u *)&g_147c17784;
            v15 = v14 + 1;
            v16 = *(uint32_u *)(*(uint64_u *)&g_147c17790 + ((uint64_t)(v14 & v13) << 2));
            if (v16 != v15) continue;
            v17 = atomic_cas32((uint64_t)&g_147c17784, v14, v15);
            v18 = v14 == v17;
            v19 = v18 ? (uint64_t)v14 : (uint64_t)v17;
            if (v14 == v17) {
                v20 = (uint64_t)(v19 & v13) << 2;
                v21 = *(uint32_u *)(*(uint64_u *)&g_147c17798 + v20);
                *(uint32_u *)(*(uint64_u *)&g_147c17790 + v20) = v14 + v12;
                v22 = (uint16_t)v21;
                *(ptr_u *)(*(uint64_u *)&g_147c177a8 + (v22 << 3)) = v3;
                v23 = v22 + ((v21 + 0x10000) & 0xff0000) + 0xffffffff80000000;
                *(uint32_u *)(*(uint64_u *)&g_147c17778 + (v22 << 2)) = v23;
                return v23;
            }
        } while (v15 <= v16);
    }
    __trap("bp");
}

struct s_14060b640_0 *sub_14060b640(struct s_14060b640_0 *a1, struct s_14060b640_1 *a2, struct s_1404da670_1 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v10, v11;
    void *v7;
    uint32_t v8, v12;
    uint16_t v9;
    uint128_t local_58;
    uint128_t local_48;

    sub_14060bbd0(a1);
    a1->f0x180_64 = (uint64_t)a2;
    a1->f0x160_64 = sub_144f97130(((uint64_t)(uint16_t)a2->f0x9c_32 << 1) + 2);
    sub_1404da670(a1, a3);
    v1 = *(uint128_t *)((void *)a2 + 48);
    __unknown("unlifted vcvtph2ps",   a2->f0xea_16,   &v2);
    v3 = (uint32_t)v2;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_58 = v_fadd32x4(v4, *(uint128_u *)((void *)a2 + 64));
    local_48 = v_fsub32x4(v1, v4);
    sub_144ede010(a1, &local_48, &local_58);
    __unknown("unlifted vcvtph2ps",   a2->f0xe8_32,   &v5);
    sub_14060bb30(a1, v5);
    sub_14060bb20(a1, (uint8_t)((a2->f0x24_32 & 4) >> 2));
    sub_14060bb90(a1, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0x12c_8 * 0.003921569f), 0, 32));
    __unknown("unlifted vcvtph2ps",   a2->f0xea_16,   &v6);
    sub_14060bb60(a1, v6);
    a1->f0x11c_16 = a2->f0xec_16;
    a1->f0x11e_16 = a2->f0xee_16;
    sub_14053e3d0(a1, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v7 = (void *)&g_14abce29c;
    } else {
        v7 = *(ptr_u *)&g_14abce2a8;
    }
    v8 = *(uint32_u *)v7 - 255;
    a1->f0x1f8_32 = v8;
    a1->f0x1fc_32 = v8;
    a1->f0x200_64 = 0x3f80000000000000;
    sub_144f9bc70(a1, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0x124_8 * 0.003921569f), 0, 32));
    sub_144f9bce0(a1, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0x125_8 * 0.003921569f), 0, 32));
    sub_144f9baf0(a1, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0x126_8 * 0.00039215686f), 0, 32));
    sub_14060baf0(a1, a2->f0x12e_8);
    a1->f0xa4_16 = a2->f0xf4_16;
    v9 = a2->f0xf6_16;
    a1->f0xa6_16 = v9;
    a1->f0x150_16 = v9;
    a1->f0x152_16 = a2->f0xf6_16;
    sub_14053e860(a1, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0x124_8 * 0.003921569f), 0, 32));
    sub_14053e8a0(a1, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0x125_8 * 0.003921569f), 0, 32));
    sub_144f9bd50(a1, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0x127_8 * 0.011764706f), 0, 32));
    sub_144f9bdc0(a1, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0x128_8 * 0.011764706f), 0, 32));
    sub_144f9be30(a1, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0x129_8 * 0.011764706f), 0, 32));
    sub_145338000(a1, 0);
    a1->f0xc8_16 = a2->f0xf8_16;
    a1->f0xca_16 = a2->f0xfa_16;
    a1->f0xcc_16 = a2->f0xfc_16;
    a1->f0xce_16 = a2->f0xfe_16;
    a1->f0xd0_16 = a2->f0x100_16;
    a1->f0xd2_16 = a2->f0x102_16;
    a1->f0xd4_16 = a2->f0x104_16;
    a1->f0xd6_16 = a2->f0x106_16;
    a1->f0xd8_16 = a2->f0x108_16;
    a1->f0xda_16 = a2->f0x10a_16;
    a1->f0xdc_16 = a2->f0x10c_16;
    a1->f0xde_16 = a2->f0x10e_16;
    sub_144f9b9a0(a1, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0x12a_8 * 0.003921569f), 0, 32));
    sub_144f9ba10(a1, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)a2->f0x12b_8 * 0.003921569f), 0, 32));
    sub_144f9b6b0(a1, 1.0f);
    sub_144f9b890(a1, 0.0f);
    sub_144f9ba80(a1, 1.0f);
    __unknown("unlifted vcvtps2ph",   0x3f800000,   &v10);
    __unknown("unlifted vcvtps2ph",   0.0,   &v11);
    v12 = ((uint32_t)v11 << 16) | (uint16_t)v10;
    a1->f0xc0_32 = v12;
    a1->f0xbc_32 = v12;
    *(uint128_u *)((void *)a1 + 172) = v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0);
    sub_144f9b690(a1, 8, (uint8_t)((a2->f0x24_32 >> 11) & 1));
    sub_144f9b690(a1, 16, (uint8_t)((a2->f0x24_32 >> 12) & 1));
    sub_144f9b690(a1, 32, (uint8_t)((a2->f0x24_32 >> 13) & 1));
    sub_144f9b690(a1, 64, (uint8_t)((a2->f0x24_32 >> 14) & 1));
    sub_144f9b690(a1, 256, (uint8_t)((uint32_t)a2->f0x24_16 >> 15));
    sub_144f9b690(a1, 512, (uint8_t)((a2->f0x24_32 >> 10) & 1));
    a1->f0x213_8 = a1->f0x213_8 & 0xbf;
    sub_14060bb00(a1);
    a1->f0x212_8 = 255;
    a1->f0x1b8_64 = sub_14053e410(a2->f0xcc_32);
    a1->f0x214_8 = a1->f0x214_8 & 0xfc;
    return a1;
}

void sub_14060baf0(struct s_14060baf0_0 *a1, uint8_t a2)
{
    a1->f0xa3_8 = a2;
    return;
}

void sub_14060bb00(void *a1)
{
    *(v256_u *)(a1 + 408) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 392) = v256(0, 0, 0, 0);
    return;
}

void sub_14060bb20(struct s_144f9b690_0 *a1, uint8_t a2)
{
    sub_144f9b690(a1, 1, a2); return;
}

void sub_14060bb30(struct s_14060bb50_0 *a1, float a2)
{
    sub_14060bb50(a1, insert128(0x3f800000, as_u32(1.0f / f32_max_x86(a2, 0.0001f)), 0, 32)); return;
}

void sub_14060bb50(struct s_14060bb50_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0x5e_16 = v1;
    return;
}

void sub_14060bb60(struct s_14060bb60_0 *a1, float a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f / f32_max_x86(a2, 0.0001f)), 0, 32),   &v1);
    a1->f0x90_16 = v1;
    return;
}

void sub_14060bb90(struct s_14060bb90_0 *a1, uint128_t a2)
{
    a1->f0x8c_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 255.0f, 0.5f)), 0, 32))));
    return;
}

struct s_14060bbd0_0 *sub_14060bbd0(struct s_14060bbd0_0 *a1)
{
    sub_14060bc60(a1);
    *(uint128_u *)((void *)a1 + 344) = 0;
    *(v256_u *)((void *)a1 + 440) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 472) = v256(0, 0, 0, 0);
    a1->f0x20a_16 = 0xffff;
    a1->f0x20c_8 = a1->f0x20c_8 & 0xf0;
    a1->f0x20d_8 = a1->f0x20d_8 & 0xf0;
    a1->f0x213_8 = (a1->f0x213_8 & 0x80) | 0x3f;
    sub_14060bb00(a1);
    *(v256_u *)((void *)a1 + 360) = v256(0, 0, 0, 0);
    a1->f0x20e_32 = 0;
    return a1;
}

struct s_14060bc60_0 *sub_14060bc60(struct s_14060bc60_0 *a1)
{
    memset(a1, 0, 344);
    a1->f0xf4_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 228) = v_eq32x4(__clobbered_xmm0, __clobbered_xmm0);
    return a1;
}
