#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14490bc10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f9db30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/frontend/frontend_141209190.h"
#include "americas/src/sub_story/game/audio/audio_1412a5230.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/text/text_141364f90.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8d20.h"
#include "americas/src/sub_story/game/physics/physics_1416dcbd0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/audio/audio_1448dbdc0.h"
#include "americas/src/sub_story/game/animation/animation_1449085c0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_146697f20 *class_146697f20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 208);
    }
    return this;
}

uint64_t class_146697f20::vf1()
{
    struct s_14490bc40_32 *v1;
    uint32_t v2;

    v1 = (struct s_14490bc40_32 *)this->f0xa0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0xa0_64 = 0;
    }
    this->f0xb0_64 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x6de7b207)));
}

void class_146697f20::vf2()
{
    this->f0x61_8 = 0;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return;
}

void class_146697f20::vf3()
{
    struct s_144ff7ca0_0 *v1;
    void *v2;
    struct s_14490bca0_35 *v3;
    uint8_t local_3c[12];
    uint8_t local_30[29];

    *(uint64_u *)(((char *)(sub_141364f90(((struct s_14036ec40_0 *)(this)), 0xffffffff))) + 40) = 0xffffffffffffffff;
    v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v3 = (struct s_14490bca0_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v3->f0x90_8 & 1) != 0) {
        *(uint64_u *)local_30 = 0;
        *(uint32_u *)&local_30[8] = 0;
        *(uint64_u *)&local_30[16] = 0xffffffff00000000;
        *(uint32_u *)&local_30[24] = 0;
        *(uint32_u *)local_3c = 3;
        *(uint8_t *)&local_30[28] = 0;
        *(uint64_u *)&local_3c[4] = 0x3f40000000000000;
        if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3c)), ((struct s_140077fc0_33 *)(local_30)), 0) != 0) {
            sub_144ff7ca0(v1, 0xc38bdab2);
            return;
        }
    }
    sub_144ff7ca0(v1, 0x87f5c4ed);
    this->f0xc0_8 = this->f0xc0_8 | 0x10;
    return;
}

void class_146697f20::vf4()
{
    sub_140f9db30(((struct s_140034e90_1 *)(this->f0xb0_64))); return;
}

uint64_t class_146697f20::vf9(struct s_14490bd90_1 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 == 2) {
        this->f0xc0_8 = this->f0xc0_8 | 0x20;
        return v1;
    }
    if ((uint32_t)v1 != 3) {
        return v1;
    }
    if (a2->f0x8_32 == 4 && (this->f0x62_8 & 1) == 0) {
        a2->f0x8_64 = 0;
        a2->f0x18_64 = (uint64_t)this;
    }
    this->f0xc0_8 = this->f0xc0_8 | 0x20;
    return v1;
}

uint64_t class_146697f20__vf16(void)
{
    return (uint64_t)&g_149fecd68;
}

void class_146697f20::vf17(uint32_t a2, void *a3)
{
    if (a2 == 1) {
        sub_14490c210(this, *(uint32_u *)a3); return;
    }
    if (a2 != 0) {
        return;
    }
    sub_14490be10(this, *(uint32_u *)a3); return;
}

