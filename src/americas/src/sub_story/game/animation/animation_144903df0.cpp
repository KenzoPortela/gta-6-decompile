#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144903df0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/task/ai_14127a150.h"
#include "americas/src/sub_story/game/audio/audio_1412a5260.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141606b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/animation/animation_141827d60.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/text/text_141bea5b0.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435bcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435bcf0.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/audio/audio_1448dc080.h"
#include "americas/src/sub_story/game/animation/animation_1448eceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f630.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14700.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14740.h"

struct s_1410ab500_1 *class_14669d880::vf1()
{
    void *v1, *v3;
    uint64_t v2;
    struct s_144903df0_35 *v4;
    struct s_144903df0_16 *v5;

    v1 = ((char *)((void *)this)) + 136;
    v2 = rand();
    sub_144e52400(v1, (uint32_t)v2);
    this->f0x1a8_64 = 0x3f80000000000000;
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0xe076a465);
    ((void (*)(FD_ANYARGS))sub_1449065b0)(this, 101);
    ((void (*)(FD_ANYARGS))sub_144906580)(this, 101);
    this->f0x198_32 = 0x501502f9;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f800000;
    sub_1449063e0(this, 0);
    this->f0x19c_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_8 = 0;
    this->f0x1a4_32 = 0;
    this->f0x1c1_16 = 257;
    v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v4 = (struct s_144903df0_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v5 = (struct s_144903df0_16 *)v4->f0x90_64;
    if (v5 != NULL) {
        *(uint128_t *)(((char *)((void *)v5)) + 848) = 0;
        v5->f0x374_32 = 0;
        *(uint64_u *)(((char *)((void *)v5)) + 864) = 0;
        *(uint64_u *)(((char *)((void *)v5)) + 872) = 0x3f800000;
    }
    this->f0x1c3_8 = 0;
    return v5;
}

uint64_t class_14669d880::vf3()
{
    void *v1;
    struct s_144903f00_35 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = (struct s_144903f00_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v2->f0x90_8 & 1) != 0) {
        *(uint32_u *)(sub_141606b70(((struct s_14036ec40_0 *)(this)), 2) + 48) = 2;
    }
    this->f0x1b0_32 = 0xbf800000;
    v3 = sub_1449063e0(this, 0);
    this->f0x61_8 = 0;
    this->f0x62_8 = this->f0x62_8 | 2;
    this->f0x198_32 = 0x501502f9;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f800000;
    return v3;
}

struct s_140036ff0_33 *class_14669d880::vf4()
{
    struct s_144903f90_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v6;
    struct s_144903f90_16 *v4;
    uint8_t local_38[24];

    v1 = (struct s_144903f90_32 *)this->f0x1b8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        this->f0x1b8_64 = 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v4 = (struct s_144903f90_16 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v5 = (void *)v4->f0x90_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (*(uint8_t *)(((char *)(v5)) + 886) == 1 && (*(uint8_t *)(((char *)(v5)) + 884) & 1) == 0) {
            v6 = ((char *)(v5)) + 848;
            sub_1441f8bb0(((char *)((void *)this)) + 144, local_38);
            sub_145a14740(v6, local_38);
            *(uint8_t *)(((char *)(v5)) + 885) = 1;
        }
    }
    return v4;
}

uint64_t class_14669d880::vf9(struct s_144904060_1 *a2)
{
    uint64_t v1, v3, v4, v9, v17, v18, v20, v24, v25, v29;
    struct class_1463ce850 *v2;
    struct s_144f62a80_2 *v5;
    void *v6, *v7, *v11, *v23, *v28, *v41;
    struct s_144904060_39 *v8, *v15, *v32, *v35;
    int32_t v10, v13, v16, v31;
    struct s_144904060_40 *v12;
    struct s_144904060_41 *v14;
    struct s_144904060_42 *v19;
    uint32_t v21, v37;
    uint128_t v22, v26, v27;
    struct s_144908330_0 *v30;
    struct s_144904060_43 *v33;
    struct s_145a14700_0 *v34;
    uint8_t v36, v38;
    struct s_144904060_45 *v39;
    struct s_144904060_44 *v40;
    uint8_t local_3c88[48];
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint128_t local_3c38;
    uint128_t local_3c28;
    uint128_t local_3c18;
    uint8_t local_3c08[16];
    uint64_t local_3bf8;
    uint8_t local_3be8[15144];

    __chkstk();
    v1 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v1 == 3), 0)) {
        if (a2->f0x8_32 == 4 && (this->f0x62_8 & 1) == 0) {
            a2->f0x8_64 = 0;
            a2->f0x18_64 = (uint64_t)this;
        }
    } else if ((uint32_t)v1 != 2) {
        if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
            return v1;
        }
        v1 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (__builtin_expect(!!(v1 != 0 && v1 == *(uint64_u *)(a2->f0x30_64 + 32)), 1)) {
            return v1;
        }
        v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v3 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40) + 248);
        v4 = v2->vt->vf39(v2, 14);
        v5 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v6 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3bf8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5);
        v7 = *(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 144);
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v8 = (struct s_144904060_39 *)a2->f0x38_64;
        if (v8 != NULL) {
            v9 = v4 & v3;
            v10 = a2->f0x14_32;
            v11 = ((char *)((void *)this)) + 224;
            *(ptr_u *)&local_3c88[16] = v7;
            *(ptr_u *)&local_3c88[24] = ((char *)((void *)this)) + 144;
            *(ptr_u *)&local_3c88[40] = ((char *)(v7)) + 848;
            *(ptr_u *)&local_3c88[32] = ((char *)((void *)this)) + 368;
            for (;;) {
                a2->f0x10_32 = 0;
                if (v10 >= 1) {
                    v12 = (struct s_144904060_40 *)sub_145165400();
                    a2->f0x40_64 = v8->f0x70_16 * v12->f0x14_32 + v12->f0x8_64;
                    v13 = 0;
                    do {
                        v14 = (struct s_144904060_41 *)a2->f0x40_64;
                        v14->f0x2c_f32 = f32_min_x86(0.7f, v14->f0x2c_f32);
                        if (__builtin_expect(!!(v9 == 0), 1)) {
                            v16 = a2->f0x8_32;
                            v15 = (struct s_144904060_39 *)a2->f0x38_64;
                            if (__builtin_expect(!!(lshr32(v15->f0x8c_32, (uint32_t)(v16 != 0)) & 1), 1)) {
                                v17 = 0xffff000000000000;
                            } else {
                                v17 = (uint64_t)*(uint16_u *)(((char *)((void *)v14)) + ((int64_t)v16 << 1) + 240) << 48;
                            }
                            v18 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v16 << 3) + 40))), *(uint16_u *)(((char *)((void *)v15)) + ((uint64_t)(uint32_t)v16 << 1) + 40));
                            v19 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                            if (v19 == NULL) {
                                v20 = 0;
                            } else {
                                v21 = v19->f0x10_32;
                                v20 = v21 + (v21 == 0);
                            }
                            sub_140193c00(((uint64_t)(local_3c88)), ((struct s_140193c00_1 *)(&local_3bf8)), ((uint64_t)(uint16_t)v18 << 32) | (v20 | v17));
                            v22 = *(uint128_t *)(a2->f0x40_64 + 64);
                            if (__builtin_expect(!!(a2->f0x8_32 != 0), 0)) {
                                v22 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v23 = *(ptr_u *)local_3c88;
                            v24 = VCALL(v23, 52)(v23, *(uint32_u *)&local_3c88[8]);
                            local_3c18 = v22;
                            v25 = (uint64_t)1 << ((uint8_t)v24 & 0x3f);
                            local_3c28 = *(uint128_t *)(a2->f0x40_64 + ((int64_t)(int32_t)a2->f0x8_32 << 4));
                            sub_144908330(((struct s_1448f5a30_0 *)(v11)), &local_3c28, &local_3c18, v25);
                            v26 = v_shuffle32x4(v_fmul32x4(v22, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.35f), 1)) {
                                v28 = *(ptr_u *)local_3c88;
                                v29 = VCALL(v28, 52)(v28, *(uint32_u *)&local_3c88[8], &local_3c18, v25);
                                local_3c38 = v22;
                                v30 = ((struct s_1448f5a30_0 *)(*(ptr_u *)&local_3c88[24]));
                                local_3c48 = *(uint128_t *)(a2->f0x40_64 + ((int64_t)(int32_t)a2->f0x8_32 << 4));
                                sub_144908330(v30, &local_3c48, &local_3c38, (uint64_t)1 << ((uint8_t)v29 & 0x3f));
                            }
                            v13 = a2->f0x10_32;
                            v10 = a2->f0x14_32;
                        }
                        v31 = v13 + 1;
                        a2->f0x10_32 = v31;
                        if (v31 < v10) {
                            v32 = (struct s_144904060_39 *)a2->f0x38_64;
                            v33 = (struct s_144904060_43 *)sub_145165400();
                            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v32)) + ((int64_t)v31 << 1) + 112) * v33->f0x14_32 + v33->f0x8_64;
                        }
                        v13 = v31;
                    } while (v13 < v10);
                }
                if ((uint8_t)sub_1449083c0(this->f0xd8_64) != 0) {
                    this->f0x1c3_8 = 1;
                }
                v7 = *(ptr_u *)&local_3c88[16];
                if (__builtin_expect(!!(v7 != NULL && this->f0x60_8 == 3 && *(uint8_t *)(((char *)(v7)) + 886) == 0), 0)) {
                    sub_1441f8bb0(((void *)(*(uint64_u *)&local_3c88[24])), local_3c08);
                    v34 = ((struct s_145a14700_0 *)(*(ptr_u *)&local_3c88[40]));
                    local_3c58 = *(uint128_t *)*(uint64_u *)&local_3c88[32];
                    sub_145a14700(v34, &local_3c58, local_3c08, 0);
                }
                v35 = (struct s_144904060_39 *)a2->f0x38_64;
                if (v35 == NULL) break;
                v8 = (struct s_144904060_39 *)v35->f0x20_64;
                a2->f0x38_64 = (uint64_t)v8;
                if (v8 == NULL) break;
                a2->f0x10_32 = 0;
                v36 = v8->f0x8b_8;
                a2->f0x14_32 = v36;
                if (v36 == 0) {
                    v37 = 1;
                    for (;;) {
                        v38 = v8->f0x8b_8;
                        if (v37 < v38) break;
                        v8 = (struct s_144904060_39 *)v8->f0x20_64;
                        if (v8 == NULL || a2->f0x18_8 == 0) goto continue_b40;
                        while (v8->f0x8b_8 == 0 || v8->f0x4c_8 == 1) {
                            v8 = (struct s_144904060_39 *)v8->f0x20_64;
                            if (v8 == NULL) break;
                        }
                    continue_b40:
                        if (v8 == NULL) {
                            a2->f0x10_32 = v36;
                            v7 = *(ptr_u *)&local_3c88[16];
                            a2->f0x38_64 = 0;
                            goto break_b49;
                        }
                        v37 = 0;
                    }
                    a2->f0x10_32 = v37;
                    v39 = (struct s_144904060_45 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)v37 << 1) + 112) * v39->f0x14_32 + v39->f0x8_64;
                    a2->f0x14_32 = v38;
                    a2->f0x38_64 = (uint64_t)v8;
                    v10 = v38;
                } else {
                    v40 = (struct s_144904060_44 *)sub_145165400();
                    a2->f0x40_64 = v8->f0x70_16 * v40->f0x14_32 + v40->f0x8_64;
                    v10 = v36;
                }
            }
        }
    break_b49:
        if (__builtin_expect(!!(this->f0x1c3_8 == 1 && v7 != NULL && this->f0x60_8 == 3 && *(uint8_t *)(((char *)(v7)) + 886) == 1 && (*(uint8_t *)(((char *)(v7)) + 884) & 1) == 0), 0)) {
            v41 = ((char *)(v7)) + 848;
            sub_1441f8bb0(((char *)((void *)this)) + 144, local_3c88);
            sub_145a14740(v41, local_3c88);
            *(uint8_t *)(((char *)(v7)) + 885) = 1;
        }
        local_3bf8 = (uint64_t)&g_146696f80;
        v1 = sub_144e2aa90(local_3be8);
        return v1;
    }
    this->f0x61_8 = 4;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return v1;
}

