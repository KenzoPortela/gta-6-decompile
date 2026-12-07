#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4bf0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1405241e0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3afb0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4520.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/renderer/renderer_14537c400.h"
#include "americas/src/sub_story/game/script/script_1453c8090.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_1415f4bf0(struct s_1415f4bf0_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v3, v6, v7, v8;
    void *v2, *v4, *v5, *v9, *v28;
    struct s_1415f4bf0_32 *v10;
    uint64_t v11, v12, v14, v17, v21, v22, v23, v24, v27;
    struct s_1415f4bf0_33 *v13, *v15;
    uint8_t v16;
    struct s_1415f4bf0_34 *v18;
    float v19;
    struct s_1415f4bf0_35 *v20;
    bool v25;
    uint32_t v26;
    struct s_1415f4bf0_36 *v29, *v30;
    uint64_t local_30;

    v1 = *(uint128_t *)a2;
    a1->f0x3c_32 = 0xffffff;
    a1->f0x2c_32 = 0x3f800000;
    a1->f0x94_64 = 0;
    a1->f0x11e_8 = 0;
    a1->f0x9c_32 = 0xffffff;
    *(uint128_t *)a1 = v_shuffle32x4(v1, a4, 0, 1, 2, 4);
    a1->f0x11f_16 = 0xff00;
    a1->f0xe8_64 = 0x3f80000000000000;
    a1->f0xcc_64 = 0xffffff3f800000;
    a1->f0xd4_32 = 0x3f800000;
    a1->f0x118_16 = 0;
    a1->f0x11b_16 = 0;
    a1->f0xc0_32 = 0;
    v2 = (void *)a1 + 112;
    a1->f0xc4_64 = 0x3f8000003f800000;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v3);
    a1->f0xe4_16 = v3;
    a1->f0xe6_16 = v3;
    *(uint64_u *)((void *)a1 + 168) = 0x3f8000003dcccccd;
    *(uint64_u *)((void *)a1 + 176) = 0x3f8000003c23d70a;
    a1->f0xb8_32 = 0x3f000000;
    v4 = (void *)a1 + 32;
    *(uint128_t *)v4 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)v4, 0, 1, 2, 7);
    v5 = (void *)a1 + 48;
    *(uint128_t *)v5 = v_shuffle32x4(0x3f800000, *(uint128_u *)v5, 0, 1, 2, 7);
    __unknown("unlifted vcvtps2ph",   0,   &v6);
    *(uint128_u *)((void *)a1 + 88) = 0;
    a1->f0xbc_32 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_16 = v3;
    a1->f0xe2_16 = v3;
    a1->f0x8e_8 = 0;
    *(uint128_t *)((void *)a1 + 240) = 0;
    v7 = (uint16_t)v6;
    a1->f0x80_16 = v6;
    a1->f0x8c_16 = v6;
    a1->f0x8a_16 = v3;
    *(uint128_t *)v2 = v_shuffle64x2(0x4974240000000000, v_shuffle16x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0), 0, 2);
    sub_144e3afb0(v2, 1.0f);
    a1->f0x90_32 = 0;
    sub_1453c8090(&local_30);
    a1->f0x68_64 = local_30;
    a1->f0x6e_16 = 1;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
    a1->f0x6c_16 = v8;
    a1->f0x11a_8 = 0;
    a1->f0xa0_64 = 0;
    v9 = (void *)a1 + 16;
    *(uint128_t *)v9 = v_shuffle32x4(0, *(uint128_u *)v9, 0, 1, 2, 7);
    a1->f0x110_64 = 0;
    *(uint64_u *)((void *)a1 + 256) = 0;
    *(uint64_u *)((void *)a1 + 264) = 0x3f800000;
    a1->f0x121_8 = 0;
    v10 = (struct s_1415f4bf0_32 *)a1->f0x40_64;
    if (v10 != NULL) {
        v10->f0x14_32 = 0;
        v11 = v10->f0x18_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v10->f0x10_32 = 0;
        v10->f0x18_64 = 0;
        v10->f0x4_32 = 0;
        v12 = v10->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v10->f0x0_32 = 0;
        v10->f0x8_64 = 0;
        v13 = *(ptr_u *)&g_1492e32d0;
        sub_1455060a0(v13, v10);
        if (v13->f0x18_64 != 0) {
            sub_140189080(v13, v10);
        }
        a1->f0x40_64 = 0;
    }
    v14 = a1->f0x48_64;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_14999f020;
        sub_1455060a0(v15, v14);
        if (v15->f0x18_64 != 0) {
            sub_140189080(v15, v14);
        }
        a1->f0x48_64 = 0;
    }
    v16 = a1->f0x11d_8;
    if ((uint8_t)sub_144ed4520(v16) != 0) {
        v17 = a1->f0x50_64;
        if (v17 == 0) goto L_b4;
        v18 = *(ptr_u *)&g_148fe1060;
    } else {
        if ((uint8_t)sub_14537c400(v16) == 0) goto L_b4;
        v17 = a1->f0x50_64;
        if (v17 == 0) goto L_b4;
        v18 = *(ptr_u *)&g_148fe1068;
    }
    sub_1455060a0(v18, v17);
    if (v18->f0x18_64 != 0) {
        sub_140189080(v18, v17);
    }
L_b4:
    v19 = as_f32(a5);
    if ((uint8_t)sub_145229600(a1->f0x11d_8) == 0) {
        v20 = *(ptr_u *)&g_148fe1058;
        v21 = v20->f0x20_64;
        for (;;) {
            if ((uint32_t)v21 == 0x1fffe) break;
            v22 = (uint64_t)(uint32_t)v21 << 2;
            v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
            v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
            v25 = v21 == v24;
            if (v21 == v24) {
                v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                v27 = v20->f0x28_64 + v22;
                *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                v28 = (void *)v20->f0x0_64;
                if (v28 == NULL) break;
                v29 = v28 + v20->f0x8_32 * (uint32_t)v21;
                if (v20->f0x18_64 != 0) {
                    sub_14004c030(v20, v29);
                }
                sub_144e95ce0(v29);
                a1->f0x50_64 = (uint64_t)v29;
                goto L_b12;
            }
            v21 = v25 ? v21 : v24;
        }
        __trap("bp");
    }
    v30 = (struct s_1415f4bf0_36 *)a1->f0x50_64;
    *(uint128_u *)v30 = 0;
    v30->f0x10_64 = 0;
    v29 = (struct s_1415f4bf0_36 *)a1->f0x50_64;
L_b12:
    a1->f0x11d_8 = 2;
    v29->f0x8_32 = 0x3f800000;
    *(uint32_u *)(a1->f0x50_64 + 12) = 0;
    *(uint32_u *)(a1->f0x50_64 + 16) = 0;
    *(uint32_u *)(a1->f0x50_64 + 20) = 0;
    *(float_u *)a1->f0x50_64 = v19;
    *(float_u *)(a1->f0x50_64 + 4) = v19 * 0.5f;
    a1->f0x122_16 = ((uint32_t)a1->f0x122_16 & 1) | 0xfffc;
    a1->f0x124_32 = 0xfffff;
    return;
}