uint64_t sub_14490be10(struct class_146697f20 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v19, *v23;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v25, v26, v27;
    struct s_14490be10_39 *v4;
    struct s_144f62a80_2 *v18;
    uint64_t v20, v21;
    struct s_144f62a80_2 *v22;
    struct s_144f992b0_0 *v24;
    struct s_1410eb190_16 *v28;
    uint128_t local_3c08;
    uint8_t local_3bf8[12];
    uint8_t local_3be8[48];
    uint64_t local_3ba8;
    uint8_t local_3b98[15144];

    __chkstk();
    if (a2 == 2) {
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        VCALL(&local_3ba8, 22)(&local_3ba8, &local_3c08);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) + 123) != 1) {
            v3 = local_3c08;
        } else {
            v4 = (struct s_14490be10_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8))));
            v5 = v4->f0x40_32;
            v6 = v4->f0x44_32;
            v7 = v4->f0x48_32;
            VCALL(&local_3ba8, 17)(&local_3ba8, local_3be8);
            v8 = *(uint128_t *)local_3be8;
            v9 = *(uint128_t *)&local_3be8[32];
            v10 = *(uint128_t *)&local_3be8[16];
            v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
            v12 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
            v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v11, v12, 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0))))), local_3c08);
        }
        sub_1412a5230(((struct class_146699e40 *)(&local_3ba8)), local_3be8);
        v13 = *(uint128_t *)local_3be8;
        if ((uint8_t)sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), a1->f0xb8_32, 7)   != 0) {
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                v16 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if (2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                    if ((uint8_t)((struct class_146698b60 *)((struct class_146698b60 *)&local_3ba8))->vf63() != 0) {
                        a1->f0x61_8 = 1;
                        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                    }
                }
            }
        }
        sub_14490ca20(a1);
    } else {
        if (a2 == 1) {
            sub_14490c3d0(a1);
            v18 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_146699e40 *)((struct class_146699e40 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint8_t *)(((char *)(v19)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v18);
            sub_14490c420(a1, ((struct class_146699e40 *)(&local_3ba8)));
            sub_14490c800(a1, ((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8))));
            local_3ba8 = (uint64_t)&g_146696f80;
            v20 = (uint64_t)local_3b98;
            v21 = sub_144e2aa90(((void *)(v20)));
            return v21;
        }
        if (a2 != 0) {
            return 0x3c08;
        }
        v22 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint8_t *)(((char *)(v23)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v22);
        v24 = (struct s_144f992b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144ff7ca0(v24, 0x82abfdf9);
        ((struct class_146698b60 *)((struct class_146698b60 *)&local_3ba8))->vf60(local_3bf8);
        v25 = *(uint32_u *)local_3bf8;
        v26 = *(uint32_u *)&local_3bf8[4];
        v27 = *(uint32_u *)&local_3bf8[8];
        VCALL(&local_3ba8, 17)(&local_3ba8, local_3be8);
        local_3c08 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)&local_3be8[32], v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)&local_3be8[16], v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_3be8)));
        sub_144fe4690(v24, 0xc44fb84b, &local_3c08);
        sub_144f99290(v24, 0x44f24985, 528);
        v28 = (struct s_1410eb190_16 *)a1->f0xb0_64;
        if (v28 == NULL) {
            v28 = (struct s_1410eb190_16 *)sub_1410eb190(((struct s_1410eb190_0 *)(a1)), ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))) + 8))));
            a1->f0xb0_64 = (uint64_t)v28;
        }
        sub_144da54f0(v28, ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))), 0, ((uint64_t)(&g_14abbebc8)));
        sub_144ffb190(v24, 0x319c9d8d, ((struct s_140034e90_1 *)(a1->f0xb0_64)), 1);
    }
    local_3ba8 = (uint64_t)&g_146696f80;
    v20 = (uint64_t)local_3b98;
    v21 = sub_144e2aa90(((void *)(v20)));
    return v21;
}

void sub_14490c210(struct class_146697f20 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    uint32_t v3, v5;
    int8_t v4;
    uint64_t local_3b68;
    uint8_t local_3b58[15144];

    __chkstk();
    if (a2 == 2) {
        sub_14490ca20(a1); return;
    }
    if (a2 == 1) {
        sub_14490c3d0(a1);
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        sub_14490c420(a1, ((struct class_146699e40 *)(&local_3b68)));
        sub_14490c800(a1, ((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8))));
        v3 = a1->f0xc0_32;
        if (((uint8_t)v3 & 0x40) == 0) {
            v4 = v3;
        } else if ((uint8_t)sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), a1->f0xb8_32, 7)   == 0) {
            v4 = a1->f0xc0_32;
        } else {
            sub_14490aac0(((struct s_14036ec00_0 *)(a1->f0x10_64)), *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x742b440, a1->f0xb8_32);
            sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x742b440);
            v5 = a1->f0xc0_32 & 0xffffffbf;
            a1->f0xc0_32 = v5;
            v4 = v5;
        }
        if (v4 <= -1) {
            if ((uint8_t)sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), a1->f0xbc_32, 7)   != 0) {
                sub_14490aac0(((struct s_14036ec00_0 *)(a1->f0x10_64)), *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x7ee59150, a1->f0xbc_32);
                sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x7ee59150);
                a1->f0xc0_8 = a1->f0xc0_8 & 0x7f;
            }
        }
        local_3b68 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b58);
    } else if (a2 == 0) {
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x7b083818); return;
    }
    return;
}