uint64_t class_14669d880__vf16(void)
{
    return (uint64_t)&g_149fece38;
}

void class_14669d880::vf17(uint32_t a2, struct s_144904610_2 *a3)
{
    if (__builtin_expect(!!(a2 > 5), 0)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        ((uint64_t (*)(FD_ANYARGS))sub_144904670)(this, a3->f0x0_32, a3->f0x8_64, &g_14676ea08); return;
    case 1:
        ((uint128_t (*)(FD_ANYARGS))sub_144904a90)(this, a3->f0x0_32, a3->f0x8_64, &g_14676ea08); return;
    case 2:
        ((uint128_t (*)(FD_ANYARGS))sub_144905010)(this, a3->f0x0_32, a3->f0x8_64, &g_14676ea08); return;
    case 3:
        ((uint128_t (*)(FD_ANYARGS))sub_1449056d0)(this, a3->f0x0_32, a3->f0x8_64, &g_14676ea08); return;
    case 4:
        sub_144905e10(this, a3->f0x0_32); return;
    case 5:
        ((void (*)(FD_ANYARGS))sub_1449061e0)(this, a3->f0x0_32, a3->f0x8_64, &g_14676ea08); return;
    default:
        __unreachable();
    }
}

uint64_t sub_144904670(struct class_14669d880 *a1, uint32_t a2, struct s_1449062d0_1 *a3)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v19;
    struct s_144e4df70_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    uint64_t v17, v33;
    struct s_144f62a80_2 *v18;
    uint8_t local_3c28[29];
    uint128_t local_3c08;
    uint128_t local_3bf8;
    uint128_t local_3be8;
    uint128_t local_3bd8;
    uint128_t local_3bc8;
    uint8_t local_3bb8[64];
    uint64_t local_3b78;
    uint8_t local_3b68[15144];

    __chkstk();
    if (a2 == 4) {
        return sub_1449062d0(a1, a3);
    }
    if (a2 == 1) {
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        v3 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144906440(a1, v3, (uint32_t)(int8_t)a1->f0x60_8);
        sub_144906630(a1, ((struct class_146699460 *)(&local_3b78)), v3);
        if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) == 0) {
            local_3c08 = u128(0x4000000040000000, 0x4000000040000000);
            sub_144907430(&local_3bf8, ((struct class_146699460 *)(&local_3b78)), &local_3c08);
            v4 = local_3bf8;
            VCALL(&local_3b78, 17)(&local_3b78, local_3bb8);
            v5 = *(uint128_t *)&local_3bb8[16];
            v6 = *(uint128_t *)&local_3bb8[32];
            v7 = *(uint128_t *)&local_3bb8[48];
            v8 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v6, v5, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
            v9 = (uint32_t)v8;
            v10 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_3bb8, v7)));
            v11 = v_shuffle32x4(v10, v7, 0, 1, 2, 7);
            v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v13 = v_fround_rtz32x4(v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12)));
            v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
            v15 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v7), 0, 1, 2, 7);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_3c28 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
            sub_144907580(((struct s_14036ec00_0 *)(a1->f0x10_64)), local_3c28);
            a1->f0x61_8 = 4;
        } else {
            a1->f0x61_8 = 1;
        }
        a1->f0x62_8 = a1->f0x62_8 | 2;
        local_3b78 = (uint64_t)&g_146696f80;
        v17 = (uint64_t)local_3b68;
    } else {
        if (a2 != 0) {
            return 0x3c30;
        }
        *(uint64_u *)local_3c28 = 0;
        *(uint32_u *)&local_3c28[8] = 5;
        *(uint32_u *)&local_3c28[24] = 0;
        *(uint8_t *)&local_3c28[28] = 0;
        *(uint64_u *)&local_3c28[16] = 0xffffffff00000000;
        v18 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint8_t *)(((char *)(v19)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v18);
        if (*(uint64_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b68[15136] + 8)))) + 144) != 0) {
            *(uint32_u *)local_3bb8 = 3;
            *(uint64_u *)&local_3bb8[4] = 0x3f40000000000000;
            sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_3bb8)), ((struct s_140077fc0_33 *)(local_3c28)), 0);
        }
        local_3be8 = u128(0x4000000040000000, 0x4000000040000000);
        sub_144907430(&local_3bd8, ((struct class_146699460 *)(&local_3b78)), &local_3be8);
        v20 = local_3bd8;
        VCALL(&local_3b78, 17)(&local_3b78, local_3bb8);
        v21 = *(uint128_t *)&local_3bb8[16];
        v22 = *(uint128_t *)&local_3bb8[32];
        v23 = *(uint128_t *)&local_3bb8[48];
        v24 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v21, v_shuffle32x4(v22, v21, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
        v25 = (uint32_t)v24;
        v26 = v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_3bb8, v23)));
        v27 = v_shuffle32x4(v26, v23, 0, 1, 2, 7);
        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v29 = v_fround_rtz32x4(v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28)));
        v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v23), 0, 1, 2, 7);
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_3bc8 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
        sub_144907580(((struct s_14036ec00_0 *)(a1->f0x10_64)), &local_3bc8);
        sub_144908310(((struct s_1448f5a30_0 *)(((char *)((void *)a1)) + 144)));
        sub_144908310(((struct s_1448f5a30_0 *)(((char *)((void *)a1)) + 224)));
        local_3b78 = (uint64_t)&g_146696f80;
        v17 = (uint64_t)local_3b68;
    }
    v33 = sub_144e2aa90(((void *)(v17)));
    return v33;
}

uint128_t sub_144904a90(struct class_14669d880 *a1, uint32_t a2, struct s_1449062d0_1 *a3)
{
    uint128_t xmm0;
    void *v1, *v5, *v7, *v12, *v33;
    struct s_144904a90_35 *v2;
    struct s_144904a90_37 *v3;
    struct s_144f62a80_2 *v4;
    struct s_144904a90_39 *v6;
    struct class_1465e3520 *v8;
    struct class_1465e2860 *v9;
    struct s_144e4df70_0 *v10;
    struct s_144f62a80_2 *v11;
    uint128_t v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint64_t v14, v15, v16, v17, v31, v34;
    struct s_144f62a80_2 *v32;
    struct s_144904a90_36 *v35;
    uint32_t v36;
    uint128_t local_3bf8;
    uint128_t local_3be8;
    uint128_t local_3bd8;
    uint8_t local_3bc8[64];
    uint64_t local_3b88;
    uint8_t local_3b78[15144];

    __chkstk();
    if (a2 > 6) {
        return xmm0;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_1449063e0(a1, (uint32_t)(int8_t)a1->f0x60_8);
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = (struct s_144904a90_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
        if ((v2->f0x90_8 & 1) != 0) {
            if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 2, 0) == 0) {
                *(uint32_u *)(sub_141606b70(((struct s_14036ec40_0 *)(a1)), 2) + 48) = 2;
            }
        } else {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        }
        v3 = (struct s_144904a90_37 *)a1->f0x20_64;
        v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
        v6 = (struct s_144904a90_39 *)((uint64_t (*)(FD_ANYARGS))sub_144f62370)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8),   &xmm0);
        if (__builtin_expect(!!(v6->f0x90_64 != 0), 0)) {
            v7 = (void *)sub_1449065d0(a1);
            ((struct class_1465e2418 *)((struct class_1465e2418 *)local_3bc8))->ctor();
            sub_141373140(v7, ((struct class_146696f80 *)(&local_3b88)), 0x7ffff, v3->f0xa0_32, ((uint64_t)(local_3bc8)));
            v8 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 1, 0);
            v8->f0x28_32 = 0x3d4ccccd;
            v8->f0x30_32 = (uint32_t)sub_1407f4f10(v8);
            v8->f0x2c_32 = 0x3d4ccccd;
            v8->f0x30_32 = (uint32_t)sub_1407f4f10(v8);
            sub_141827d60(v8, &local_3b88, 63, 0x4d7a5337, ((uint64_t)(((char *)((void *)v3)) + 32)));
            v9 = (struct class_1465e2860 *)sub_14578f630(((struct s_14036ec40_0 *)(a1)), 3);
            ((void (*)(FD_ANYARGS))sub_1415fe3d0)(v9, &local_3b88, 0x4fffff, v3->f0x1bc_32,   &xmm0);
        }
        break;
    case 1:
        v10 = (struct s_144e4df70_0 *)((void * (*)(FD_ANYARGS))sub_14036ec00)(a1->f0x10_64, 32);
        sub_144ff7ca0(v10, 0xe4b79f52);
        v11 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v11);
        sub_144906440(a1, v10, (uint32_t)(int8_t)a1->f0x60_8);
        ((void (*)(FD_ANYARGS))sub_144906630)(a1, &local_3b88, v10,   &v13);
        if (a1->f0x1c0_8 == 1) {
            if (__builtin_expect(!!(a1->f0x1c1_8 == 1), 1)) {
                v14 = a1->f0x88_64;
                v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                a1->f0x88_64 = v15;
                sub_144e4df00(v10, 0x8df82e5c, insert128(v13, as_u32((float)(int32_t)((uint32_t)v15 & 0x7fffff) * 1.1920929e-7f), 0, 32));
                v16 = a1->f0x88_64;
                v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                a1->f0x88_64 = v17;
                sub_144e4df00(v10, 0xc4ef9fd9, insert128(__clobbered_xmm1, as_u32((float)(int32_t)((uint32_t)v17 & 0x7fffff) * 1.1920929e-7f), 0, 32));
                a1->f0x1c1_8 = 0;
            }
        }
        local_3bf8 = u128(0x4000000040000000, 0x4000000040000000);
        sub_144907430(&local_3be8, ((struct class_146699460 *)(&local_3b88)), &local_3bf8);
        v18 = local_3be8;
        VCALL(&local_3b88, 17)(&local_3b88, local_3bc8);
        v19 = *(uint128_t *)&local_3bc8[16];
        v20 = *(uint128_t *)&local_3bc8[32];
        v21 = *(uint128_t *)&local_3bc8[48];
        v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v19, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18);
        v23 = (uint32_t)v22;
        v24 = v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_3bc8, v21)));
        v25 = v_shuffle32x4(v24, v21, 0, 1, 2, 7);
        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v27 = v_fround_rtz32x4(v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26)));
        v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
        v29 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_3bd8 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
        sub_144907580(((struct s_14036ec00_0 *)(a1->f0x10_64)), &local_3bd8);
        ((void (*)(FD_ANYARGS))sub_1449076e0)(a1, &local_3b88,   &xmm0);
        local_3b88 = (uint64_t)&g_146696f80;
        v31 = (uint64_t)local_3b78;
        sub_144e2aa90(((void *)(v31)));
        return xmm0;
    case 2:
        v32 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 32);
        v33 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v33)) + ((uint64_t)*(uint8_t *)(((char *)(v33)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v32);
        v34 = ((int32_t (*)(FD_ANYARGS))sub_144907950)(a1, &local_3b88,   &xmm0);
        if ((uint8_t)v34 != 0) {
            a1->f0x61_8 = 2;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        break;
    case 3:
        ((void (*)(FD_ANYARGS))sub_144907b40)(a1, 32);
        sub_144906c60(((struct s_1448f5a30_0 *)(((char *)((void *)a1)) + 144)), a1->f0x40_32);
        return sub_144906c60(((struct s_1448f5a30_0 *)(((char *)((void *)a1)) + 224)), a1->f0x40_32);
    case 4:
        return sub_1449062d0(a1, a3);
    case 5:
        return xmm0;
    case 6:
        ((void (*)(FD_ANYARGS))sub_141372fb0)(a1, 1, 0,   &xmm0);
        a1->f0x1c0_8 = 0;
        v35 = (struct s_144904a90_36 *)a1->f0x1b8_64;
        if (v35 == NULL) {
            return xmm0;
        }
        v36 = atomic_add32((uint64_t)&v35->f0x30_32, 0xffffffff);
        if (v36 == 1) {
            sub_144e3f350(v35);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 64,   &xmm0);
        }
        a1->f0x1b8_64 = 0;
        return xmm0;
    default:
        __unreachable();
    }
    local_3b88 = (uint64_t)&g_146696f80;
    v31 = (uint64_t)local_3b78;
    sub_144e2aa90(((void *)(v31)));
    return xmm0;
}

uint128_t sub_144905010(struct class_14669d880 *a1, uint32_t a2, struct s_1449062d0_1 *a3)
{
    uint128_t xmm0;
    struct s_144905010_33 *v1, *v25;
    struct s_144f62a80_2 *v2;
    void *v3, *v5, *v8, *v28, *v31;
    struct s_144905010_36 *v4;
    struct s_144e4df70_0 *v6;
    struct s_144f62a80_2 *v7;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v32, v33, v34,
        v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46;
    uint64_t v10, v11, v29, v49;
    struct class_1465e3520 *v27;
    struct s_144f62a80_2 *v30;
    uint8_t v38;
    float v47, v48;
    uint8_t local_3c18[64];
    uint128_t local_3bd8;
    uint128_t local_3bc8;
    uint128_t local_3bb8;
    uint128_t local_3ba8;
    uint64_t local_3b98;
    uint8_t local_3b88[15144];

    __chkstk();
    if (__builtin_expect(!!(a2 > 6), 0)) {
        return xmm0;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_1449063e0(a1, (uint32_t)(int8_t)a1->f0x60_8);
        v1 = (struct s_144905010_33 *)a1->f0x20_64;
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        v4 = (struct s_144905010_36 *)((uint64_t (*)(FD_ANYARGS))sub_144f62370)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8),   &xmm0);
        if (v4->f0x90_64 != 0) {
            v5 = (void *)sub_1449065d0(a1);
            *(ptr_u *)local_3c18 = (void *)&g_14669b6a0;
            *(uint128_t *)&local_3c18[16] = *(uint128_t *)(((char *)((void *)v1)) + 240);
            *(uint64_u *)&local_3c18[32] = v1->f0x100_64;
            ((int32_t (*)(FD_ANYARGS))sub_141373140)(v5, &local_3b98, 0x4fffff, 0xe4df46d5, local_3c18,   &xmm0);
        }
        break;
    case 1:
        v6 = (struct s_144e4df70_0 *)((void * (*)(FD_ANYARGS))sub_14036ec00)(a1->f0x10_64, 60);
        sub_144ff7ca0(v6, 0xe4b79f52);
        v7 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v7);
        sub_144906440(a1, v6, (uint32_t)(int8_t)a1->f0x60_8);
        ((void (*)(FD_ANYARGS))sub_144906630)(a1, &local_3b98, v6,   &v9);
        if (a1->f0x1c0_8 == 1) {
            if (__builtin_expect(!!(a1->f0x1c2_8 == 1), 1)) {
                v10 = a1->f0x88_64;
                v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                a1->f0x88_64 = v11;
                sub_144e4df00(v6, 0xe7a8f667, insert128(v9, as_u32((float)(int32_t)((uint32_t)v11 & 0x7fffff) * 1.1920929e-7f), 0, 32));
                a1->f0x1c2_8 = 0;
            }
        }
        local_3bc8 = u128(0x4000000040000000, 0x4000000040000000);
        sub_144907430(&local_3bb8, ((struct class_146699460 *)(&local_3b98)), &local_3bc8);
        v12 = local_3bb8;
        VCALL(&local_3b98, 17)(&local_3b98, local_3c18);
        v13 = *(uint128_t *)&local_3c18[16];
        v14 = *(uint128_t *)&local_3c18[32];
        v15 = *(uint128_t *)&local_3c18[48];
        v16 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v13, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12);
        v17 = (uint32_t)v16;
        v18 = v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)local_3c18, v15)));
        v19 = v_shuffle32x4(v18, v15, 0, 1, 2, 7);
        v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v21 = v_fround_rtz32x4(v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20)));
        v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        v23 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v15), 0, 1, 2, 7);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_3ba8 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
        sub_144907580(((struct s_14036ec00_0 *)(a1->f0x10_64)), &local_3ba8);
        v25 = (struct s_144905010_33 *)a1->f0x20_64;
        if (*(uint64_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8)))) + 144) != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_1449075b0)(a1, &local_3b98,   &v26);
            if (v25->f0x1a8_f32 > as_f32((uint32_t)v26)) {
                if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0) == 0) {
                    v27 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 1, 0);
                    v27->f0x28_32 = 0x3d4ccccd;
                    v27->f0x30_32 = (uint32_t)sub_1407f4f10(v27);
                    v27->f0x2c_32 = 0x3d4ccccd;
                    v27->f0x30_32 = (uint32_t)sub_1407f4f10(v27);
                    sub_141827d60(v27, &local_3b98, 13, 0x4d7a5337, ((uint64_t)(((char *)((void *)v25)) + 96)));
                    v28 = (void *)sub_1449065d0(a1);
                    *(ptr_u *)local_3c18 = (void *)&g_14669b6a0;
                    *(uint128_t *)&local_3c18[16] = *(uint128_t *)(((char *)((void *)v25)) + 288);
                    *(uint64_u *)&local_3c18[32] = v25->f0x130_64;
                    sub_141373140(v28, ((struct class_146696f80 *)(&local_3b98)), 0x4fffff, 0xe4df46d5, ((uint64_t)(local_3c18)));
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_1449076e0)(a1, &local_3b98,   &xmm0);
        local_3b98 = (uint64_t)&g_146696f80;
        v29 = (uint64_t)local_3b88;
        sub_144e2aa90(((void *)(v29)));
        return xmm0;
    case 2:
        v30 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 60);
        v31 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v31)) + ((uint64_t)*(uint8_t *)(((char *)(v31)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v30);
        xmm0 = (uint128_t)a1->f0x198_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (__builtin_expect(!!(100000.0f > as_f32((uint32_t)xmm0)), 0)) {
            ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b98))->vf19(&local_3bd8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v32 = local_3bd8;
            VCALL(&local_3b98, 17)(&local_3b98, local_3c18);
            v33 = *(uint128_t *)&local_3c18[16];
            v34 = *(uint128_t *)&local_3c18[32];
            v35 = *(uint128_t *)&local_3c18[48];
            v36 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v33, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32);
            v37 = (uint32_t)v36;
            v38 = 3;
            v39 = v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)local_3c18, v35)));
            v40 = v_shuffle32x4(v39, v35, 0, 1, 2, 7);
            v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v42 = v_fround_rtz32x4(v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41)));
            v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v44 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v35), 0, 1, 2, 7);
            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
            v47 = as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2)) - a1->f0x198_f32;
            v48 = *(float_u *)(a1->f0x20_64 + 428);
            if (v48 > v47) {
                xmm0 = (uint128_t)as_u32(v48);
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_1449075b0)(a1, &local_3b98,   &xmm0);
                if (!(a1->f0x40_f32 * 4.0f > as_f32((uint32_t)xmm0))) {
                    if (!(1.0f > v47) || (int32_t)a1->f0xd4_32 <= 0) {
                        v49 = ((int32_t (*)(FD_ANYARGS))sub_144907950)(a1, &local_3b98,   &xmm0);
                        if ((uint8_t)v49 != 0) break;
                        v38 = 1;
                    } else {
                        xmm0 = 0x3f800000;
                    }
                }
            }
            a1->f0x61_8 = v38;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        break;
    case 3:
        ((void (*)(FD_ANYARGS))sub_144907b40)(a1, 60);
        sub_144906c60(((struct s_1448f5a30_0 *)(((char *)((void *)a1)) + 144)), a1->f0x40_32);
        return sub_144906c60(((struct s_1448f5a30_0 *)(((char *)((void *)a1)) + 224)), a1->f0x40_32);
    case 4:
        return sub_1449062d0(a1, a3);
    case 5:
        return xmm0;
    case 6:
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_141372fb0)(((struct s_14036ec40_0 *)(a1)), 1, 0)));
    default:
        __unreachable();
    }
    local_3b98 = (uint64_t)&g_146696f80;
    v29 = (uint64_t)local_3b88;
    sub_144e2aa90(((void *)(v29)));
    return xmm0;
}