void sub_14490c3d0(struct class_146697f20 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc0_32;
    a1->f0xc0_32 = v1 & 0xffffffdf;
    if (((uint8_t)v1 & 0x20) != 0) {
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x87f5c4ed);
        a1->f0xc0_8 = a1->f0xc0_8 | 0x10;
    }
    return;
}

void sub_14490c420(struct class_146697f20 *a1, struct class_146699e40 *a2)
{
    struct s_144e4df70_0 *v1;
    uint32_t v2, v7;
    struct s_14490c420_33 *v3;
    struct s_14490c420_34 *v4;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v34;
    struct s_14490c420_35 *v6;
    uint64_t v14;
    void *v33;
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[12];
    uint8_t local_e0[20];
    uint8_t local_c8[64];

    v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    if (__builtin_expect(!!((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) == 0), 1)) {
        v2 = a1->f0xc0_32;
        if ((v2 >> 11) & 1) {
            v3 = (struct s_14490c420_33 *)a1->f0xa0_64;
            if (v3 != NULL) {
                if (v3->f0x20_16 != 0) {
                    v4 = (struct s_14490c420_34 *)v3->f0x18_64;
                    a2->vt->vf7(a2, local_f0, v4->f0x20_64);
                    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_f0)), *(uint32_u *)&local_f0[8], ((struct s_14031f560_33 *)(local_e0)), 0);
                    v5 = *(uint128_t *)v4;
                    v6 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_e0));
                    v7 = *(uint32_u *)&local_e0[16];
                    sub_14536b740(v6, *(uint64_u *)&local_e0[8], ((struct s_14029a420_1 *)(local_158)));
                    v8 = *(uint128_t *)local_158;
                    v9 = *(uint128_t *)&local_158[16];
                    v10 = *(uint128_t *)&local_158[32];
                    v11 = *(uint128_t *)&local_158[48];
                    if (__builtin_expect(!!(v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))), 0)) {
                        v12 = u128(0x3f80000000000000, 0x0);
                        v13 = 0;
                    } else {
                        v14 = VCALL(v6, 30)(v6, v7);
                        VCALL(v6, 33)(v6, (uint32_t)v14, local_158);
                        v12 = *(uint128_t *)local_158;
                        v13 = *(uint128_t *)&local_158[16];
                    }
                    v15 = (uint32_t)v5;
                    v16 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                    v17 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v10, v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v9, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8, v11)));
                    v18 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                    v19 = v_fneg32x4(v16);
                    v20 = v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
                    v21 = v_fadd32x4(v20, v20);
                    v22 = v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18));
                    a2->vt->vf17(a2, local_158, v22, v16);
                    v23 = *(uint128_t *)&local_158[16];
                    v24 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v23, v_shuffle32x4(v23, *(uint128_u *)&local_158[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v12, v12, 3, 3, 7, 7), v_fadd32x4(v13, v17)), v22));
                    a2->vt->vf17(a2, local_c8);
                    v25 = *(uint128_t *)&local_c8[48];
                    v26 = (uint32_t)v24;
                    v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v28 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_c8, v25)));
                    a1->f0xc1_8 = a1->f0xc1_8 | 0x80;
                    v29 = v_shuffle32x4(v28, v25, 0, 1, 2, 7);
                    v30 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27), v29));
                    v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
                    v32 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v25), 0, 1, 2, 7);
                    goto L_b10;
                }
            }
        }
        if ((~v2 & 0x500) != 0) goto L_b11;
        local_108 = 0;
        v33 = ((char *)((void *)a1)) + 144;
        local_118 = *(uint128_t *)v33;
        sub_14490cb10(a2, &local_118, local_158, local_c8, ((uint64_t)(&local_108)));
        if (*(uint8_t *)local_158 != 1) goto L_b11;
        v32 = *(uint128_t *)v33;
        a1->f0xc1_8 = a1->f0xc1_8 | 0x40;
    L_b10:
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_158 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v32);
        sub_144fe4690(v1, 0xbdb95962, local_158);
        sub_144ffb0b0(v1, 0x41cf27e7, 1);
        sub_144e4df00(v1, 0xc08e9b96, 1.0f);
        return;
    }