uint128_t sub_1449056d0(struct class_14669d880 *a1, uint32_t a2, struct s_1449062d0_1 *a3)
{
    uint128_t xmm0;
    struct s_1449056d0_33 *v1, *v11;
    struct s_144f62a80_2 *v2;
    void *v3, *v5, *v9, *v13, *v16;
    struct s_1449056d0_36 *v4;
    struct s_1449056d0_39 *v6;
    struct s_144e4df70_0 *v7;
    struct s_144f62a80_2 *v8;
    uint64_t v10, v19, v29, v49;
    struct s_144f62a80_2 *v12;
    float v14, v26, v50;
    uint32_t v15, v34;
    uint128_t v17, v18, v20, v21, v22, v23, v24, v25, v27, v28, v30, v31, v32, v33, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint8_t local_3c98[64];
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint128_t local_3c38;
    uint128_t local_3c28;
    uint128_t local_3c18;
    uint128_t local_3c08;
    uint8_t local_3bf8[12];
    uint8_t local_3be8[64];
    uint8_t local_3ba8[16];
    uint8_t local_3b98[15144];

    __chkstk();
    if (a2 > 6) {
        return xmm0;
    }
    switch ((uint64_t)a2) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_144906200)(a1, 88);
        sub_1449063e0(a1, (uint32_t)(int8_t)a1->f0x60_8);
        v1 = (struct s_1449056d0_33 *)a1->f0x20_64;
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        sub_144906580(a1);
        sub_1449065b0(a1);
        a1->f0x1c3_8 = 0;
        v4 = (struct s_1449056d0_36 *)((uint64_t (*)(FD_ANYARGS))sub_144f62370)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8),   &xmm0);
        if (v4->f0x90_64 != 0) {
            v5 = (void *)sub_1449065d0(a1);
            *(ptr_u *)local_3c98 = (void *)&g_14669b6a0;
            *(uint128_t *)&local_3c98[16] = *(uint128_t *)(((char *)((void *)v1)) + 336);
            *(uint64_u *)&local_3c98[32] = v1->f0x160_64;
            sub_141373140(v5, ((struct class_146696f80 *)(local_3ba8)), 0x4fffff, 0xe4df46d5, ((uint64_t)(local_3c98)));
            v6 = ((struct s_1410ab500_1 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) + 144)));
            *(uint128_t *)(((char *)((void *)v6)) + 848) = 0;
            v6->f0x374_32 = 0;
            *(uint64_u *)(((char *)((void *)v6)) + 864) = 0;
            *(uint64_u *)(((char *)((void *)v6)) + 872) = 0x3f800000;
            xmm0 = 0;
        }
        break;
    case 1:
        v7 = (struct s_144e4df70_0 *)((void * (*)(FD_ANYARGS))sub_14036ec00)(a1->f0x10_64, 88);
        sub_144ff7ca0(v7, 0x7b083818);
        v8 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v8);
        sub_144906440(a1, v7, (uint32_t)(int8_t)a1->f0x60_8);
        ((void (*)(FD_ANYARGS))sub_144906630)(a1, local_3ba8, v7,   &xmm0);
        *(ptr_u *)local_3ba8 = (void *)&g_146696f80;
        v10 = (uint64_t)local_3b98;
        sub_144e2aa90(((void *)(v10)));
        return xmm0;
    case 2:
        v11 = (struct s_1449056d0_33 *)a1->f0x20_64;
        v12 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 88);
        v13 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint8_t *)(((char *)(v13)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v12);
        v14 = a1->f0x48_f32;
        if (v14 > v11->f0x1b4_f32) {
            v15 = -(int32_t)(v11->f0x1b8_f32 < v14);
            v16 = (void *)sub_1449065d0(a1);
            v17 = *(uint128_t *)(((char *)((void *)v11)) + 384);
            v18 = ~v15 & 0x3f800000;
            *(ptr_u *)local_3c98 = (void *)&g_14669b6a0;
            *(uint128_t *)&local_3c98[16] = v17;
            *(uint64_u *)&local_3c98[32] = v_fmul32x4((uint128_t)v11->f0x190_64, v_shuffle32x4(v18, v18, 0, 0, 0, 0));
            sub_141373140(v16, ((struct class_146696f80 *)(local_3ba8)), 0x7ffff, 0xe4df46d5, ((uint64_t)(local_3c98)));
            v19 = ((uint64_t (*)(FD_ANYARGS))sub_141373030)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8),   &xmm0);
            if ((uint8_t)v19 != 0) {
                a1->f0x61_8 = 5;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                break;
            }
        }
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3ba8))->vf22(local_3bf8);
        v20 = *(uint32_u *)local_3bf8;
        v21 = *(uint32_u *)&local_3bf8[4];
        v22 = *(uint32_u *)&local_3bf8[8];
        VCALL(local_3ba8, 17)(local_3ba8, local_3c98);
        v23 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&local_3c98[32], v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&local_3c98[16], v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_3c98)));
        local_3c08 = v23;
        sub_144906a90(a1, &local_3c08);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        sub_144906b20(a1, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        if (a1->f0x48_f32 > v11->f0x1b4_f32) {
            if (a1->f0x18c_f32 > v11->f0x1b0_f32) {
                if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) + 123) != 1) {
                    v26 = 3.4028235e38f;
                } else {
                    v27 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) + 48);
                    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3ba8[8]))) == 0), 0)) {
                        v28 = 0;
                    } else {
                        v29 = VCALL(local_3ba8, 30)(local_3ba8, 0);
                        VCALL(local_3ba8, 33)(local_3ba8, (uint32_t)v29, local_3c98);
                        v28 = *(uint128_t *)&local_3c98[16];
                    }
                    VCALL(local_3ba8, 17)(local_3ba8, local_3c98);
                    v30 = *(uint128_t *)&local_3c98[16];
                    v31 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v30, v_shuffle32x4(v30, *(uint128_u *)&local_3c98[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28);
                    VCALL(local_3ba8, 17)(local_3ba8, local_3be8, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v32 = (uint32_t)v31;
                    v33 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), *(uint128_u *)&local_3be8[32], v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), *(uint128_u *)&local_3be8[16], v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_t *)local_3be8, *(uint128_u *)&local_3be8[48])));
                    v26 = as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2)) - as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2));
                }
                v34 = a1->f0xd0_32;
                if ((uint8_t)sub_144906b70(v34) == 0) {
                    xmm0 = v34;
                } else {
                    ((struct class_146699e40 *)((struct class_146699e40 *)local_3ba8))->vf19(&local_3c18, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    v35 = local_3c18;
                    VCALL(local_3ba8, 17)(local_3ba8, local_3c98);
                    v36 = *(uint128_t *)&local_3c98[16];
                    v37 = *(uint128_t *)&local_3c98[32];
                    v38 = *(uint128_t *)&local_3c98[48];
                    v39 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v36, v_shuffle32x4(v37, v36, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35);
                    v40 = (uint32_t)v39;
                    v41 = v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)local_3c98, v38)));
                    v42 = v_shuffle32x4(v41, v38, 0, 1, 2, 7);
                    v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v44 = v_fround_rtz32x4(v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43, v43)));
                    v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
                    v46 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v38), 0, 1, 2, 7);
                    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v48 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                    local_3c38 = *(uint128_t *)(((char *)((void *)a1)) + 176);
                    local_3c28 = v48;
                    local_3c58 = u128(0x3f800000, 0x0);
                    local_3c48 = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46);
                    xmm0 = sub_144906b80(&local_3c28, &local_3c38, &local_3c48, &local_3c58);
                    v26 = f32_min_x86(v26, as_f32((uint32_t)xmm0));
                }
                if (v26 > 1.0f) {
                    a1->f0x61_8 = 1;
                    a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                    break;
                }
            }
        }
        v49 = ((uint64_t (*)(FD_ANYARGS))sub_1414508c0)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8),   &xmm0);
        if ((uint8_t)v49 != 0) {
            v50 = a1->f0x48_f32;
            if (!(v50 > v11->f0x1b4_f32)) {
                xmm0 = (uint128_t)as_u32(v50);
            } else {
                a1->f0x61_8 = 5;
                a1->f0x62_8 = a1->f0x62_8 | 2;
                xmm0 = (uint128_t)as_u32(v50);
            }
        }
        break;
    case 3:
        return sub_144906c60(((struct s_1448f5a30_0 *)(((char *)((void *)a1)) + 144)), a1->f0x40_32);
    case 4:
        return sub_1449062d0(a1, a3);
    case 5:
        return xmm0;
    case 6:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_141372fb0)(((struct s_14036ec40_0 *)(a1)), 0, 0)));
    default:
        __unreachable();
    }
    *(ptr_u *)local_3ba8 = (void *)&g_146696f80;
    v10 = (uint64_t)local_3b98;
    sub_144e2aa90(((void *)(v10)));
    return xmm0;
}

void sub_144905e10(struct class_14669d880 *a1, uint32_t a2)
{
    struct s_144ff7ca0_0 *v1;
    void *v2, *v8, *v21;
    struct s_144905e10_35 *v3;
    struct s_144905e10_42 *v4;
    struct s_144905e10_37 *v5;
    struct s_144e4e250_0 *v6;
    struct s_144f62a80_2 *v7;
    float v9, v10;
    uint128_t v11, v12, v14, v15, v16, v17, v18;
    uint64_t v13;
    struct s_141266040_0 *v19;
    struct s_144f62a80_2 *v20;
    struct s_144905e10_41 *v22;
    uint32_t v23;
    uint8_t local_3c28[48];
    uint8_t local_3be8[64];
    uint8_t local_3ba8[16];
    uint8_t local_3b98[15144];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_144906200)(a1, 116);
        sub_1449063e0(a1, (uint32_t)(int8_t)a1->f0x60_8);
        v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144ff7ca0(v1, 0x39a98e90);
        sub_144ff7ca0(v1, 0x2570a839);
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v3 = (struct s_144905e10_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
        if ((v3->f0x90_8 & 1) == 0) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0); return;
        }
        v4 = (struct s_144905e10_42 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 2, 0);
        if (v4 != NULL) {
            v4->f0x30_32 = 2;
        }
        break;
    case 1:
        v5 = (struct s_144905e10_37 *)a1->f0x20_64;
        v6 = (struct s_144e4e250_0 *)((void * (*)(FD_ANYARGS))sub_14036ec00)(a1->f0x10_64, 116);
        v7 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 116);
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v7);
        sub_144906440(a1, v6, (uint32_t)(int8_t)a1->f0x60_8);
        v9 = v5->f0x1d8_f32;
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) + 123) != 1) {
            v10 = 3.4028235e38f;
        } else {
            v11 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) + 48);
            if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3ba8[8]))) == 0), 0)) {
                v12 = 0;
            } else {
                v13 = VCALL(local_3ba8, 30)(local_3ba8, 0);
                VCALL(local_3ba8, 33)(local_3ba8, (uint32_t)v13, local_3c28);
                v12 = *(uint128_t *)&local_3c28[16];
            }
            VCALL(local_3ba8, 17)(local_3ba8, local_3c28);
            v14 = *(uint128_t *)&local_3c28[16];
            v15 = v_fmul32x4(v12, v_fadd32x4(v_shuffle32x4(v14, v_shuffle32x4(v14, *(uint128_u *)&local_3c28[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(local_3ba8, 17)(local_3ba8, local_3be8, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = (uint32_t)v15;
            v17 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_3be8[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_3be8[16], v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_t *)local_3be8, *(uint128_u *)&local_3be8[48])));
            v18 = v_shuffle64x2(v17, v17, 1, 2);
            v10 = as_f32((uint32_t)v18) - as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
        }
        if (!(v9 > v10)) goto L_b20;
        sub_144ff7ca0(v6, 0xfa9b6c5);
        goto L_b20;
    case 2:
        v19 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40((uint64_t)(g_14676ea74));
        *(uint32_u *)local_3c28 = 0;
        sub_141266040(v19, 0x98f5fde0, local_3c28);
        if (*(uint32_u *)local_3c28 == 0xcdd95bc1) {
            v20 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v21 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_146699e40 *)((struct class_146699e40 *)local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint8_t *)(((char *)(v21)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v20);
            if ((uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) == 0) goto L_b20;
            a1->f0x61_8 = 5;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            goto L_b20;
        }
        break;
    case 3: case 4: case 5:
        break;
    case 6:
        a1->f0x1c0_8 = 0;
        v22 = (struct s_144905e10_41 *)a1->f0x1b8_64;
        if (v22 != NULL) {
            v23 = atomic_add32((uint64_t)&v22->f0x30_32, 0xffffffff);
            if (v23 == 1) {
                ((void (*)(FD_ANYARGS))sub_144e3f350)(v22, 116);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 64);
            }
            a1->f0x1b8_64 = 0;
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b20:
    *(ptr_u *)local_3ba8 = (void *)&g_146696f80;
    sub_144e2aa90(local_3b98);
    return;
}

void sub_1449061e0(struct class_14669d880 *a1, uint32_t a2, struct s_1449062d0_1 *a3)
{
    if (a2 == 4) {
        sub_1449062d0(a1, a3); return;
    }
    if (a2 != 0) {
        return;
    }
    sub_144906200(a1); return;
}

void sub_144906200(struct class_14669d880 *a1)
{
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 6, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 7, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 8, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 9, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 10, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 11, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 12, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 13, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 14, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 15, 0); return;
}

uint64_t sub_1449062d0(struct class_14669d880 *a1, struct s_1449062d0_1 *a2)
{
    struct s_1449062d0_34 *v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v4;
    uint64_t local_76b8;
    uint8_t local_76a8[15168];
    uint64_t local_3b68;
    uint8_t local_3b58[15168];

    __chkstk();
    v1 = (struct s_1449062d0_34 *)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 1)) {
        v1 = (struct s_1449062d0_34 *)a1->f0x20_64;
        if (v1->f0x1dc_8 == 1) {
            v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
            v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_146699e40 *)((struct class_146699e40 *)&local_76b8))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a2->f0x8_64)));
            sub_1408c8140(((struct class_146696f80 *)(&local_76b8)), &local_3b68, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            local_76b8 = (uint64_t)&g_146696f80;
            sub_144e2aa90(local_76a8);
            local_3b68 = (uint64_t)&g_146696f80;
            v1 = (struct s_1449062d0_34 *)sub_144e2aa90(local_3b58);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_1449063e0(struct class_14669d880 *a1, int32_t a2)
{
    struct class_1463ce850 *v1;
    uint32_t v2;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v2 = (uint32_t)((uint8_t (*)(FD_ANYARGS))v1->vt->vf52)(v1)   ^ 7;
    sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x37f8b67a, a2 > 1 ? v2 : 3);
    return sub_144906550(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0xd973cfb1, v2);
}

void sub_144906440(struct class_14669d880 *a1, struct s_144e4e250_0 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144906440_33 *v2;
    uint32_t v3;

    sub_1449063e0(a1, a3);
    if (__builtin_expect(!!(a1->f0x1c0_8 != 0), 0)) {
        return;
    }
    v1 = sub_144906510(((struct s_14010ab40_32 *)(a1->f0x28_64)), a3);
    a1->f0x1c0_8 = v1;
    sub_144e4e150(a2, 0x2338c47, (uint8_t)v1);
    v2 = (struct s_144906440_33 *)a1->f0x1b8_64;
    if (a1->f0x1c0_8 == 0) {
        if (v2 == NULL) {
            v2 = (struct s_144906440_33 *)sub_141beae30(((struct s_1410eb190_0 *)(a1)), ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))));
            a1->f0x1b8_64 = (uint64_t)v2;
        }
        sub_144ffb190(a2, 0xac2e87ba, v2, 1); return;
    }
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
        a1->f0x1b8_64 = 0;
    }
    return;
}