L_b11:
    a1->f0xc1_8 = a1->f0xc1_8 & 0x3f;
    sub_144ffb0b0(v1, 0x41cf27e7, 0);
    sub_144e4df00(v1, 0xc08e9b96, 0.0); return;
}

void sub_14490c800(struct class_146697f20 *a1, struct s_144efb860_0 *a2)
{
    struct s_144f992b0_0 *v1;
    uint64_t v2, v10, v21, v25, v26;
    uint16_t v3, v13, v18, v24;
    uint8_t v4;
    struct s_14490c800_32 *v5;
    uint32_t v6, v9, v11, v14, v15, v16, v20, v22;
    struct s_14490c800_33 *v7, *v19;
    struct class_1466228f0 *v8;
    void *v12, *v23;
    struct class_1466228f0 *v17;
    uint128_t local_48;

    v1 = (struct s_144f992b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    local_48 = 0;
    v2 = sub_1416dcda0(a2);
    v3 = 0xffff;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v4 = 0;
    } else {
        v5 = (struct s_14490c800_32 *)a1->f0xa0_64;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v4 = 0;
        } else if (v5->f0x20_16 == 0) {
            v4 = 0;
        } else {
            v6 = a1->f0xc0_32;
            if (__builtin_expect(!!((v6 >> 12) & 1), 1)) {
                v7 = (struct s_14490c800_33 *)v5->f0x18_64;
                v8 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                local_48 = *(uint128_t *)v7;
                v9 = v7->f0x20_32;
                v10 = v8->f0x28_64 + ((uint32_t)(uint16_t)v9 << 4);
                if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
                    v11 = v6;
                } else {
                    v12 = *(ptr_u *)v10;
                    if (v12 == NULL) {
                        v11 = v6;
                    } else {
                        v13 = v7->f0x24_16;
                        if (v13 == 0xfffe) {
                            v11 = v6;
                            v3 = 0xfffe;
                        } else {
                            v3 = (uint16_t)sub_1403dc2f0(v12, v13);
                            v11 = a1->f0xc0_32;
                        }
                    }
                }
                v14 = v11 | 0x10000;
                a1->f0xc0_32 = v14;
                v15 = v14;
            } else {
                v15 = v6;
            }
            v16 = v15 & 0x2000;
            v4 = v16 >> 13;
            if (v16 != 0) {
                v17 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                v18 = 0xffff;
                v19 = ((struct s_14490c420_34 *)(*(ptr_u *)(a1->f0xa0_64 + 24)));
                local_48 = *(uint128_t *)v19;
                v20 = v19->f0x20_32;
                v21 = v17->f0x28_64 + ((uint32_t)(uint16_t)v20 << 4);
                if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
                    v22 = v15;
                } else {
                    v22 = v15;
                    v23 = *(ptr_u *)v21;
                    if (v23 != NULL) {
                        v24 = v19->f0x24_16;
                        if (v24 == 0xfffe) {
                            v18 = 0xfffe;
                        } else {
                            v18 = (uint16_t)sub_1403dc2f0(v23, v24);
                            v22 = a1->f0xc0_32;
                        }
                    }
                }
                a1->f0xc0_32 = v22 | 0x20000;
                v3 = v18;
            }
            if ((v6 >> 12) & 1) {
                sub_144f99290(v1, 0xd634689d, v3);
                sub_144fe4690(v1, 0x51ba452e, &local_48);
                sub_144ffb0b0(v1, 0xf455eec5, 1);
                if ((v15 >> 13) & 1) {
                    v25 = v3;
                    goto L_b11;
                }
                a1->f0xc2_8 = a1->f0xc2_8 & 0xfd;
                v26 = 0;
                sub_144ffb0b0(v1, 0xc1d7e436, v26); return;
            }
        }
    }
    a1->f0xc2_8 = a1->f0xc2_8 & 0xfe;
    sub_144ffb0b0(v1, 0xf455eec5, 0);
    if (v4 == 0) {
        a1->f0xc2_8 = a1->f0xc2_8 & 0xfd;
        v26 = 0;
        sub_144ffb0b0(v1, 0xc1d7e436, v26); return;
    }
    v25 = v3;