uint64_t sub_144906510(struct s_141011a90_0 *a1, uint32_t a2)
{
    uint64_t rax;

    if (a2 <= 2) {
        return sub_144906530(0xd973cfb1);
    }
    if (a2 != 3) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_141011a90(a1, 0x37f8b67a);
}

uint64_t sub_144906530(uint32_t a1)
{
    uint64_t rax;
    struct class_1463ce850 *v1;

    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    return v1->vt->vf51(v1, a1);
}

uint64_t sub_144906550(struct s_144906550_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    struct class_1463ce850 *v1;

    if (a2 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    return v1->vt->vf50(v1, *(uint64_u *)(a1->f0x38_64 + 152), a2, a3);
}

void sub_144906580(struct class_14669d880 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 320) = v256(0, 0, 0, 0);
    a1->f0x190_32 = 0;
    return;
}

void sub_1449065b0(struct class_14669d880 *a1)
{
    a1->f0x180_64 = 0;
    a1->f0x188_32 = 0;
    a1->f0x194_32 = 0;
    return;
}

void *sub_1449065d0(struct class_14669d880 *a1)
{
    struct class_1465e2ae0 *v1;

    v1 = (struct class_1465e2ae0 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 0, 0);
    if (v1 == NULL) {
        v1 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0);
        v1->f0x28_32 = 0;
        v1->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v1)));
        v1->f0x2c_32 = 0;
        v1->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v1)));
    }
    return (void *)v1;
}

void sub_144906630(struct class_14669d880 *a1, struct class_146699460 *a2, struct s_144e4df70_0 *a3)
{
    uint8_t v1;
    int32_t v2, v34;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v22, v32, v33;
    uint64_t v5, v28, v29, v30;
    float v15, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v31;
    struct s_144906630_35 *v16;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[17];
    uint8_t local_c0[16];
    uint128_t local_a8;

    local_f8 = *(uint128_t *)&a1->f0x40_32;
    sub_144906c90(&local_f8, ((char *)((void *)a1)) + 412, 1.0f, 40.0f);
    sub_144e4df00(a3, 0x2b31fba3, a1->f0x19c_32);
    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_d8[8] = a2;
    *(uint8_t *)&local_d8[16] = v1;
    *(ptr_u *)local_d8 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_d8))->vf1(&local_118);
    v2 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(((struct class_146696f80 *)(a2)), v2, ((struct s_14031f560_33 *)(local_c0)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_c0)), *(uint64_u *)&local_c0[8], ((struct s_14029a420_1 *)(&local_a8)));
    v3 = local_a8;
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))), 0)) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = a2->vt->vf30(a2, v2);
        a2->vt->vf33(a2, (uint32_t)v5, &local_a8);
        v4 = local_a8;
    }
    v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v8 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6))), v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v4, v4, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v3, local_118))));
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_e8);
    v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), local_e8), v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rcpps(u128(0xbe4cccccbe4ccccc, 0xbe4cccccbe4ccccc));
    v14 = v_fmuladd32x4(v_fneg32x4(v13), u128(0xbe4cccccbe4ccccc, 0xbe4cccccbe4ccccc), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = f32_max_x86(f32_fma(as_f32((uint32_t)v14), as_f32((uint32_t)v13), as_f32((uint32_t)v13)) * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) + -1.0f), 0.0f);
    sub_144906d70(a1, a2, a3);
    v16 = (struct s_144906630_35 *)a1->f0x20_64;
    v17 = a1->f0x1a8_f32 - a1->f0x40_f32;
    a1->f0x1a8_f32 = v17;
    if (0.0f >= v17) {
        v18 = v16->f0x1c0_f32;
        v19 = v16->f0x1c4_f32;
        v20 = a1->f0x1b0_f32;
        v21 = f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20);
        v22 = v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(2.0f < a1->f0x1a4_f32), 0, 32), (uint128_t)as_u32(v18), (uint128_t)as_u32((v19 + v18) * 0.5f));
        v23 = v16->f0x1cc_f32;
        v24 = v16->f0x1c8_f32;
        v25 = 1.0f - v23;
        if (v25 >= 1e-6f) {
            v26 = (v21 - v23) / v25;
            v27 = as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26))) * v24;
        } else {
            v27 = as_f32((uint32_t)-(int32_t)(1.0f <= v21) & as_u32(v24));
        }
        v28 = a1->f0x88_64;
        v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
        v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
        a1->f0x1ac_f32 = f32_fma(f32_fma(1.1920929e-7f, (float)(int32_t)((uint32_t)v29 & 0x7fffff), v27), v19 - as_f32((uint32_t)v22), as_f32((uint32_t)v22));
        a1->f0x88_64 = v30;
        v31 = v16->f0x1d0_f32;
        a1->f0x1a8_f32 = f32_fma((float)(int32_t)((uint32_t)v30 & 0x7fffff), (v16->f0x1d4_f32 - v31) * 1.1920929e-7f, v31);
    }
    v32 = insert128(v14, as_u32(f32_min_x86(v15, 1.0f)), 0, 32);
    sub_1449073a0(a1, a3);
    sub_144e4df00(a3, 0x4412cd37, 0.0);
    if (a1->f0x60_8 == 1) {
        v33 = 0;
    } else {
        v33 = 0x3f800000;
    }
    v34 = v16->f0x1a4_32;
    local_108 = *(uint128_t *)&a1->f0x40_32;
    sub_144906c90(&local_108, ((char *)((void *)a1)) + 416, v33, v34);
    sub_144e4df00(a3, 0xc7555135, a1->f0x1a0_32);
    sub_144e4df00(a3, 0xc793c548, a1->f0x1ac_32);
    sub_144e4df00(a3, 0x1b97c28a, v32);
    sub_144e4df00(a3, 0x8f475a8d, a1->f0x1ac_f32 * 12.0f);
    sub_144e4df00(a3, 0xd2d79bff, a1->f0x1ac_f32 * 9.0f);
    if ((uint32_t)((int32_t)(int8_t)a1->f0x60_8 - 1) <= 1) {
        a1->f0x1a4_f32 = a1->f0x1a4_f32 + a1->f0x40_f32;
    }
    return;
}

void sub_144906a90(struct class_14669d880 *a1, void *a2)
{
    void *v1, *v2, *v4;
    uint128_t v3, v5, v8, v9, v10;
    int32_t v6, v7;

    v1 = ((char *)((void *)a1)) + 320;
    v2 = ((char *)((void *)a1)) + 336;
    *(v256_u *)v2 = *(v256_u *)v1;
    v3 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 352), *(uint128_u *)v2);
    v4 = ((char *)((void *)a1)) + 368;
    *(uint128_t *)v4 = v3;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v5 = v_fadd32x4(v3, *(uint128_u *)a2);
    v6 = a1->f0x190_32;
    v7 = (v6 < 2 ? v6 : 2) + 1;
    a1->f0x190_32 = v7;
    v8 = (uint128_t)as_u32((float)v7);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rcpps(v9);
    *(uint128_t *)v4 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v5);
    return;
}

void sub_144906b20(struct class_14669d880 *a1, float a2)
{
    uint64_t v1;
    int32_t v2, v3;

    v1 = a1->f0x180_64;
    a1->f0x184_64 = v1;
    a1->f0x180_f32 = a2;
    v2 = a1->f0x194_32;
    v3 = (v2 < 2 ? v2 : 2) + 1;
    a1->f0x194_32 = v3;
    a1->f0x18c_f32 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 2, 4, 6), v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 3, 5, 7))) + a2) / (float)v3;
    return;
}

int8_t sub_144906b70(float a1)
{
    return 0.2f >= a1;
}

float sub_144906b80(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12;
    float v9, v13;
    uint32_t v10;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), u128(0x3f800000, 0x0));
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (!(as_f32(as_u32(v9) & 0x7fffffff) > 0.01f)) {
        v10 = 0x7f7fffff;
    } else {
        v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2), v6), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v10 = as_u32(v13 / v9);
    }
    return as_f32(v10);
}

float sub_144906c60(struct s_144906c60_0 *a1, float a2)
{
    float v1;

    *(uint128_t *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f800000;
    a1->f0x44_32 = 0;
    v1 = a2 + a1->f0x40_f32;
    a1->f0x40_f32 = v1;
    a1->f0x48_64 = 0;
    return v1;
}

void sub_144906c90(void *a1, void *a2, uint128_t a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint32_u *)a2;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint32_t)a3;
    v4 = (uint128_t)as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)v2));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fcmp_une32x4(0, v5) & ((v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = (uint128_t)as_u32(a4 * *(float_u *)a1);
    v8 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2);
    v9 = v_fsub32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v8);
    v10 = v_fcmp_une32x4(0, v9) & ((v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v10) & v_fcmp_ole32x4(v10, v_fadd32x4(v6, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) != 0) {
        a3 = v8;
    }
    *(uint32_u *)a2 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32);
    return;
}

void sub_144906d70(struct class_14669d880 *a1, struct class_146699460 *a2, struct s_144e4df70_0 *a3)
{
    uint8_t v1, v2, v27, v28;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_148[8] = a2;
    *(uint8_t *)&local_148[16] = v1;
    *(ptr_u *)local_148 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_148))->vf1(&local_e8);
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_148[8] = a2;
    *(uint8_t *)&local_148[16] = v2;
    *(ptr_u *)local_148 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_148))->vf3(&local_f8);
    v3 = local_e8;
    v4 = v_shuffle32x4(v_fmul32x4(0, local_f8), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 1, 2, 7);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_fmuladd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000), v3), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v3);
    v15 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    sub_1415d4170(((struct class_146699020 *)(a2)), local_148);
    v20 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)local_148), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    *(uint128_t *)&local_148[32] = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v22))), 0, 32));
    sub_1415d4170(((struct class_146699020 *)(a2)), local_148);
    v23 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)local_148), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v25))), 0, 32));
    v27 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_148[8] = a2;
    *(uint8_t *)&local_148[16] = v27;
    *(ptr_u *)local_148 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_148))->vf2(&local_108);
    v28 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_148[8] = a2;
    *(uint8_t *)&local_148[16] = v28;
    *(ptr_u *)local_148 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_148))->vf3(&local_118);
    v29 = local_108;
    v30 = v_shuffle32x4(v_fmul32x4(u128(0x3e8a4af03e8a4af0, 0x3e8a4af03e8a4af0), local_118), u128(0x3f767c1f3f767c1f, 0x3f767c1f3f767c1f), 0, 1, 2, 7);
    v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v32 = v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7));
    v33 = v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v31, v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
    v34 = v_fadd32x4(v33, v33);
    v35 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_fmuladd32x4(v34, u128(0x3f767c1f3f767c1f, 0x3f767c1f3f767c1f), v29), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v29);
    v41 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fcmp_olt32x4(0, v43) & v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
    sub_1415d4170(((struct class_146699020 *)(a2)), local_148);
    v46 = v_shuffle32x4(v_fmul32x4(v40, *(uint128_u *)local_148), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v48))), 0, 32));
    sub_1415d4170(((struct class_146699020 *)(a2)), local_148);
    v50 = v_shuffle32x4(v_fmul32x4(v45, *(uint128_u *)local_148), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v52))), 0, 32));
    sub_144e4df00(a3, 0x7a8403db, v26);
    sub_144e4df00(a3, 0x924ee705, v53);
    sub_144e4df00(a3, 0x92007e6e, *(uint128_t *)&local_148[32]);
    sub_144e4df00(a3, 0x4167278b, v49);
    a1->f0x1b0_32 = v26;
    return;
}

void sub_1449073a0(struct class_14669d880 *a1, struct s_144e4df70_0 *a2)
{
    sub_144e4df00(a2, 0x9868acd6, 1.0f);
    sub_144e4df00(a2, 0x365606ec, 0.0);
    sub_144e4df00(a2, 0x7d10c2e, 0.0);
    sub_144e4df00(a2, 0x63ad260e, 1.0f);
    sub_144e4df00(a2, 0x8c29365e, a1->f0x1ac_32);
    sub_144e4df00(a2, 0x41fd1cc3, 0.0); return;
}

void sub_144907430(void *a1, struct class_146699460 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[32];

    a2->vt->vf19(a2, &local_a8, 1);
    a2->vt->vf17(a2, local_98);
    v1 = *(uint128_u *)&local_98[16];
    v2 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v1, v1, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_a8);
    local_c8 = *(uint128_t *)a3;
    sub_141af6940(a2, &local_d8);
    a2->vt->vf22(a2, local_e8);
    local_108 = local_d8;
    local_f8 = v2;
    sub_14169ffe0(&local_f8, local_e8, &local_108, &local_c8, ((uint64_t)(a1)), ((uint64_t)(local_b8)));
    v3 = *(uint128_t *)a1;
    a2->vt->vf17(a2, local_98, &local_108, &local_c8);
    v4 = *(uint128_u *)&local_98[16];
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = rcpps(v5);
    *(uint128_t *)a1 = v_fmul32x4(v3, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6));
    return;
}

void sub_144907580(struct s_14036ec00_0 *a1, void *a2)
{
    sub_144fe4690(((struct s_14003bdc0_0 *)(sub_14036ec00(a1))), 0x9ffd9590, a2); return;
}

__regs_t sub_1449075b0(struct class_14669d880 *a1, struct class_1466998a0 *a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v7;
    float v6;
    uint8_t local_d8[12];
    uint8_t local_c8[16];
    uint8_t local_b8[48];

    if (!(100000.0f > as_f32((uint32_t)((uint128_t)a1->f0x198_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        v1 = 0x42c80000;
    } else {
        a2->vt->vf6(a2, local_c8, 0);
        sub_14069e2c0(((struct s_14001cf40_32 *)(local_c8)), local_d8);
        v2 = *(uint32_u *)local_d8;
        v3 = *(uint32_u *)&local_d8[4];
        v4 = *(uint32_u *)&local_d8[8];
        rax = a2->vt->vf17(a2, local_b8);
        v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_b8[16], v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)local_b8)));
        v6 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
        if (v6 >= 0.0f) {
            v1 = 0x42c80000;
        } else {
            ((float (*)(FD_ANYARGS))sub_144907c80)(a1, a2, __noarg,   &rax,   &v7);
            v1 = insert128(v7, as_u32(as_f32((uint32_t)v7) / v6), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
    }
    return __regs(  rax,   v1);
}

void sub_1449076e0(struct class_14669d880 *a1, struct class_146699460 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6;
    uint32_t v7;
    struct class_1465e2ae0 *v8;
    struct class_1465e3520 *v9;
    uint8_t v10;
    uint8_t local_c0[16];
    uint8_t local_b0[17];
    uint8_t local_98[60];

    if ((int32_t)a1->f0x124_32 < 1) {
        sub_144906200(a1); return;
    }
    v1 = ((char *)((void *)a1)) + 224;
    v2 = 0;
    v3 = (void *)&g_1466a27b8;
    v4 = 5;
    do {
        v5 = (uint32_t)v2;
        if ((uint8_t)sub_144907bb0(((struct s_1448f5a30_0 *)(v1)), a2, v5)   == 0) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), (uint32_t)(v4 - 1), 0);
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), (uint32_t)v4, 0);
        } else {
            v6 = *(uint64_u *)v3;
            v7 = v4 - 1;
            v8 = (struct class_1465e2ae0 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), v7, 0);
            if (v8 == NULL) {
                v8 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), v7, 0);
                v8->f0x2a4_32 = 2;
                v8->f0x28_32 = 0;
                v8->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v8)));
                v8->f0x2c_32 = 0x3dcccccd;
                v8->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v8)));
            }
            *(ptr_u *)local_c0 = (void *)&g_14669bef0;
            *(uint64_u *)&local_c0[8] = v6;
            sub_141373140(v8, ((struct class_146696f80 *)(a2)), ((uint32_t)v2 & 6) == 2 ? (uint64_t)0x3b80 : 0x4fffff, 0xeb55a0f2, ((uint64_t)(local_c0)));
            v9 = (struct class_1465e3520 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), (uint32_t)v4, 0);
            if (v9 == NULL) {
                v9 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), (uint32_t)v4, 0);
                v9->f0xe0_32 = 2;
                v9->f0x2c_32 = 0x3dcccccd;
                v9->f0x30_32 = (uint32_t)sub_1407f4f10(v9);
            }
            v10 = ((uint8_t (*)(FD_ANYARGS))a2->vt->vf10)(a2, v5);
            *(uint64_u *)&local_b0[8] = v10 != 255 ? (uint64_t)a2 : 0;
            *(ptr_u *)local_b0 = (void *)&g_1462feb60;
            *(uint8_t *)&local_b0[16] = v10;
            v9->f0x28_32 = 0;
            v9->f0x30_32 = (uint32_t)sub_1407f4f10(v9);
            *(ptr_u *)local_98 = (void *)&g_14669b968;
            *(uint128_t *)&local_98[16] = 0;
            *(uint128_t *)&local_98[32] = 0;
            *(uint64_u *)&local_98[48] = 0;
            *(uint32_u *)&local_98[56] = 0x3f800000;
            sub_141489c90(v9, ((struct s_140fea4a0_35 *)(local_b0)), 0x4d7a5337, local_98, 0x3f800000, 0x3f800000);
        }
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 8;
        v4 = (uint32_t)v4 + 2;
    } while (v2 != 6);
    return;
}

int32_t sub_144907950(struct class_14669d880 *a1, struct class_146699460 *a2)
{
    struct s_144907950_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15;
    uint32_t v6;
    float v12;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint8_t local_a8[12];

    if (100000.0f > as_f32((uint32_t)((uint128_t)a1->f0x198_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v1 = (struct s_144907950_32 *)a1->f0x20_64;
        a2->vt->vf22(a2, local_a8, 100000.0f);
        v2 = *(uint32_u *)local_a8;
        v3 = *(uint32_u *)&local_a8[4];
        v4 = *(uint32_u *)&local_a8[8];
        a2->vt->vf17(a2, local_f8);
        v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_f8[16], v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)local_f8)));
        v6 = ((uint64_t)local_f8 & 0xffffffffffffff00) | 1;
        a2->vt->vf19(a2, &local_b8, 1);
        a2->vt->vf17(a2, local_f8);
        v7 = local_b8;
        v8 = *(uint128_t *)&local_f8[16];
        a2->vt->vf17(a2, local_f8);
        v9 = *(uint128_t *)local_f8;
        v10 = *(uint128_t *)&local_f8[16];
        v11 = *(uint128_t *)&local_f8[32];
        a2->vt->vf17(a2, local_f8);
        v12 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
        if (-0.001f > v12) {
            v13 = (uint32_t)v7;
            v14 = *(uint128_u *)&local_f8[48];
            v15 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v11, v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v10, v_fmul32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
            if (v1->f0x1a0_f32 > (a1->f0x198_f32 - f32_fma(as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)), as_f32((uint32_t)v_shuffle32x4(v8, v8, 3, 3, 7, 7)) + 1.0f, as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 0)))) / v12) {
                return v6;
            }
        }
    }
    return 0;
}