L_b11:
    sub_144f99290(v1, 0x1ed263a7, v25);
    sub_144fe4690(v1, 0xd5644864, &local_48);
    v26 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_144ffb0b0(v1, 0xc1d7e436, v26); return;
}

int32_t sub_14490ca20(struct class_146697f20 *a1)
{
    struct s_1414e8d20_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_28[8];

    v1 = (struct s_1414e8d20_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
    v2 = a1->f0xc0_32;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = 1024;
    } else {
        v3 = (uint32_t)(uint8_t)sub_1414e8d20(v1, 0x2153624f, local_28) << 10;
    }
    v4 = (v2 & 0xfffffbff) | v3;
    a1->f0xc0_32 = v4;
    if (((uint8_t)v2 & 2) != 0) {
        v5 = 2048;
    } else {
        v5 = (uint32_t)(uint8_t)sub_1414e8d20(v1, 0x37023e3b, local_28) << 11;
    }
    v6 = (v4 & 0xfffff7ff) | v5;
    a1->f0xc0_32 = v6;
    if (((uint8_t)v2 & 4) != 0) {
        v7 = 4096;
    } else {
        v7 = (uint32_t)(uint8_t)sub_1414e8d20(v1, 0xad1ab6f3, local_28) << 12;
    }
    v8 = (v6 & 0xffffefff) | v7;
    a1->f0xc0_32 = v8;
    if (((uint8_t)v2 & 8) != 0) {
        v9 = 8192;
    } else {
        v9 = (uint32_t)(uint8_t)sub_1414e8d20(v1, 0xad1ab6f3, local_28) << 13;
    }
    a1->f0xc0_32 = (v8 & 0xffffdfff) | v9;
    return v9;
}

void sub_14490cb10(struct class_146699e40 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    struct s_14490cb10_32 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint64_t v5;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[64];

    v1 = (void *)a5;
    a1->vt->vf3(a1, local_e8, 0);
    v2 = *(uint32_u *)&local_e8[8];
    v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_e8));
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))), 0)) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = VCALL(v3, 30)(v3, v2);
        VCALL(v3, 33)(v3, (uint32_t)v5, local_d8);
        v4 = *(uint128_t *)local_d8;
    }
    v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v8 = v_fmuladd32x4(v7, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v6, u128(0x3f800000, 0x0)));
    v9 = v_fadd32x4(v8, v8);
    v10 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    a1->vt->vf17(a1, local_d8, v7, v9);
    v11 = *(uint128_t *)local_d8;
    v12 = *(uint128_t *)&local_d8[32];
    v13 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v14 = *(uint32_u *)&local_d8[24];
    v15 = v_shuffle32x4(*(uint128_t *)&local_d8[16], 0, 0, 4, 1, 5);
    a1->vt->vf19(a1, local_e8, 1, v13);
    v16 = *(uint128_t *)a2;
    a1->vt->vf17(a1, local_d8);
    v17 = *(uint128_t *)&local_d8[48];
    local_f8 = v_sub16x8(v16, v17);
    v18 = v_shuffle32x4(v_fsub32x4(v16, v17), local_f8, 0, 1, 2, 7);
    v19 = *(uint128_t *)&local_d8[16];
    v20 = *(uint128_t *)&local_d8[32];
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v18);
    v23 = *(uint128_t *)local_d8;
    v24 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    v25 = v_fadd32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v19, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v_shuffle32x4(v23, v20, 0, 4, 1, 5);
    v27 = (uint32_t)v22;
    v28 = rcpps(v25);
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v23, v20, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v24, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v28, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v_fneg32x4(*(uint128_u *)local_e8));
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v29, rsqrtps(v32));
    v34 = v_shuffle32x4(v_fmul32x4(v33, v10), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    *(uint8_t *)a3 = ((v_fcmp_olt32x4(*(uint128_t *)v1, v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) == 0) << 1) + 1;
    v36 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v15, 2, 6, 3, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v13, v15, 0, 4, 1, 5), 0))), v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0, 4, 1, 5)), v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7))))), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    *(uint8_t *)a4 = (v_fcmp_olt32x4(*(uint128_t *)v1, v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) == 0) << 1;
    return;
}

void class_146697f20::dtor()
{
    struct s_14490ce10_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146697f20_vtbl *)((void *)&g_146697f20));
    v1 = (struct s_14490ce10_32 *)this->f0xa0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}