void sub_144907b40(struct class_14669d880 *a1)
{
    void *v1;
    struct s_144907b40_35 *v2;
    uint128_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (struct s_144907b40_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    if (v2->f0x7b_8 != 1) {
        a1->f0x198_32 = 0x501502f9;
        v3 = u128(0x3f800000, 0x0);
    } else {
        a1->f0x198_32 = v2->f0x38_32;
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 304) = v3;
    return;
}

int32_t sub_144907bb0(struct s_144907bb0_0 *a1, struct class_146699460 *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v7;
    void *v4;
    uint64_t v5;
    bool v6;
    uint8_t local_58[12];
    uint8_t local_48[17];

    v1 = ((uint8_t (*)(FD_ANYARGS))a2->vt->vf10)(a2, a3);
    *(uint64_u *)&local_48[8] = v1 != 255 ? (uint64_t)a2 : 0;
    *(ptr_u *)local_48 = (void *)&g_1462feb60;
    *(uint8_t *)&local_48[16] = v1;
    if ((uint32_t)sub_1408ca8b0(((struct class_14669edf0 *)(local_48))) == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        for (;;) {
            sub_1406a0ed0(((struct class_14669edf0 *)(local_48)), ((struct s_14001b020_1 *)(local_58)), v3);
            v4 = *(ptr_u *)local_58;
            v5 = a1->f0x48_64;
            v6 = (((uint64_t)1 << (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 52))(v4, *(uint32_u *)&local_58[8])   & 0x3f)) & v5) != 0;
            v2 = (v5 & 0xffffffffffffff00) | (uint8_t)v6;
            if (v6) {
                return v2;
            }
            v7 = v3 + 1;
            if (v7 < (uint32_t)sub_1408ca8b0(((struct class_14669edf0 *)(local_48)))) {
                v3 = v7;
            } else {
                break;
            }
        }
    }
    return v2;
}

struct class_14659e650 *class_14669bef0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dbefc0));
}

float sub_144907c80(struct class_14669d880 *a1, struct class_1466998a0 *a2, uint64_t a3)
{
    uint32_t v1, v17, v29, v41, v52, v63;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23,
        v30, v32, v33, v34, v35, v42, v44, v45, v46, v47, v53, v55, v56, v57, v58, v64, v66, v67, v68,
        v69;
    uint64_t v19, v26, v27, v31, v38, v39, v43, v50, v54, v61, v65;
    float v24, v36, v48, v59;
    uint8_t v25, v37, v49, v60;
    struct s_144907c80_37 *v28;
    struct s_144907c80_41 *v40;
    struct s_144907c80_45 *v51;
    struct s_144907c80_49 *v62;
    uint8_t local_128[64];
    uint8_t local_e8[28];
    uint8_t local_c8[64];
    uint128_t local_88;

    if (!(100000.0f > as_f32((uint32_t)((uint128_t)a1->f0x198_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        v1 = 0x42c80000;
    } else {
        a2->vt->vf19(a2, &local_88, 1);
        v2 = local_88;
        a2->vt->vf17(a2, local_128);
        v3 = *(uint128_t *)&local_128[16];
        v4 = *(uint128_t *)&local_128[32];
        v5 = *(uint128_t *)&local_128[48];
        v6 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v4, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
        v7 = (uint32_t)v6;
        v8 = v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)local_128, v5)));
        v9 = v_shuffle32x4(v8, v5, 0, 1, 2, 7);
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_fround_rtz32x4(v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10)));
        v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        v13 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
        v16 = v_shuffle64x2(v15, v15, 1, 2);
        sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v17 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 136);
        if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            v18 = 0;
        } else {
            v19 = a2->vt->vf30(a2, v17);
            a2->vt->vf33(a2, (uint32_t)v19, local_128);
            v18 = *(uint128_t *)&local_128[16];
        }
        a2->vt->vf17(a2, local_128);
        v20 = *(uint128_t *)&local_128[16];
        v21 = v_fmul32x4(v18, v_fadd32x4(v_shuffle32x4(v20, v_shuffle32x4(v20, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        a2->vt->vf17(a2, local_c8);
        v22 = (uint32_t)v21;
        v23 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
        v24 = f32_min_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2)));
        v25 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_e8))->ctor_2(a2, v25, 0);
        *(ptr_u *)local_e8 = (void *)&g_14669b070;
        v26 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[8] + 0x3b30) + 8))));
        v27 = VCALL(local_e8, 1)(local_e8);
        v28 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_e8[8]));
        v29 = *(uint32_u *)(v26 + ((int64_t)(int32_t)v27 << 2) + 108);
        if (v29 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v28->f0x8_64)))) {
            v30 = 0;
        } else {
            v31 = VCALL(v28, 30)(v28, v29);
            VCALL(v28, 33)(v28, (uint32_t)v31, local_128);
            v30 = *(uint128_t *)&local_128[16];
        }
        VCALL(v28, 17)(v28, local_128);
        v32 = *(uint128_t *)&local_128[16];
        v33 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v32, v_shuffle32x4(v32, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30);
        VCALL(v28, 17)(v28, local_c8);
        v34 = (uint32_t)v33;
        v35 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
        v36 = f32_min_x86(v24, as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)));
        v37 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_e8))->ctor_2(a2, v37, 1);
        *(ptr_u *)local_e8 = (void *)&g_14669b070;
        v38 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[8] + 0x3b30) + 8))));
        v39 = VCALL(local_e8, 1)(local_e8);
        v40 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_e8[8]));
        v41 = *(uint32_u *)(v38 + ((int64_t)(int32_t)v39 << 2) + 108);
        if (v41 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v40->f0x8_64)))) {
            v42 = 0;
        } else {
            v43 = VCALL(v40, 30)(v40, v41);
            VCALL(v40, 33)(v40, (uint32_t)v43, local_128);
            v42 = *(uint128_t *)&local_128[16];
        }
        VCALL(v40, 17)(v40, local_128);
        v44 = *(uint128_t *)&local_128[16];
        v45 = v_fmul32x4(v42, v_fadd32x4(v_shuffle32x4(v44, v_shuffle32x4(v44, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(v40, 17)(v40, local_c8);
        v46 = (uint32_t)v45;
        v47 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
        v48 = f32_min_x86(v36, as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2)));
        v49 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_e8))->ctor_2(a2, v49, 0);
        *(ptr_u *)local_e8 = (void *)&g_14669b150;
        v50 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[8] + 0x3b30) + 8))));
        v51 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_e8[8]));
        v52 = *(uint32_u *)(v50 + ((int64_t)*(int32_u *)&local_e8[24] << 2) + 76);
        if (v52 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v51->f0x8_64)))) {
            v53 = 0;
        } else {
            v54 = VCALL(v51, 30)(v51, v52);
            VCALL(v51, 33)(v51, (uint32_t)v54, local_128);
            v53 = *(uint128_t *)&local_128[16];
        }
        VCALL(v51, 17)(v51, local_128);
        v55 = *(uint128_t *)&local_128[16];
        v56 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v55, v_shuffle32x4(v55, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v53);
        VCALL(v51, 17)(v51, local_c8);
        v57 = (uint32_t)v56;
        v58 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
        v59 = f32_min_x86(v48, as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2)));
        v60 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_e8))->ctor_2(a2, v60, 1);
        *(ptr_u *)local_e8 = (void *)&g_14669b150;
        v61 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[8] + 0x3b30) + 8))));
        v62 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_e8[8]));
        v63 = *(uint32_u *)(v61 + ((int64_t)*(int32_u *)&local_e8[24] << 2) + 76);
        if (v63 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v62->f0x8_64)))) {
            v64 = 0;
        } else {
            v65 = VCALL(v62, 30)(v62, v63);
            VCALL(v62, 33)(v62, (uint32_t)v65, local_128);
            v64 = *(uint128_t *)&local_128[16];
        }
        VCALL(v62, 17)(v62, local_128);
        v66 = *(uint128_t *)&local_128[16];
        v67 = v_fmul32x4(v64, v_fadd32x4(v_shuffle32x4(v66, v_shuffle32x4(v66, *(uint128_u *)&local_128[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        VCALL(v62, 17)(v62, local_c8);
        v68 = (uint32_t)v67;
        v69 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
        v1 = as_u32(f32_min_x86(v59, as_f32((uint32_t)v_shuffle64x2(v69, v69, 1, 2))) - a1->f0x198_f32);
    }
    return as_f32(v1);
}

void sub_144908310(struct s_144908310_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f800000;
    a1->f0x40_32 = 0x447a0000;
    return;
}

int32_t sub_144908330(struct s_144908330_0 *a1, void *a2, void *a3, uint64_t a4)
{
    int32_t v1, v2;
    float v3;
    uint128_t v4, v5, v6;
    void *v7, *v8;

    v1 = a1->f0x44_32;
    v2 = v1 + 1;
    a1->f0x44_32 = v2;
    if (v1 == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a2;
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a3;
    } else {
        v3 = 1.0f / (float)v2;
        v4 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
        v5 = (uint128_t)as_u32((float)v1 * v3);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = ((char *)((void *)a1)) + 32;
        *(uint128_t *)v7 = v_fmuladd32x4(v4, *(uint128_u *)a2, v_fmul32x4(v6, *(uint128_u *)v7));
        v8 = ((char *)((void *)a1)) + 48;
        *(uint128_t *)v8 = v_fmuladd32x4(v4, *(uint128_u *)a3, v_fmul32x4(v6, *(uint128_u *)v8));
    }
    a1->f0x48_64 = a1->f0x48_64 | a4;
    *(uint128_u *)a1 = *(uint128_u *)(((char *)((void *)a1)) + 32);
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)(((char *)((void *)a1)) + 48);
    a1->f0x40_32 = 0;
    return v1;
}

int8_t sub_1449083c0(uint32_t a1)
{
    return (a1 & 0x78001) != 0;
}
