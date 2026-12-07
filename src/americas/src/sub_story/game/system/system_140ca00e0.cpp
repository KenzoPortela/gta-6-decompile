#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ca00e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/peds/peds_140a5be10.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/system/system_14171f9b0.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/system/system_142089f00.h"
#include "americas/src/sub_story/game/system/system_142089f90.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/system/system_143d6ce40.h"
#include "americas/src/sub_story/game/peds/peds_144625c90.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb1ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145002240.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edfd0.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b3350.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"
#include "americas/src/sub_story/game/system/system_1454e8ad0.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fac60.h"
#include "americas/src/sub_story/game/task/ai_145da9740.h"

void class_146528920::vf28(struct s_1401936f0_32 *a2)
{
    struct s_140ca2a30_0 *v1;
    struct s_140ca00e0_32 *v2;
    uint64_t v3, v5, v15, v18, v26, v34, v35, v36, v38;
    uint32_t v4, v7, v8, v9, v11, v12, v21, v22, v25, v31, v32, v41;
    struct s_140ca00e0_35 *v6;
    struct s_140ca00e0_36 *v10;
    void *v13;
    struct s_140ca00e0_37 *v14;
    struct s_140ca00e0_38 *v16, *v30, *v47;
    int32_t v17;
    uint8_t v19, v20, v40, v42;
    struct s_140ca00e0_44 *v23;
    struct s_140ca00e0_39 *v24;
    struct s_140ca00e0_34 *v27;
    struct s_1413b7360_1 *v28;
    uint128_t v29, v37, v45, v46;
    struct s_140ca00e0_40 *v33;
    struct s_140ca00e0_41 *v39;
    struct s_140ca00e0_43 *v43;
    struct s_140ca00e0_42 *v44;
    uint8_t local_91;
    uint8_t local_90[18];

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf28(a2);
    v1 = (struct s_140ca2a30_0 *)sub_14536aba0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140ca2a30(v1);
    }
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    if ((v2->f0x154_8 & 1) == 0) {
        v3 = 0;
    } else {
        v3 = v2->f0x48_64;
    }
    if ((this->f0x30c_8 & 8) != 0 && v3 != 0) {
        v4 = this->f0x26c_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 != 0x1ffff), 1)) {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (__builtin_expect(!!(v3 == ((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0)), 0)) {
                    v9 = this->f0x288_32;
                    if (v9 != 0x1ffff) {
                        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v11 = v9 & 0x1ffff;
                        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                        if ((~v12 & v10->f0x30_32) == 0) {
                            if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                                v13 = (void *)v10->f0x0_64;
                                if (v13 != NULL) {
                                    v14 = (struct s_140ca00e0_37 *)sub_144e63d10(*(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156));
                                    if (v14 != NULL) {
                                        if (__builtin_expect(!!((v14->f0xb79_8 & 8) != 0), 0)) {
                                            v15 = ((uint64_t)(sub_1450021b0(v14->f0x688_64)));
                                        } else {
                                            v15 = 0;
                                        }
                                        if (v15 == v3) {
                                            sub_145464ab0(a2);
                                            v16 = (struct s_140ca00e0_38 *)a2->f0x30_64;
                                            if (v16 != NULL) {
                                                v17 = a2->f0x4_32;
                                                v18 = 1 - v17;
                                                for (;;) {
                                                    v16->f0x40_8 = 1;
                                                    *(uint32_u *)(((char *)((void *)v16)) + ((int64_t)v17 << 2) + 48) = 0;
                                                    *(uint32_u *)(((char *)((void *)v16)) + (v18 << 2) + 48) = 0x3f800000;
                                                    v16 = (struct s_140ca00e0_38 *)v16->f0x20_64;
                                                    a2->f0x30_64 = (uint64_t)v16;
                                                    if (v16 == NULL) break;
                                                    v19 = v16->f0x8b_8;
                                                    a2->f0x8_32 = 0;
                                                    a2->f0xc_32 = v19;
                                                    if (v19 == 0) {
                                                        v20 = a2->f0x10_8;
                                                        v21 = 1;
                                                        for (;;) {
                                                            v22 = v16->f0x8b_8;
                                                            if (v21 < v22) break;
                                                            v16 = (struct s_140ca00e0_38 *)v16->f0x20_64;
                                                            if (v16 == NULL || (v20 & 1) == 0) goto continue_b67;
                                                            while (v16->f0x8b_8 == 0 || v16->f0x4c_8 == 1) {
                                                                v16 = (struct s_140ca00e0_38 *)v16->f0x20_64;
                                                                if (v16 == NULL) break;
                                                            }
                                                        continue_b67:
                                                            if (v16 == NULL) {
                                                                a2->f0x8_32 = v19;
                                                                a2->f0x30_64 = 0;
                                                                goto break_b6;
                                                            }
                                                            v21 = 0;
                                                        }
                                                        a2->f0x8_32 = v21;
                                                        v23 = (struct s_140ca00e0_44 *)sub_145165400();
                                                        a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v16)) + ((uint64_t)v21 << 1) + 112) * v23->f0x14_32 + v23->f0x8_64;
                                                        a2->f0xc_32 = v22;
                                                        a2->f0x30_64 = (uint64_t)v16;
                                                    } else {
                                                        v24 = (struct s_140ca00e0_39 *)sub_145165400();
                                                        a2->f0x38_64 = v16->f0x70_16 * v24->f0x14_32 + v24->f0x8_64;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
break_b6:
    v25 = this->f0x290_32;
    v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v25 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v26 + 8) != (uint16_t)(v25 >> 16)), 1)) {
        return;
    }
    v27 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v26));
    if (__builtin_expect(!!(v27 == NULL), 1)) {
        return;
    }
    if ((v27->f0x154_8 & 1) == 0) {
        v28 = NULL;
    } else {
        v28 = (struct s_1413b7360_1 *)v27->f0x48_64;
    }
    if ((void *)v2 == v27 || v28 == NULL) {
        v29 = 0;
    } else {
        *(uint64_u *)local_90 = *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
        *(uint64_u *)&local_90[8] = 0xffffffff00000000;
        *(uint16_u *)&local_90[16] = 1;
        if ((uint8_t)sub_140441670(v2, 0xffffffff00000000, ((struct s_140004330_32 *)(local_90))) != 0) {
            v29 = 0;
        } else {
            sub_145464ab0(a2);
            v30 = (struct s_140ca00e0_38 *)a2->f0x30_64;
            if (__builtin_expect(!!(v30 == NULL), 1)) {
                v29 = 0;
            } else {
                v31 = a2->f0x0_32;
                v32 = a2->f0xc_32;
                local_91 = a2->f0x10_8;
                v29 = 0;
                for (;;) {
                    a2->f0x8_32 = 0;
                    if (__builtin_expect(!!((int32_t)v32 >= 1), 0)) {
                        v33 = (struct s_140ca00e0_40 *)sub_145165400();
                        v34 = v32;
                        v35 = v30->f0x70_16 * v33->f0x14_32 + v33->f0x8_64;
                        a2->f0x38_64 = v35;
                        v36 = 0;
                        do {
                            v37 = *(uint128_t *)(v35 + 64);
                            if (__builtin_expect(!!(v31 != 0), 0)) {
                                v37 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v38 = v36 + 1;
                            a2->f0x8_32 = v38;
                            if (v38 < v34) {
                                v39 = (struct s_140ca00e0_41 *)sub_145165400();
                                v35 = *(uint16_u *)(((char *)((void *)v30)) + (v36 << 1) + 114) * v39->f0x14_32 + v39->f0x8_64;
                                a2->f0x38_64 = v35;
                            }
                            v29 = v_fadd32x4(v37, v29);
                            v36 = v38;
                        } while (v36 < v34);
                    }
                    v30 = (struct s_140ca00e0_38 *)v30->f0x20_64;
                    a2->f0x30_64 = (uint64_t)v30;
                    if (v30 == NULL) goto L_b41;
                    v40 = v30->f0x8b_8;
                    a2->f0x8_32 = 0;
                    a2->f0xc_32 = v40;
                    if (v40 == 0) {
                        v41 = 1;
                        for (;;) {
                            v42 = v30->f0x8b_8;
                            if (v41 < v42) break;
                            v30 = (struct s_140ca00e0_38 *)v30->f0x20_64;
                            if (v30 == NULL || (local_91 & 1) == 0) goto continue_b58;
                            while (v30->f0x8b_8 == 0 || v30->f0x4c_8 == 1) {
                                v30 = (struct s_140ca00e0_38 *)v30->f0x20_64;
                                if (v30 == NULL) goto break_b59;
                            }
                        continue_b58:
                            if (v30 == NULL) goto break_b59;
                            v41 = 0;
                        }
                        a2->f0x8_32 = v41;
                        v43 = (struct s_140ca00e0_43 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v30)) + ((uint64_t)v41 << 1) + 112) * v43->f0x14_32 + v43->f0x8_64;
                        a2->f0xc_32 = v42;
                        a2->f0x30_64 = (uint64_t)v30;
                        v32 = v42;
                    } else {
                        v44 = (struct s_140ca00e0_42 *)sub_145165400();
                        a2->f0x38_64 = v30->f0x70_16 * v44->f0x14_32 + v44->f0x8_64;
                        v32 = v40;
                    }
                }
            break_b59:
                a2->f0x8_32 = v40;
                a2->f0x30_64 = 0;
            }
        }
    }
L_b41:
    v45 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)(((char *)((void *)this)) + 672)), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))))) {
        return;
    }
    sub_1413b7360(((struct class_14653e240 *)(this)), v28, 1, 0x448e27f4);
    a2->f0x8_64 = 0;
    v47 = (struct s_140ca00e0_38 *)a2->f0x18_64;
    a2->f0x30_64 = (uint64_t)v47;
    while (v47 != NULL) {
        sub_1413b6dc0(v47);
        v47 = (struct s_140ca00e0_38 *)v47->f0x20_64;
    }
    a2->f0x38_64 = 0;
    sub_1454b3350(this);
    return;
}

void class_146535450::vf28(struct s_1401936f0_32 *a2)
{
    struct s_140ca0600_32 *v1;
    uint64_t v2, v7, v8, v15, v16, v19;
    uint32_t v3, v6, v10, v11;
    struct s_140ca0600_33 *v4;
    void *v5, *v26, *v31, *v32;
    struct s_140ca0600_34 *v9;
    uint8_t v12, v23, v24, v25, v27;
    struct s_140ca0600_35 *v13, *v22, *v30;
    uint32_t v14;
    struct s_140ca0600_37 *v17, *v20;
    uint16_t v18, v21;
    struct s_140ca0600_39 *v28;
    struct s_140ca0600_38 *v29;

    v1 = ((struct s_140ca0600_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    v2 = v1->f0x48_64;
    if (((v2 == 0) | ((v1->f0x154_8 & 1) == 0)) != 0) {
        return;
    }
    v3 = this->f0x14c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_140ca0600_33 *)this->f0x150_64;
    v5 = ((char *)((void *)v4)) + (uint64_t)v3 * 12;
    do {
        v6 = v4->f0x0_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
            v8 = 0;
        } else {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v11 = v9->f0x30_32;
                v8 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64;
            }
        }
        if (v2 != v8) goto L_b41;
        v12 = v4->f0x8_8;
        if (!(v12 == 4)) {
            if (v12 != 2) goto L_b41;
            v4->f0x9_8 = 1;
            a2->f0x8_64 = 0;
            v30 = (struct s_140ca0600_35 *)a2->f0x18_64;
            a2->f0x30_64 = (uint64_t)v30;
            if (v30 == NULL) {
                v31 = ((char *)((void *)a2)) + 56;
                *(uint64_u *)v31 = 0;
            } else {
                do {
                    sub_1413b6dc0(v30);
                    v30 = (struct s_140ca0600_35 *)v30->f0x20_64;
                } while (v30 != NULL);
                v32 = ((char *)((void *)a2)) + 56;
                *(uint64_u *)v32 = 0;
            }
        } else {
            sub_145464ab0(a2);
            v13 = (struct s_140ca0600_35 *)a2->f0x30_64;
            if (v13 == NULL) goto L_b41;
            for (;;) {
                v14 = a2->f0x4_32;
                v15 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v14 << 3) + 32))), *(uint16_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)v14 << 1) + 40));
                v16 = v1->f0xf8_64;
                if ((uint16_t)v15 != 0xfffe) {
                    v17 = ((struct s_14012c050_35 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
                    if (v17->f0x10_8 == 6) {
                        if (v17->f0x88_64 != 0) {
                            v18 = (uint16_t)sub_1403dc2f0(v1, (uint16_t)v15);
                            if (v18 == 0xffff) goto L_b26;
                            v16 = v16 & *(uint64_u *)(v17->f0x88_64 + ((uint32_t)v18 << 4));
                            v15 = (uint32_t)v15;
                        }
                    }
                }
                if (((uint8_t)v16 & 0x40) != 0) {
                    v19 = v1->f0xf8_64;
                    if ((uint16_t)v15 != 0xfffe) {
                        v20 = ((struct s_14012c050_35 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
                        if (v20->f0x10_8 == 6) {
                            if (v20->f0x88_64 != 0) {
                                v21 = (uint16_t)sub_1403dc2f0(v1, (uint16_t)v15);
                                if (v21 == 0xffff) {
                                    v19 = 0;
                                } else {
                                    v19 = v19 & *(uint64_u *)(v20->f0x88_64 + ((uint32_t)v21 << 4));
                                }
                            }
                        }
                    }
                    if ((int8_t)v19 >= 0) {
                        v4->f0x9_8 = 1;
                        a2->f0x8_64 = 0;
                        sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x30_64)));
                        a2->f0x38_64 = 0;
                    }
                }
            L_b26:
                v22 = (struct s_140ca0600_35 *)a2->f0x30_64;
                if (v22 == NULL) break;
                v13 = (struct s_140ca0600_35 *)v22->f0x20_64;
                a2->f0x30_64 = (uint64_t)v13;
                if (v13 == NULL) break;
                a2->f0x8_32 = 0;
                v23 = v13->f0x8b_8;
                a2->f0xc_32 = v23;
                if (v23 == 0) {
                    v13 = (struct s_140ca0600_35 *)v13->f0x20_64;
                    if ((a2->f0x10_8 & 1) == 0) {
                        v24 = 255;
                    } else {
                        v24 = 255;
                        for (;;) {
                            if (v13 == NULL) {
                                v24 = 255;
                                break;
                            }
                            v25 = v13->f0x8b_8;
                            v24 = v25;
                            if (v25 != 0 && v13->f0x4c_8 != 1) goto L_b38;
                            v13 = (struct s_140ca0600_35 *)v13->f0x20_64;
                        }
                    }
                    for (;;) {
                        if (v13 == NULL) {
                            a2->f0x8_32 = v23;
                            v26 = ((char *)((void *)a2)) + 48;
                            *(uint64_u *)v26 = 0;
                            goto L_b41;
                        }
                        v27 = v13->f0x8b_8;
                        v24 = v27;
                        if (v27 != 0) break;
                        v13 = (struct s_140ca0600_35 *)v13->f0x20_64;
                    }
                L_b38:
                    v28 = (struct s_140ca0600_39 *)sub_145165400();
                    a2->f0x38_64 = v13->f0x70_16 * v28->f0x14_32 + v28->f0x8_64;
                    a2->f0xc_32 = v24;
                    a2->f0x30_64 = (uint64_t)v13;
                } else {
                    v29 = (struct s_140ca0600_38 *)sub_145165400();
                    a2->f0x38_64 = v13->f0x70_16 * v29->f0x14_32 + v29->f0x8_64;
                }
            }
        }
    L_b41:
        v4 = ((struct s_1408dcb10_35 *)(((char *)((void *)v4)) + 12));
    } while (v4 != v5);
    return;
}

void class_146545240::vf28(struct s_1401936f0_32 *a2, uint64_t a3)
{
    struct class_146545240 *self = this;
    int64_t rbp;
    uint128_t xmm6;
    struct s_140ca0920_32 *v1;
    int64_t v2, v7, v38;
    struct s_140ca0920_1 *v3;
    uint64_t v4, v11, v13, v19, v20, v23, v24, v28, v29, v40, v42;
    struct s_140ca0920_33 *v5, *v21, *v39, *v45;
    int32_t v6, v8, v10, v15, v22, v41, v44;
    struct s_140ca0920_34 *v9;
    struct s_140ca0920_35 *v12;
    uint32_t v14, v17, v18, v26, v27, v43;
    struct s_140ca0920_37 *v16;
    struct s_140ca0920_39 *v25;
    uint8_t v30, v31, v32, v33, v34, v35, v47, v48, v49;
    struct s_140ca0920_41 *v36;
    struct s_140ca0920_40 *v37;
    struct s_140ca0920_42 *v46;
    struct s_140ca0920_44 *v50;
    struct s_140ca0920_43 *v51;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[9];
    uint8_t local_70[9];

    v1 = (struct s_140ca0920_32 *)sub_14515d910(*(uint32_u *)((self->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        if (__builtin_expect(!!((int32_t)v1->f0x94_32 >= 1), 1)) {
            v2 = 0;
            v3 = a2;
            do {
                v4 = v2 << 3;
                sub_1424e9b50(((struct s_1402c2770_0 *)(*(uint64_u *)(v1->f0x98_64 + v4))), v3, a3);
                sub_1424f3060(((struct s_14002cd70_0 *)(*(uint64_u *)(v1->f0x98_64 + v4))), a2);
                v2 = v2 + 1;
                v3 = (struct s_140ca0920_1 *)__clobbered_rdx;
                a3 = __clobbered_r8;
            } while (v2 < (int32_t)v1->f0x94_32);
        }
        sub_145464ab0(a2);
        v5 = (struct s_140ca0920_33 *)a2->f0x30_64;
        if (v5 != NULL) {
            local_a0 = (uint64_t)a2;
            local_98 = (uint64_t)self;
            for (;;) {
                v6 = v1->f0x94_32;
                if (v6 >= 1) {
                    v7 = 0;
                    v8 = v6;
                    for (;;) {
                        v9 = ((struct s_140ca0920_34 *)(*(ptr_u *)(v1->f0x98_64 + (v7 << 3))));
                        if ((v9->f0x119a_8 & 2) == 0) goto continue_b31;
                        v10 = a2->f0x0_32;
                        v11 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v10 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v10 << 1) + 40));
                        rbp = (uint32_t)v11;
                        v12 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                        if (v12 == NULL) {
                            v13 = 0;
                        } else {
                            v14 = v12->f0x10_32;
                            v13 = v14 + (v14 == 0);
                        }
                        sub_14553f3b0(*(uint32_u *)(v9->f0x1160_64 + 156), v9->f0x11ae_16, ((struct s_1402c5990_0 *)(local_88)));
                        v15 = v1->f0x94_32;
                        if (__builtin_expect(!!((*(uint64_u *)local_88 & 0xffffffffffff) != ((uint32_t)v13 | ((uint64_t)(uint16_t)v11 << 32)) || v15 < 1), 1)) {
                            v8 = v15;
                            goto continue_b31;
                        }
                        local_90 = (uint64_t)v9;
                        rbp = 0;
                        v8 = v15;
                        do {
                            v16 = ((struct s_140ca0920_37 *)(*(ptr_u *)(v1->f0x98_64 + (rbp << 3))));
                            v17 = v16->f0x1198_64;
                            if (!((v17 >> 17) & 1)) goto continue_b30;
                            if ((uint8_t)((v17 & 2) >> 1) != (v9->f0x1198_8 & 2) >> 1) goto continue_b30;
                            v18 = v16->f0x118_32;
                            v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
                            if (__builtin_expect(!!(*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)), 1)) {
                                v20 = 0;
                            } else {
                                v20 = *(uint64_u *)v19;
                            }
                            if (*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32) != v20) goto continue_b30;
                            sub_144fb1ad0(((struct s_1406a2840_0 *)(local_88)), v16->f0x118_64);
                            v21 = (struct s_140ca0920_33 *)a2->f0x30_64;
                            v22 = a2->f0x4_32;
                            if (lshr32(v21->f0x8c_32, (uint32_t)(v22 != 0)) & 1) {
                                v23 = (v13 & 0xffffffffffff0000) | 0xffff;
                            } else {
                                v23 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v22 << 1) + 240);
                            }
                            v24 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v22 << 3) + 32))), *(uint16_u *)(((char *)((void *)v21)) + ((uint64_t)(uint32_t)v22 << 1) + 40));
                            v25 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                            if (v25 == NULL) {
                                v26 = 0;
                            } else {
                                v27 = v25->f0x10_32;
                                v26 = v27 + (v27 == 0);
                            }
                            sub_144fb1ad0(((struct s_1406a2840_0 *)(local_70)), v26 | (((uint64_t)(uint16_t)v24 << 32) | ((uint64_t)(uint16_t)v23 << 48)));
                            v28 = *(uint64_u *)local_88;
                            v29 = *(uint64_u *)local_70;
                            v30 = *(uint8_t *)&local_88[8];
                            v13 = (v23 & 0xffffffffffffff00) | v30;
                            v31 = *(uint8_t *)&local_70[8];
                            sub_1406a2840(((struct s_1406a2840_0 *)(local_70)));
                            sub_1406a2840(((struct s_1406a2840_0 *)(local_88)));
                            if (v28 == v29 && v30 == v31) {
                                a2 = (struct s_140ca0920_1 *)local_a0;
                                sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v_eq32x4(xmm6, xmm6));
                                a2->f0x38_64 = 0;
                                goto break_b34;
                            }
                            v8 = v1->f0x94_32;
                            v9 = (struct s_140ca0920_34 *)local_90;
                            a2 = (struct s_140ca0920_1 *)local_a0;
                        continue_b30:
                            rbp = rbp + 1;
                        } while (rbp < v8);
                    continue_b31:
                        v7 = v7 + 1;
                        if (v7 >= v8) break;
                    }
                break_b34:
                    v5 = (struct s_140ca0920_33 *)a2->f0x30_64;
                    self = (struct class_146545240 *)local_98;
                    if (v5 == NULL) break;
                }
                v5 = (struct s_140ca0920_33 *)v5->f0x20_64;
                a2->f0x30_64 = (uint64_t)v5;
                if (v5 == NULL) break;
                a2->f0x8_32 = 0;
                v32 = v5->f0x8b_8;
                a2->f0xc_32 = v32;
                if (v32 == 0) {
                    v5 = (struct s_140ca0920_33 *)v5->f0x20_64;
                    if ((a2->f0x10_8 & 1) != 0) {
                        v33 = rbp;
                        for (;;) {
                            if (v5 == NULL) break;
                            v34 = v5->f0x8b_8;
                            v33 = v34;
                            if (v34 != 0 && v5->f0x4c_8 != 1) {
                                rbp = v33;
                                goto L_b46;
                            }
                            v5 = (struct s_140ca0920_33 *)v5->f0x20_64;
                        }
                    }
                    for (;;) {
                        if (v5 == NULL) {
                            a2->f0x8_32 = v32;
                            a2->f0x30_64 = 0;
                            goto break_b48;
                        }
                        v35 = v5->f0x8b_8;
                        rbp = ((uint64_t)rbp & 0xffffffffffffff00) | v35;
                        if (v35 != 0) break;
                        v5 = (struct s_140ca0920_33 *)v5->f0x20_64;
                    }
                L_b46:
                    v36 = (struct s_140ca0920_41 *)sub_145165400();
                    a2->f0x38_64 = v5->f0x70_16 * v36->f0x14_32 + v36->f0x8_64;
                    a2->f0xc_32 = (uint8_t)rbp;
                    a2->f0x30_64 = (uint64_t)v5;
                } else {
                    v37 = (struct s_140ca0920_40 *)sub_145165400();
                    a2->f0x38_64 = v5->f0x70_16 * v37->f0x14_32 + v37->f0x8_64;
                }
            }
        }
    break_b48:
        sub_145464ab0(a2);
        if ((int32_t)v1->f0x94_32 >= 1 && a2->f0x30_64 != 0) {
            v38 = 0;
            do {
                sub_1402c7d30(((struct s_1402c2770_0 *)(*(uint64_u *)(v1->f0x98_64 + (v38 << 3)))));
                v38 = v38 + 1;
            } while (v38 < (int32_t)v1->f0x94_32);
        }
    }
    if ((self->f0x4d0_8 & 2) == 0) {
        return;
    }
    sub_145464ab0(a2);
    v39 = (struct s_140ca0920_33 *)a2->f0x30_64;
    if (v39 == NULL) {
        return;
    }
    v40 = a2->f0x8_32;
    v41 = a2->f0xc_32;
    for (;;) {
        if ((int32_t)v40 < v41) {
            v42 = a2->f0x38_64;
            do {
                if ((*(uint8_t *)(v42 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 199) & 2) != 0) {
                    sub_145166ee0(((void *)(a2->f0x30_64)), (uint32_t)v40);
                    v43 = a2->f0xc_32 - 1;
                    v40 = a2->f0x8_32 - 1;
                    a2->f0xc_32 = v43;
                    a2->f0x38_64 = 0;
                    v41 = v43;
                    v42 = 0;
                }
                v44 = (uint32_t)v40 + 1;
                a2->f0x8_32 = v44;
                if (v44 < v41) {
                    v45 = (struct s_140ca0920_33 *)a2->f0x30_64;
                    v46 = (struct s_140ca0920_42 *)sub_145165400();
                    v42 = *(uint16_u *)(((char *)((void *)v45)) + ((int64_t)v44 << 1) + 112) * v46->f0x14_32 + v46->f0x8_64;
                    a2->f0x38_64 = v42;
                }
                v40 = (uint32_t)v44;
            } while (v44 < v41);
            v39 = (struct s_140ca0920_33 *)a2->f0x30_64;
            if (v39 == NULL) {
                return;
            }
            v40 = (uint32_t)v44;
        }
        v39 = (struct s_140ca0920_33 *)v39->f0x20_64;
        a2->f0x30_64 = (uint64_t)v39;
        if (v39 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v47 = v39->f0x8b_8;
        a2->f0xc_32 = v47;
        if (v47 == 0) {
            v39 = (struct s_140ca0920_33 *)v39->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v39 == NULL) goto break_140ca0e58;
                    v48 = v39->f0x8b_8;
                    v40 = (v40 & 0xffffffffffffff00) | v48;
                    if (v48 != 0) break;
                    v39 = (struct s_140ca0920_33 *)v39->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v39 == NULL) goto break_140ca0e58;
                    v49 = v39->f0x8b_8;
                    v40 = (v40 & 0xffffffffffffff00) | v49;
                    if (v49 != 0 && v39->f0x4c_8 != 1) break;
                    v39 = (struct s_140ca0920_33 *)v39->f0x20_64;
                }
            }
            v50 = (struct s_140ca0920_44 *)sub_145165400();
            a2->f0x38_64 = v39->f0x70_16 * v50->f0x14_32 + v50->f0x8_64;
            a2->f0xc_32 = (uint8_t)v40;
            a2->f0x30_64 = (uint64_t)v39;
            v41 = (uint8_t)v40;
            v40 = 0;
        } else {
            v51 = (struct s_140ca0920_43 *)sub_145165400();
            a2->f0x38_64 = v39->f0x70_16 * v51->f0x14_32 + v51->f0x8_64;
            v40 = 0;
            v41 = v47;
        }
    }
break_140ca0e58:
    a2->f0x8_32 = v47;
    a2->f0x30_64 = 0;
    return;
}

void class_14653e240::vf28(struct s_1401936f0_32 *a2)
{
    struct s_1402c5300_1 *v1;
    struct s_140ca0e80_33 *v2;
    uint32_t v3, v8, v45, v49, v52, v55, v56, v58, v64, v65, v67, v70, v71, v78, v84, v85, v94, v137,
        v193, v194, v200, v201, v213, v221, v222;
    uint64_t v4, v10, v11, v12, v15, v19, v21, v33, v36, v37, v41, v42, v48, v51, v53, v62, v68, v77,
        v81, v121, v129, v134, v138, v153, v154, v157, v162, v174, v187, v188, v191, v198, v207, v219,
        v226;
    uint8_t v5, v24, v31, v46, v57, v60, v61, v86, v87, v123, v124, v148, v172, v203, v205, v239, v240,
        v241;
    struct s_140ca0e80_35 *v6, *v44;
    struct s_140ca0e80_36 *v7;
    struct s_140ca0e80_37 *v9;
    struct s_140ca0e80_38 *v13;
    void *v14, *v20, *v29, *v32, *v38, *v43, *v126, *v145;
    int16_t v16, v27, v30, v39, v47, v128, v136, v140, v197, v217, v223;
    struct s_140ca0e80_80 *v17;
    struct s_140ca0e80_81 *v18;
    struct s_140ca0e80_40 *v22, *v50;
    struct s_140ca0e80_83 *v23;
    struct s_140ca0e80_82 *v25;
    struct s_140ca0e80_84 *v26;
    struct s_140ca0e80_85 *v28;
    struct s_140ca0e80_76 *v34;
    struct s_140ca0e80_77 *v35;
    struct s_140ca0e80_88 *v40;
    struct s_140ca0e80_41 *v54;
    bool v59, v74, v92, v97, v173;
    struct s_14138ba40_0 *v63;
    struct s_140ca0e80_42 *v66;
    struct s_140ca0e80_43 *v69;
    struct s_140ca0e80_44 *v72, *v73, *v79, *v89, *v90, *v119, *v189, *v195, *v212, *v215, *v236, *v238;
    int32_t v75, v80, v82, v93, v100, v120, v190, v196, v211, v216, v228, v234, v235;
    struct s_140ca0e80_45 *v76;
    struct s_140ca0e80_47 *v83;
    struct s_140ca0e80_48 *v88;
    float v91, v95, v96, v147;
    struct s_140ca0e80_34 *v98;
    struct s_140ca0e80_46 *v99, *v122, *v141, *v142, *v146, *v227;
    uint128_t v101, v102, v103, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v125, v127, v130, v131, v132, v133, v143, v149, v150, v152, v155, v156, v158, v159,
        v160, v161, v163, v164, v165, v166, v167, v168, v169, v170, v171, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v186, v202, v204, v209, v210, v229, v230, v231, v232, v233;
    struct s_140ca0e80_50 *v105;
    struct s_140ca0e80_52 *v135;
    struct s_140ca0e80_55 *v139;
    struct s_140ca0e80_57 *v144;
    struct s_144e43940_1 *v151, *v185;
    struct s_140ca0e80_66 *v192;
    struct s_140ca0e80_67 *v199;
    struct s_143d6ce40_0 *v206;
    struct s_140ca0e80_62 *v208;
    struct s_140ca0e80_65 *v214;
    struct s_140ca0e80_68 *v218;
    struct s_140ca0e80_69 *v220;
    struct s_140ca0e80_70 *v224;
    uint16_t v225;
    struct s_140ca0e80_72 *v237;
    struct s_140ca0e80_74 *v242;
    struct s_140ca0e80_73 *v243;
    struct s_142d81e70_0 *v244;
    uint8_t local_4b1;
    uint8_t local_4b0[4];
    uint16_t local_4ac;
    uint8_t local_4a9;
    uint8_t local_4a8[8];
    uint8_t local_4a0[4];
    uint16_t local_49a;
    uint64_t local_498;
    uint8_t local_490[8];
    uint64_t local_488;
    uint64_t local_480;
    uint8_t local_478[24];
    uint8_t local_460[72];
    uint128_t local_418;
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[60];
    uint8_t local_258[368];

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf28(a2);
    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
    v2 = (struct s_140ca0e80_33 *)(this->f0x8_64 & 0xfffffffffffffff0);
    if ((uint64_t)v1 == this->f0x860_64) {
        v3 = v2->f0x9c_32;
        v4 = sub_144e238f0(v3);
        v5 = v4;
        *(uint128_t *)local_408 = 0;
        ((struct class_14641c978 *)((struct class_14641c978 *)local_258))->ctor_5();
        v6 = ((struct s_140ca0e80_35 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
        if ((v6->f0x154_8 & 1) == 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_140ca0e80_36 *)v6->f0x48_64;
        }
        *(uint64_u *)&local_460[64] = sub_144fa1860(v3);
        sub_1402c5300(local_3c8, v1);
        v8 = *(uint32_u *)local_3c8;
        v9 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        local_498 = (uint64_t)v2;
        local_4b1 = v4;
        local_488 = (uint64_t)v6;
        v10 = (uint32_t)(uint16_t)v8 << 4;
        v11 = v9->f0x28_64 + v10;
        if (__builtin_expect(!!(*(uint16_u *)(v11 + 8) != (uint16_t)(v8 >> 16)), 1)) {
            *(uint32_u *)local_4b0 = 0;
            v12 = (uint64_t)local_3c8;
        } else {
            v13 = ((struct s_140ca0e80_38 *)(*(ptr_u *)v11));
            if (v13 == NULL) {
                *(uint32_u *)local_4b0 = 0;
                v12 = (uint64_t)local_3c8;
            } else if ((void *)v13 == v6) {
                *(uint32_u *)local_4b0 = (v10 & 0xffffffffffffff00) | 1;
                v12 = (uint64_t)local_3c8;
            } else if (v6->f0x38_64 == 0) {
                *(uint32_u *)local_4b0 = 0;
                v12 = (uint64_t)local_3c8;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v14 = (void *)*(uint64_t __seg_gs *)0x58;
                    v15 = *(uint64_u *)v14 + 4840;
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                }
                v16 = *(uint16_u *)v15;
                *(uint64_u *)local_490 = v15;
                if (v16 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v6 = (struct s_140ca0e80_35 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976);
                    if (*(uint16_u *)v6 == 0) {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v17 = (struct s_140ca0e80_80 *)local_488;
                    *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
                    v18 = (struct s_140ca0e80_81 *)v17->f0x38_64;
                    if (v18 == NULL) {
                        v19 = 0xffffffff;
                        v12 = (uint64_t)local_3c8;
                        *(uint32_u *)local_4b0 = 0;
                        goto L_b266;
                    }
                    v20 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_480 = (uint64_t)v18;
                    v21 = v18->f0xa8_64;
                    v22 = ((struct s_140ca0e80_40 *)(*(ptr_u *)v20));
                    *(ptr_u *)local_4a8 = ((char *)((void *)v22)) + 4842;
                    v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v24 = v23->f0x8_8;
                    v19 = 0;
                    v25 = ((struct s_140038110_0 *)(((char *)((void *)v22)) + 4848));
                    for (;;) {
                        if (v24 == 0) {
                            sub_1455db994();
                            v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v24 = v26->f0x8_8;
                        }
                        v27 = *(uint16_u *)*(uint64_u *)local_4a8;
                        if (v19 >= v27) break;
                        if (v24 == 0) {
                            sub_1455db994();
                            v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v24 = v28->f0x8_8;
                        }
                        if (v25->f0x0_64 == v21) {
                            v25->f0x8_16 = v25->f0x8_16 + 1;
                            v6 = (struct s_140ca0e80_35 *)local_488;
                            v12 = v27;
                            v2 = (struct s_140ca0e80_33 *)local_498;
                            goto L_b242;
                        }
                        v19 = v19 + 1;
                        v25 = ((struct s_140038110_0 *)(((char *)((void *)v25)) + 16));
                    }
                    if (v24 == 0) {
                        sub_1455db994();
                        v29 = *(ptr_u *)local_4a8;
                        v2 = (struct s_140ca0e80_33 *)local_498;
                        v6 = (struct s_140ca0e80_35 *)local_488;
                        v30 = *(uint16_u *)v29;
                        v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v29 = (uint32_t)v30 + 1;
                        if (v31 != 0) {
                            v12 = v30;
                        } else {
                            sub_1455db994();
                            v12 = v30;
                        }
                    } else {
                        v2 = (struct s_140ca0e80_33 *)local_498;
                        v6 = (struct s_140ca0e80_35 *)local_488;
                        *(uint16_u *)*(uint64_u *)local_4a8 = v27 + 1;
                        v12 = v27;
                    }
                    v32 = *(ptr_u *)(local_480 + 168);
                    v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v12 << 4);
                    *(ptr_u *)(v33 + 4848) = v32;
                    *(uint16_u *)(v33 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v32)) + 8)));
                    v19 = (uint16_t)v12;
                } else {
                    v19 = 0xffffffff;
                    v12 = (uint64_t)local_3c8;
                }
            L_b242:
                v34 = (struct s_140ca0e80_76 *)v6->f0x38_64;
                if (v34 == NULL) {
                    *(uint32_u *)local_4b0 = 0;
                } else {
                    v35 = (struct s_140ca0e80_77 *)v13->f0x38_64;
                    if (v35 == NULL) {
                        *(uint32_u *)local_4b0 = 0;
                    } else {
                        v36 = v34->f0xa8_64;
                        *(uint32_u *)local_4b0 = (v36 & 0xffffffffffffff00) | (uint8_t)(v36 == v35->f0xa8_64);
                    }
                }
            L_b266:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (__builtin_expect(!!(*(uint16_u *)*(uint64_u *)local_490 == 0), 1)) {
                    if ((int32_t)v19 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v19 << 4);
                        v38 = (void *)(v37 + 4856);
                        v39 = *(uint16_u *)v38;
                        *(uint16_u *)v38 = v39 - 1;
                        if (v39 == 1) {
                            v40 = ((struct s_140ca0e80_88 *)(*(ptr_u *)(v37 + 4848)));
                            v6 = (struct s_140ca0e80_35 *)v40->f0x20_64;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                                *(uint8_t *)(v19 + 5184) = 1;
                                v41 = sub_1400063f0();
                                *(uint64_u *)(v19 + 5176) = v41;
                            } else {
                                v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (__builtin_expect(!!(v41 != (uint64_t)v6), 0)) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v40)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v42 = *(uint16_u *)v42 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v43 = (void *)*(uint64_t __seg_gs *)0x58;
                        v5 = local_4b1;
                        v44 = (struct s_140ca0e80_35 *)(*(uint64_u *)v43 + 4976);
                        v45 = (uint32_t)*(uint16_u *)v44 - 1;
                        v46 = *(uint8_t *)(*(uint64_u *)(((char *)(v43)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v44 = v45;
                        if (v46 != 0) {
                            v47 = v45;
                        } else {
                            sub_1455db994();
                            v47 = *(uint16_u *)v44;
                            v6 = v44;
                        }
                    } else {
                        v5 = local_4b1;
                        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v49 = (uint32_t)*(uint16_u *)v48 - 1;
                        *(uint16_u *)v48 = v49;
                        v47 = v49;
                    }
                    if (v47 == 0) {
                        v6 = ((struct s_140ca0e80_35 *)(*(ptr_u *)&g_14a95ded0));
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                            v50 = ((struct s_140ca0e80_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v50->f0x1440_8 = 1;
                            v51 = sub_1400063f0();
                            v50->f0x1438_64 = v51;
                        } else {
                            v51 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v51 != (uint64_t)v6) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                } else {
                    v5 = local_4b1;
                }
            }
        }
        v52 = this->f0x984_32;
        if (v52 == 0x1ffff) {
            v53 = 0;
        } else {
            v54 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v55 = v52 & 0x1ffff;
            v56 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2));
            if ((~v56 & v54->f0x30_32) != 0) {
                v53 = 0;
            } else if ((v56 & 0x7fe0000) != (v52 & 0xfffe0000)) {
                v53 = 0;
            } else {
                v53 = v55 * v54->f0x8_32 + v54->f0x0_64;
            }
        }
        v57 = 1;
        if ((uint64_t)v7 != v53) {
            if ((uint64_t)v7 != ((uint64_t)(sub_1450021f0(this->f0x234_32, this->f0xb30_32)))) {
                v57 = (uint64_t)v7 == ((uint64_t)(sub_145002240(this->f0x238_32, this->f0xb38_32)));
            }
        }
        v58 = *(uint32_u *)local_4b0;
        *(uint32_u *)local_4b0 = ((uint64_t)v58 & 0xffffffffffffff00) | ((uint8_t)v58 | v57);
        v59 = v7 == NULL;
        if (v59) {
            *(uint64_u *)&local_478[16] = v5 != 0 ? (uint64_t)&g_149e391a0 : (uint64_t)&g_149e391dc;
            *(uint32_u *)local_4a0 = 0;
        } else {
            v60 = v7->f0x30_8;
            if (__builtin_expect(!!(v60 != 2), 1)) {
                v61 = v60;
                v62 = 0;
            } else {
                v61 = 2;
                if (__builtin_expect(!!((uint8_t)(v7->f0xfa_8 - 12) > 2), 1)) {
                    v62 = 0;
                } else {
                    v63 = (struct s_14138ba40_0 *)sub_1450021f0(this->f0x234_32, this->f0xb30_32);
                    v62 = sub_14138ba40(v63, v7);
                }
            }
            v64 = *(uint32_u *)local_4b0;
            *(uint32_u *)local_4b0 = ((uint64_t)v64 & 0xffffffffffffff00) | ((uint8_t)v64 | (uint8_t)v62);
            *(uint64_u *)&local_478[16] = v5 != 0 ? (uint64_t)&g_149e391a0 : (uint64_t)&g_149e391dc;
            *(uint32_u *)local_4a0 = 0;
            if (v61 == 3 && (((uint32_t)1 << (v61 & 0x1f)) & 0x1c) != 0) {
                v65 = v7->f0x9c_32;
                v66 = (struct s_140ca0e80_42 *)sub_1450bd950(v65);
                if (v66 == NULL || (v66->f0x2154_8 & 8) == 0) {
                    *(uint32_u *)local_4a0 = 0;
                } else {
                    *(uint32_u *)local_4a0 = (uint32_t)sub_143c9dce0(((struct class_14653e240 *)(sub_144e63d10(v65))));
                }
                v67 = this->f0x8c4_32;
                if (v67 == 0x1ffff) {
                    v68 = 0;
                } else {
                    v69 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v70 = v67 & 0x1ffff;
                    v71 = *(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2));
                    if ((~v71 & v69->f0x30_32) != 0) {
                        v68 = 0;
                    } else if ((v71 & 0x7fe0000) != (v67 & 0xfffe0000)) {
                        v68 = 0;
                    } else {
                        v68 = v70 * v69->f0x8_32 + v69->f0x0_64;
                    }
                }
                if (__builtin_expect(!!(v68 == (uint64_t)v7 && (this->f0x22c_8 & 4) != 0 && (this->f0x235_8 & 0x40) != 0), 1)) {
                    sub_1413b7360(this, v7, 2, 0x448e27f4);
                    a2->f0x8_64 = 0;
                    v72 = (struct s_140ca0e80_44 *)a2->f0x18_64;
                    a2->f0x30_64 = (uint64_t)v72;
                    while (v72 != NULL) {
                        sub_1413b6dc0(v72);
                        v72 = (struct s_140ca0e80_44 *)v72->f0x20_64;
                    }
                    a2->f0x38_64 = 0;
                    return;
                }
                v12 = v65;
            }
        }
        sub_145464ab0(a2);
        v73 = (struct s_140ca0e80_44 *)a2->f0x30_64;
        if (v73 != NULL) {
            local_4a9 = (uint8_t)*(uint32_u *)local_4b0 ^ 1;
            v74 = v5 != 0;
            *(uint64_u *)&local_460[48] = v74 ? (uint64_t)57 : 117;
            *(uint64_u *)&local_460[40] = v74 ? (uint64_t)56 : 116;
            for (;;) {
                v75 = a2->f0x0_32;
                local_4ac = (uint16_t)sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v75 << 3) + 32))), *(uint16_u *)(((char *)((void *)v73)) + ((uint64_t)(uint32_t)v75 << 1) + 40));
                v76 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                if (v76 == NULL) {
                    v77 = 0;
                } else {
                    v78 = v76->f0x10_32;
                    v77 = v78 + (v78 == 0);
                }
                v79 = (struct s_140ca0e80_44 *)a2->f0x30_64;
                v80 = a2->f0x4_32;
                if (lshr32(v79->f0x8c_32, (uint32_t)(v80 != 0)) & 1) {
                    v12 = (v12 & 0xffffffffffff0000) | 0xffff;
                } else {
                    v12 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v80 << 1) + 240);
                }
                v81 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v80 << 3) + 32))), *(uint16_u *)(((char *)((void *)v79)) + ((uint64_t)(uint32_t)v80 << 1) + 40));
                v82 = a2->f0x4_32;
                v83 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v82 << 3) + 32)));
                if (v83 == NULL) {
                    v84 = 0;
                } else {
                    v85 = v83->f0x10_32;
                    v84 = v85 + (v85 == 0);
                }
                if (v59 || (this->f0x224_32 & 0x40) == 0) {
                    if (v59) {
                        *(uint32_u *)local_4a8 = 0;
                        v5 = local_4b1;
                        goto L_b75;
                    }
                    v86 = v7->f0x30_8;
                    *(uint32_u *)local_4a8 = 0;
                } else {
                    v87 = v7->f0x30_8;
                    if (__builtin_expect(!!(v87 == 4), 0)) {
                        *(uint16_u *)local_490 = v12;
                        v88 = (struct s_140ca0e80_48 *)sub_144f515e0(((struct class_1462e68f0 *)(v7)));
                        if (v88->f0x30_8 != 2) {
                            *(uint32_u *)local_4a8 = 0;
                            v81 = (uint32_t)v81;
                            v12 = *(uint16_u *)local_490;
                            v2 = (struct s_140ca0e80_33 *)local_498;
                            v5 = local_4b1;
                            goto L_b75;
                        }
                        v81 = (uint32_t)v81;
                        v12 = *(uint16_u *)local_490;
                        if ((uint8_t)(v88->f0xfa_8 - 9) < 3) goto L_b57;
                    } else {
                        if (v87 != 2) {
                            v86 = v87;
                            *(uint32_u *)local_4a8 = 0;
                            goto L_b61;
                        }
                        if ((uint8_t)(v7->f0xfa_8 - 9) <= 2) goto L_b57;
                    }
                    *(uint32_u *)local_4a8 = 0;
                    v2 = (struct s_140ca0e80_33 *)local_498;
                    v5 = local_4b1;
                    goto L_b75;
                L_b57:
                    v89 = (struct s_140ca0e80_44 *)a2->f0x30_64;
                    v89->f0x40_8 = 1;
                    *(uint32_u *)(((char *)((void *)v89)) + ((int64_t)v82 << 2) + 48) = 0;
                    *(uint32_u *)(((char *)((void *)v89)) + ((int64_t)(1 - v82) << 2) + 48) = 0x3f800000;
                    *(uint32_u *)local_4a8 = ((uint64_t)v89 & 0xffffffffffffff00) | 1;
                    v86 = v87;
                }
            L_b61:
                v5 = local_4b1;
                if (v86 != 3) {
                    v2 = (struct s_140ca0e80_33 *)local_498;
                } else {
                    v2 = (struct s_140ca0e80_33 *)local_498;
                    if ((this->f0x235_8 & 0x40) != 0) {
                        if ((this->f0x22c_8 & 2) != 0) {
                            v90 = (struct s_140ca0e80_44 *)a2->f0x30_64;
                            v91 = *(float_u *)(((char *)((void *)v90)) + ((int64_t)(int32_t)a2->f0x4_32 << 2) + 48);
                            v92 = f32_unordered(v91, 0.0f);
                            if (!f32_lessgreater(v91, 0.0f) && !v92) {
                                v93 = a2->f0x0_32;
                                *(uint32_u *)(((char *)((void *)v90)) + ((int64_t)v93 << 2) + 48) = 0x3f800000;
                                *(uint32_u *)(((char *)((void *)v90)) + ((int64_t)(1 - v93) << 2) + 48) = 0x3f800000;
                                v90->f0x40_8 = 1;
                            }
                        }
                    }
                }
            L_b75:
                if ((int32_t)a2->f0x8_32 < (int32_t)a2->f0xc_32) {
                    *(uint32_u *)local_490 = (uint32_t)v77 >> 16;
                    local_480 = (uint16_t)v77;
                    *(uint64_u *)&local_460[56] = v84 | (((uint64_t)(uint16_t)v81 << 32) | ((uint64_t)(uint16_t)v12 << 48));
                    v94 = *(uint32_u *)local_4a8;
                    *(uint32_u *)local_4a8 = ((uint64_t)v94 & 0xffffffffffffff00) | ((uint8_t)v94 | *(uint8_t *)local_4a0);
                    for (;;) {
                        if ((((this->f0x235_8 & 0x20) == 0) | *(uint8_t *)local_4a8) == 0) {
                            if ((uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(v2)), 0) == 0) {
                                if ((uint8_t)sub_144f874e0(v2->f0x9c_32) == 0) {
                                    v95 = this->f0x8a0_f32;
                                    v96 = this->f0x8a4_f32;
                                    v97 = f32_unordered(v95, v96);
                                    if (!f32_lessgreater(v95, v96) && !v97) {
                                        v98 = (struct s_140ca0e80_34 *)this->f0x860_64;
                                        v99 = (struct s_140ca0e80_46 *)a2->f0x38_64;
                                        v100 = a2->f0x0_32;
                                        v101 = *(uint128_t *)(((char *)((void *)v98)) + 128);
                                        v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v103 = *(uint128_t *)(((char *)((void *)v99)) + 64);
                                        if (v100 != 0) {
                                            v103 = v103 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        v104 = *(uint128_t *)(((char *)((void *)v2)) + 96);
                                        v105 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v98->f0x8_64 + 32)));
                                        v106 = v105->f0x50_32;
                                        v107 = v105->f0x54_32;
                                        v108 = v105->f0x58_32;
                                        v109 = v_shuffle32x4(v_fmul32x4(v103, v104), 0, 0, 1, 2, 7);
                                        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                                        v111 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v98)) + 112), v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v98)) + 96), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v98)) + 80), v_fmuladd32x4(v_shuffle64x2(v102, v102, 1, 3), 0x4200000042000000, v101)))), *(uint128_u *)(((char *)((void *)v99)) + ((int64_t)v100 << 4)));
                                        v112 = v_shuffle32x4(v_fmul32x4(v111, v104), 0, 0, 1, 2, 7);
                                        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                        v114 = v_fmuladd32x4(v104, v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), v_fneg32x4(v_fmuladd32x4(v104, v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)), v_fneg32x4(v111))));
                                        v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                                        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                                        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                                        v118 = rsqrtps(v117);
                                        *(uint128_t *)local_3c8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v117), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v114), u128(0x3f800000, 0x0));
                                        sub_140874dd0(((struct s_1401936f0_33 *)(v99)), (uint32_t)v100, local_3c8);
                                    }
                                    if ((this->f0x235_8 & 0x40) != 0) {
                                        v119 = (struct s_140ca0e80_44 *)a2->f0x30_64;
                                        v120 = a2->f0x0_32;
                                        v121 = (uint64_t)v119 + ((int64_t)v120 << 2) + 48;
                                        if (*(float_u *)v121 > *(float_u *)(((char *)((void *)v119)) + ((int64_t)(int32_t)a2->f0x4_32 << 2) + 48)) {
                                            *(uint32_u *)v121 = 0x3f800000;
                                            *(uint32_u *)(((char *)((void *)v119)) + ((int64_t)(1 - v120) << 2) + 48) = 0x3f800000;
                                            v119->f0x40_8 = 1;
                                        }
                                        v122 = (struct s_140ca0e80_46 *)a2->f0x38_64;
                                        v123 = *(uint8_t *)(((char *)((void *)v122)) + v120 + 252);
                                        v124 = v123 | 4;
                                        if (v124 != 7) {
                                            v119->f0x8d_8 = v119->f0x8d_8 | 4;
                                            v122 = (struct s_140ca0e80_46 *)a2->f0x38_64;
                                        }
                                        *(uint8_t *)(((char *)((void *)v122)) + (int32_t)a2->f0x0_32 + 252) = (v123 & 8) == 0 ? (uint32_t)v124 : (uint32_t)(v123 | 0xc);
                                    }
                                }
                            }
                        }
                        if (!v59) {
                            if (v7->f0x30_8 == 2) {
                                v125 = *(uint128_t *)(a2->f0x38_64 + 64);
                                if (a2->f0x0_32 != 0) {
                                    v125 = v125 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v126 = ((char *)((void *)this)) + 2848;
                                v127 = v_fadd32x4(v125, *(uint128_u *)v126);
                                v128 = *(uint32_u *)local_490;
                                v129 = (uint32_t)local_480 << 4;
                                v130 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                                v133 = rsqrtps(v132);
                                *(uint128_t *)v126 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v132) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v127);
                                v134 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v129;
                                if (__builtin_expect(!!(*(uint16_u *)(v134 + 8) == v128), 1)) {
                                    v135 = ((struct s_140ca0e80_52 *)(*(ptr_u *)v134));
                                    if (v135 != NULL) {
                                        v77 = *(uint64_u *)(v135->f0x8_64 + 32);
                                        if (v77 != 0) {
                                            if (local_4ac != 0xfffe && *(uint8_t *)(v77 + 16) == 6) {
                                                v136 = (uint16_t)sub_1403dc2f0(v135, local_4ac);
                                                if (v136 == 0xffff || v136 >= *(uint16_u *)(v77 + 154)) goto L_b105;
                                                v77 = *(uint64_u *)(*(uint64_u *)(v77 + 112) + ((uint64_t)v136 << 3));
                                                if (v77 == 0) goto L_b105;
                                            }
                                            v137 = *(uint32_u *)(v77 + 24);
                                            if (v137 == 0x85437605 || v137 == 0xc21c1aec) goto L_b114;
                                        }
                                    }
                                }
                            L_b105:
                                v138 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)local_480 << 4);
                                if (*(uint16_u *)(v138 + 8) != (uint16_t)*(uint32_u *)local_490) {
                                    v12 = 0;
                                    goto L_b119;
                                }
                                v139 = ((struct s_140ca0e80_55 *)(*(ptr_u *)v138));
                                if (v139 == NULL) {
                                    v12 = 0;
                                    goto L_b119;
                                }
                                v77 = *(uint64_u *)(v139->f0x8_64 + 32);
                                if (v77 == 0) {
                                    v12 = 0;
                                    goto L_b119;
                                }
                                if (local_4ac != 0xfffe && *(uint8_t *)(v77 + 16) == 6) {
                                    v140 = (uint16_t)sub_1403dc2f0(v139, local_4ac);
                                    if (v140 == 0xffff) {
                                        v12 = 0;
                                        goto L_b119;
                                    }
                                    if (v140 >= *(uint16_u *)(v77 + 154)) {
                                        v12 = 0;
                                        goto L_b119;
                                    }
                                    v77 = *(uint64_u *)(*(uint64_u *)(v77 + 112) + ((uint64_t)v140 << 3));
                                    if (v77 == 0) {
                                        v12 = 0;
                                        goto L_b119;
                                    }
                                }
                                if (*(uint32_u *)(v77 + 24) != 0x329617b0) {
                                    v12 = 0;
                                    goto L_b119;
                                }
                            L_b114:
                                v141 = (struct s_140ca0e80_46 *)sub_140b29440(((struct s_1400016d0_33 *)(this->f0x8_64 & 0xfffffffffffffff0)), v7);
                                if ((uint8_t)(uint64_t)v141 == 0) {
                                    v12 = (uint32_t)(((uint64_t)v141 & 0xffffffffffffff00) | local_4a9);
                                } else {
                                    v142 = (struct s_140ca0e80_46 *)a2->f0x38_64;
                                    v143 = *(uint128_t *)(((char *)((void *)v142)) + 64);
                                    if (a2->f0x0_32 != 0) {
                                        v143 = v143 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    }
                                    if (0.5f > as_f32((uint32_t)v_shuffle64x2(v143, v143, 1, 2))) {
                                        v12 = (uint32_t)(((uint64_t)v142 & 0xffffffffffffff00) | local_4a9);
                                    } else {
                                        v12 = 0;
                                    }
                                }
                            L_b119:
                                v144 = (struct s_140ca0e80_57 *)sub_144dd7540(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
                                if (v144 == NULL) {
                                    v145 = NULL;
                                } else {
                                    v145 = (void *)v144->f0x898_64;
                                }
                                if (__builtin_expect(!!(((v7 == v145) | *(uint8_t *)local_4b0) == 0), 1)) {
                                    v146 = (struct s_140ca0e80_46 *)a2->f0x38_64;
                                    v147 = v146->f0xe4_f32;
                                    if (v147 != 0.0f) {
                                        v148 = v146->f0xec_f32 > v146->f0xc_f32;
                                    } else {
                                        v148 = 0;
                                    }
                                    if ((v148 | v5) == 0 && (uint8_t)(v7->f0xfa_8 - 12) <= 2) {
                                        v149 = *(uint128_t *)(((char *)((void *)v146)) + 64);
                                        if (__builtin_expect(!!(a2->f0x4_32 != 0), 0)) {
                                            v149 = v149 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                            sub_1455db8cc(&g_14ab767b8);
                                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                                *(uint64_u *)&g_14ab767a0 = 0;
                                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                                sub_1455db934(&g_14ab767b8);
                                            }
                                        }
                                        v150 = *(uint128_u *)&g_14ab767a0;
                                        *(uint64_u *)&local_460[24] = *(uint64_u *)&g_14ab767b0;
                                        *(uint128_t *)&local_460[8] = v150;
                                        v151 = (struct s_144e43940_1 *)v7->f0x38_64;
                                        if (v151 == NULL) {
                                            *(uint64_u *)local_478 = 0xffffffff00000000;
                                        } else {
                                            sub_144e43930(v151, ((struct s_14016a100_0 *)(local_478)));
                                        }
                                        v152 = *(uint128_t *)&local_460[8];
                                        v153 = *(uint64_u *)local_478;
                                        v154 = *(uint64_u *)&local_460[24];
                                        *(ptr_u *)local_3c8 = local_3c8;
                                        *(uint32_u *)&local_3c8[8] = 10;
                                        *(uint32_u *)&local_3c8[24] = 0x42c80000;
                                        *(uint8_t *)&local_3c8[28] = 0;
                                        *(uint64_u *)&local_3c8[16] = v153;
                                        *(uint64_u *)&local_3c8[48] = v154;
                                        *(uint128_u *)&local_3c8[32] = v152;
                                        *(uint32_u *)&local_3c8[56] = 0;
                                        sub_1451eda70(((struct s_1403315c0_1 *)(local_3c8)));
                                        v155 = v_shuffle32x4(v_fmul32x4(v149, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7))) > 0.85f) {
                                            if (*(float_u *)(a2->f0x38_64 + 12) > 0.06f) {
                                                if ((uint8_t)sub_140332520(v2, ((struct s_1403315c0_1 *)(local_3c8))) != 0) {
                                                    sub_1446313e0(v2->f0x9c_32, 100);
                                                    goto L_b198;
                                                }
                                            }
                                        }
                                    }
                                    if ((uint8_t)v12 != 0) {
                                        v157 = *(uint64_u *)&local_460[56];
                                        local_3d8 = *(uint128_t *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 4));
                                        sub_1400e21d0(local_3c8, v157, &local_3d8);
                                        v158 = *(uint128_t *)local_3c8;
                                        v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
                                        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                                        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v161) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            if ((uint8_t)sub_142089f00(this, v7, 0) == 0) {
                                                if ((this->f0xb79_8 & 8) != 0) {
                                                    v162 = ((uint64_t)(sub_1450021b0(this->f0x688_64)));
                                                } else {
                                                    v162 = 0;
                                                }
                                                if (v162 != ((uint64_t)(sub_1451ee110(this->f0x9a0_64)))) {
                                                    if ((uint8_t)sub_142089f00(this, v7, 1) != 0 && *(uint32_u *)&g_14abbef40 - this->f0x994_32 < (uint32_t)f32_to_i64_trunc(1000.0f * *(float_u *)&g_149e39328)) goto L_140ca1ada;
                                                }
                                                sub_144e44170(*(uint64_u *)(sub_1450bb780(v7->f0x9c_32) + 8), &local_3e8);
                                                v163 = v_fsub32x4(v158, local_3e8);
                                                goto L_b149;
                                            }
                                        L_140ca1ada:
                                            v164 = rsqrtps(v161);
                                            v165 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v161) & v_fmul32x4(v161, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v161, v_fmul32x4(v164, v164)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v164, v164));
                                            v166 = rcpps(v165);
                                            v167 = v_fmul32x4(v158, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v165, v166, u128(0xbf800000bf800000, 0xbf800000bf800000))), v166, v166));
                                            v168 = v_shuffle32x4(v_fmul32x4(v167, *(uint128_u *)(((char *)((void *)this)) + 2096)), 0, 0, 1, 2, 7);
                                            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                                            v163 = v_fmuladd32x4(v_fneg32x4(v167), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7)), 0), v165), v158);
                                        L_b149:
                                            if (*(float_u *)(a2->f0x38_64 + 12) > *(float_u *)&g_149e39324) {
                                                v170 = v_shuffle32x4(v_fmul32x4(v163, *(uint128_u *)v126), 0, 0, 1, 2, 7);
                                                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7))) > *(float_u *)&g_149e39320) {
                                                    sub_142089f90(this);
                                                }
                                            }
                                        }
                                    }
                                    v77 = *(uint64_u *)(*(uint64_u *)&local_460[64] + 3648);
                                    v172 = (uint8_t)v77 & 0x20;
                                    v173 = v172 != 0;
                                    if (!v173) {
                                        if ((uint8_t)sub_14154bd30(this->f0x8_64, ((struct s_14002cd70_0 *)(local_488))) != 0) {
                                            v174 = sub_14527f5c0(v2, 0, 0, 1);
                                            if (*(uint8_t *)(g_149e39170 + ((uint8_t)v174 != 0 ? *(uint64_u *)&local_460[48] : *(uint64_u *)&local_460[40])) != 1 || *(int32_u *)(a2->f0x38_64 + 76) > 1) goto L_b162;
                                            if ((uint8_t)sub_144625c90(v2, v7, a2, ((struct s_144625c90_3 *)(*(uint64_u *)&local_478[16])), ((uint64_t)(local_408))) == 0) goto L_b162;
                                            ((struct class_14641c978 *)((struct class_14641c978 *)local_3c8))->ctor_6(a2);
                                            sub_140a5be10(((struct s_1406b7ae0_0 *)(local_258)), ((struct class_14641c978 *)(local_3c8)));
                                            v77 = (uint64_t)local_3c8;
                                            goto L_b162;
                                        }
                                    }
                                    v175 = *(uint128_t *)(a2->f0x38_64 + 64);
                                    if (a2->f0x0_32 != 0) {
                                        v175 = v175 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    }
                                    *(uint128_t *)local_478 = v175;
                                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v7->f0x9c_32))), &local_418);
                                    v176 = local_418;
                                    v177 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
                                    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                                    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                                    v180 = rsqrtps(v179);
                                    v181 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v180, v180), v179), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180);
                                    if (!v173) {
                                        if (!(*(float_u *)&g_149e3939c > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v179)), 0, 32) & insert128(v181, as_u32(as_f32((uint32_t)v181) * as_f32((uint32_t)v179)), 0, 32))))) goto L_b162;
                                    }
                                    v182 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v179) & v_fmul32x4(v181, v176);
                                    v183 = v_fmul32x4(v182, *(uint128_u *)local_478);
                                    local_418 = v182;
                                    local_3f8 = *(uint128_t *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 4));
                                    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                        sub_1455db8cc(&g_14ab767b8);
                                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                                            *(uint64_u *)&g_14ab767a0 = 0;
                                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                            sub_1455db934(&g_14ab767b8);
                                        }
                                    }
                                    v184 = *(uint128_u *)&g_14ab767a0;
                                    *(uint64_u *)&local_460[24] = *(uint64_u *)&g_14ab767b0;
                                    *(uint128_t *)&local_460[8] = v184;
                                    v185 = (struct s_144e43940_1 *)v7->f0x38_64;
                                    if (v185 == NULL) {
                                        *(uint64_u *)local_460 = 0xffffffff00000000;
                                    } else {
                                        sub_144e43930(v185, ((struct s_14016a100_0 *)(local_460)));
                                    }
                                    v186 = *(uint128_t *)&local_460[8];
                                    v187 = *(uint64_u *)local_460;
                                    v188 = *(uint64_u *)&local_460[24];
                                    *(ptr_u *)local_3c8 = local_3c8;
                                    *(uint32_u *)&local_3c8[8] = 11;
                                    *(uint32_u *)&local_3c8[24] = 0;
                                    *(uint8_t *)&local_3c8[28] = 0;
                                    *(uint64_u *)&local_3c8[16] = v187;
                                    *(uint64_u *)&local_3c8[48] = v188;
                                    *(uint128_u *)&local_3c8[32] = v186;
                                    *(uint32_u *)&local_3c8[56] = 0;
                                    sub_1451eda70(((struct s_1403315c0_1 *)(local_3c8)));
                                    v189 = (struct s_140ca0e80_44 *)a2->f0x30_64;
                                    v190 = a2->f0x0_32;
                                    if (__builtin_expect(!!(lshr32(v189->f0x8c_32, (uint32_t)(v190 != 0)) & 1), 1)) {
                                        local_49a = 0xffff;
                                    } else {
                                        local_49a = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v190 << 1) + 240);
                                    }
                                    v191 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v190 << 3) + 32))), *(uint16_u *)(((char *)((void *)v189)) + ((uint64_t)(uint32_t)v190 << 1) + 40));
                                    v192 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                                    if (v192 == NULL) {
                                        v193 = 0;
                                    } else {
                                        v194 = v192->f0x10_32;
                                        v193 = v194 + (v194 == 0);
                                    }
                                    v195 = (struct s_140ca0e80_44 *)a2->f0x30_64;
                                    v196 = a2->f0x4_32;
                                    if (lshr32(v195->f0x8c_32, (uint32_t)(v196 != 0)) & 1) {
                                        v197 = 0xffff;
                                    } else {
                                        v197 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v196 << 1) + 240);
                                    }
                                    v198 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v196 << 3) + 32))), *(uint16_u *)(((char *)((void *)v195)) + ((uint64_t)(uint32_t)v196 << 1) + 40));
                                    v199 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                                    if (v199 == NULL) {
                                        v200 = 0;
                                    } else {
                                        v201 = v199->f0x10_32;
                                        v200 = v201 + (v201 == 0);
                                    }
                                    v202 = v_shuffle32x4(v183, 0, 0, 1, 2, 7);
                                    v203 = v172 == 0;
                                    v77 = (v77 & 0xffffffffffffff00) | v203;
                                    v204 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                                    v2 = (struct s_140ca0e80_33 *)local_498;
                                    sub_141e92620(v2, ((struct s_1403315c0_1 *)(local_3c8)), ((uint64_t)(&local_3f8)), ((uint64_t)(local_478)), v200 | (((uint64_t)(uint16_t)v198 << 32) | ((uint64_t)v197 << 48)), v193 | (((uint64_t)(uint16_t)v191 << 32) | ((uint64_t)local_49a << 48)));
                                    v205 = local_4b1;
                                    v5 = v205;
                                    if ((v203 & !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7))) > *(float_u *)(v205 != 0 ? (uint64_t)&g_149e391a4 : (uint64_t)&g_149e391e0))) == 0) {
                                        if (*(float_u *)&local_3c8[24] > 0.0f) {
                                            if ((uint8_t)sub_140332520(v2, ((struct s_1403315c0_1 *)(local_3c8))) != 0) {
                                                sub_1446313e0(v2->f0x9c_32, 100);
                                                goto L_b198;
                                            }
                                        }
                                    }
                                }
                            L_b162:
                                if (__builtin_expect(!!((uint8_t)v12 != 0 && (this->f0x235_8 & 0x40) != 0), 0)) {
                                    v206 = (struct s_143d6ce40_0 *)sub_14515d910(v7->f0x9c_32);
                                    if (v206 != NULL) {
                                        sub_143d6ce40(v206, local_3c8);
                                        v207 = ((uint64_t)(sub_1454e8ad0(v206)));
                                        if (v207 != 0) {
                                            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                                sub_1455db8cc(&g_14a01fe48);
                                                if (*(uint32_u *)&g_14a01fe48 != -1) {
                                                    v77 = v207;
                                                } else {
                                                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                                    sub_1455db934(&g_14a01fe48);
                                                    v77 = v207;
                                                }
                                            }
                                            v208 = ((struct s_140004550_0 *)(*(ptr_u *)(v207 + 4488)));
                                            if (v208 == NULL) {
                                                v208 = ((struct s_140004550_0 *)(*(ptr_u *)&g_14a01fe40));
                                            }
                                            if (v208->f0xc_f32 > 50.0f) {
                                                v209 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_3c8, *(uint128_u *)v126), 0, 0, 1, 2, 7);
                                                v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7))) > 600.0f) {
                                                    sub_142089f90(this);
                                                    goto L_b198;
                                                }
                                            }
                                        }
                                        v211 = a2->f0x4_32;
                                        v212 = (struct s_140ca0e80_44 *)a2->f0x30_64;
                                        v212->f0x40_8 = 1;
                                        *(uint32_u *)(((char *)((void *)v212)) + ((int64_t)v211 << 2) + 48) = 0;
                                        *(uint32_u *)(((char *)((void *)v212)) + ((int64_t)(1 - v211) << 2) + 48) = 0x3f800000;
                                    }
                                }
                                if ((this->f0x22a_8 & 8) == 0 || (this->f0x235_8 & 0x20) == 0 || (v7->f0xfa_8 & 0xfe) != 12) goto L_b209;
                                v213 = v7->f0x9c_32;
                                if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144e2a320(v213))) + 20) & 8) == 0), 0)) {
                                    v12 = v213;
                                    goto L_b209;
                                }
                                v214 = (struct s_140ca0e80_65 *)sub_144e25990(v213);
                                v215 = (struct s_140ca0e80_44 *)a2->f0x30_64;
                                v216 = a2->f0x4_32;
                                if (lshr32(v215->f0x8c_32, (uint32_t)(v216 != 0)) & 1) {
                                    v217 = 0xffff;
                                } else {
                                    v217 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v216 << 1) + 240);
                                }
                                v218 = (struct s_140ca0e80_68 *)v214->f0x18_64;
                                v219 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v216 << 3) + 32))), *(uint16_u *)(((char *)((void *)v215)) + ((uint64_t)(uint32_t)v216 << 1) + 40));
                                v220 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                                if (v220 == NULL) {
                                    v221 = 0;
                                } else {
                                    v222 = v220->f0x10_32;
                                    v221 = v222 + (v222 == 0);
                                }
                                v223 = (uint16_t)sub_140193d70(v218, v221 | (((uint64_t)(uint16_t)v219 << 32) | ((uint64_t)v217 << 48)), 1);
                                if (v223 == 0xffff) {
                                    v12 = 0;
                                } else {
                                    v224 = (struct s_140ca0e80_70 *)v218->f0x1a8_64;
                                    v225 = *(uint16_u *)(v224->f0x28_64 + ((uint32_t)((uint64_t)v223 * 5) << 4) + 72);
                                    if (v225 == -1) {
                                        v12 = 0;
                                    } else {
                                        v12 = *(uint32_u *)(v224->f0x20_64 + (int64_t)v225 * 112 + 8);
                                    }
                                }
                                v226 = sub_14010a630(v218, (uint32_t)v12);
                                if ((uint32_t)v226 != (uint32_t)*(int16_u *)*(uint64_u *)*(uint64_u *)(v7->f0x20_64 + 248)) goto L_b209;
                                v227 = (struct s_140ca0e80_46 *)a2->f0x38_64;
                                v228 = a2->f0x0_32;
                                v229 = *(uint128_t *)(((char *)((void *)v227)) + 64);
                                if (__builtin_expect(!!(v228 != 0), 0)) {
                                    v229 = v229 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v230 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                                v231 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v230, v230, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v232 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v231, v231, 1, 3), 0x4200000042000000, v230), *(uint128_u *)(((char *)((void *)v227)) + ((int64_t)v228 << 4))), v229), 0, 0, 1, 2, 7);
                                v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7))) >= 0.0f)) goto L_b209;
                            L_b198:
                                sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, u128(0xffffffffffffffff, 0xffffffffffffffff));
                                a2->f0x38_64 = 0;
                            }
                        }
                    L_b209:
                        v234 = a2->f0x8_32;
                        v235 = v234 + 1;
                        a2->f0x8_32 = v235;
                        if (v235 >= (int32_t)a2->f0xc_32) break;
                        v236 = (struct s_140ca0e80_44 *)a2->f0x30_64;
                        v237 = (struct s_140ca0e80_72 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v236)) + ((int64_t)v234 << 1) + 114) * v237->f0x14_32 + v237->f0x8_64;
                        v77 = v234;
                    }
                }
                v238 = (struct s_140ca0e80_44 *)a2->f0x30_64;
                if (v238 == NULL) goto L_b233;
                v73 = (struct s_140ca0e80_44 *)v238->f0x20_64;
                a2->f0x30_64 = (uint64_t)v73;
                if (v73 == NULL) goto L_b233;
                a2->f0x8_32 = 0;
                v239 = v73->f0x8b_8;
                a2->f0xc_32 = v239;
                if (v239 == 0) {
                    v73 = (struct s_140ca0e80_44 *)v73->f0x20_64;
                    if ((a2->f0x10_8 & 1) == 0) {
                        for (;;) {
                            if (v73 == NULL) goto break_140ca249d;
                            v240 = v73->f0x8b_8;
                            v12 = (v12 & 0xffffffffffffff00) | v240;
                            if (v240 != 0) break;
                            v73 = (struct s_140ca0e80_44 *)v73->f0x20_64;
                        }
                    } else {
                        for (;;) {
                            if (v73 == NULL) goto break_140ca249d;
                            v241 = v73->f0x8b_8;
                            v12 = (v12 & 0xffffffffffffff00) | v241;
                            if (v241 != 0 && v73->f0x4c_8 != 1) break;
                            v73 = (struct s_140ca0e80_44 *)v73->f0x20_64;
                        }
                    }
                    v242 = (struct s_140ca0e80_74 *)sub_145165400();
                    a2->f0x38_64 = v73->f0x70_16 * v242->f0x14_32 + v242->f0x8_64;
                    a2->f0xc_32 = (uint8_t)v12;
                    a2->f0x30_64 = (uint64_t)v73;
                } else {
                    v243 = (struct s_140ca0e80_73 *)sub_145165400();
                    a2->f0x38_64 = v73->f0x70_16 * v243->f0x14_32 + v243->f0x8_64;
                }
            }
        break_140ca249d:
            a2->f0x8_32 = v239;
            a2->f0x30_64 = 0;
        }
    L_b233:
        if (!v59 && v7->f0x30_8 == 2) {
            this->f0x22c_8 = this->f0x22c_8 | 1;
        }
        sub_143c9dd40(this, v2, *(uint32_u *)local_408, *(uint32_u *)(v5 != 0 ? (uint64_t)&g_149e391b8 : (uint64_t)&g_149e391f4), ((uint64_t)(local_258)));
    } else if ((uint8_t)sub_1451edfd0(v1) != 0) {
        v244 = (struct s_142d81e70_0 *)sub_1450f21c0(v2->f0x9c_32);
        sub_142d81e70(v244, a2); return;
    }
    return;
}

void sub_140ca2a30(struct s_140ca2a30_0 *a1)
{
    uint64_t v1, v8, v17, v26;
    struct s_140ca2a30_32 *v2;
    struct s_140ca2a30_33 *v3;
    struct s_140ca2a30_34 *v4, *v15;
    struct s_140ca2a30_35 *v5;
    uint128_t v6, v9, v10, v11, v12;
    uint32_t v7, v16, v19, v20;
    float v13, v14;
    struct s_140ca2a30_36 *v18;
    void *v21, *v22;
    uint8_t v23, v24;
    struct s_140ca2a30_37 *v25;
    v256_t v27, v28;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_140ca2a30_32 *)sub_14504f500(*(uint32_u *)v1);
    v3 = (struct s_140ca2a30_33 *)v2->f0x18_64;
    if ((v2->f0x20_8 & 1) != 0) {
        sub_140ca2de0(((struct s_1405dd470_0 *)(a1)));
        sub_140ca2dd0(&local_7c);
        sub_14171f9b0(v2->f0x8_64, local_7c, 0);
    }
    v4 = (struct s_140ca2a30_34 *)v3->f0x10_64;
    if (__builtin_expect(!!((v4->f0x16e_8 & 4) != 0), 0)) {
        if (!(v2->f0x2b8_f32 > v4->f0x74_f32)) {
            return;
        }
        v2->f0x2b4_32 = 0x358637bd;
        v5 = (struct s_140ca2a30_35 *)sub_14523f870(*(uint32_u *)v1);
        if (v5 == NULL) {
            return;
        }
        if ((uint8_t)sub_1450e1330(((void *)(v5->f0x28_64)), 58) == 0) {
            return;
        }
        v6 = 0x358637bd;
    } else {
        if (__builtin_expect(!!(!(v2->f0x2b4_f32 > 0.0f)), 1)) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140ca2e00(((struct s_1400189b0_35 *)(((char *)((void *)a1)) + 256))) == 0), 1)) {
            return;
        }
        if (a1->f0x170_32 == 0) {
            return;
        }
        v7 = v2->f0x2c_32;
        v8 = ((uint64_t)(sub_1407b2900(v7)));
        if (v8 == 0) {
            v9 = 0xbf800000;
        } else {
            local_78 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_78, &local_68);
            v10 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)a1)) + 304));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
        }
        v15 = (struct s_140ca2a30_34 *)v3->f0x10_64;
        if (!(as_f32((uint32_t)sub_1456fac60(((struct s_14310e390_32 *)(v15)), v9)) > 0.0f)) {
            return;
        }
        v16 = a1->f0x110_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 != 0x1ffff) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v18 != NULL) {
                v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                    v20 = v18->f0x30_32;
                    if ((v19 & v20) == v20) {
                        v21 = (void *)v18->f0x0_64;
                        if (v21 != NULL) {
                            v22 = ((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32;
                            v23 = *(uint8_t *)(((char *)(v22)) + 48);
                            if (v23 != 2) {
                                v24 = 0;
                            } else {
                                v25 = (struct s_140ca2a30_37 *)sub_14041e240(v7);
                                if (v25 == NULL) {
                                    v24 = 0;
                                } else {
                                    v26 = sub_144ef6280(v25->f0x9c_32);
                                    if (v26 == 0) {
                                        v24 = 0;
                                    } else if ((*(uint8_t *)(v26 + 78) & 8) != 0) {
                                        v24 = 1;
                                    } else {
                                        v24 = (*(uint8_t *)(v26 + 218) & 8) >> 3;
                                    }
                                }
                            }
                            if ((v15->f0x16e_8 & 1) != 0) {
                                if ((uint32_t)((uint64_t)v23 - 2) < 2) goto L_b29;
                                if (v23 == 4 && (v15->f0x170_8 & 2) != 0) {
                                    if ((((sub_144eaa530(*(uint32_u *)(((char *)(v22)) + 156)) != 0) | v24) & 1) != 0) goto L_b29;
                                    goto L_b38;
                                }
                            }
                            if (v24 == 0) goto L_b38;
                        L_b29:
                            v2->f0x2b4_32 = 0x358637bd;
                            if ((v15->f0x170_8 & 0x10) == 0) {
                                v6 = 0x358637bd;
                                goto L_b31;
                            }
                            v27 = *(v256_u *)&a1->f0x110_32;
                            v28 = *(v256_u *)(((char *)((void *)a1)) + 304);
                            *(v256_u *)(((char *)((void *)v2)) + 288) = *(v256_u *)(((char *)((void *)a1)) + 336);
                            *(v256_u *)(((char *)((void *)v2)) + 256) = v28;
                            *(v256_u *)(((char *)((void *)v2)) + 224) = v27;
                            *(v256_u *)(((char *)((void *)v2)) + 320) = *(v256_u *)&a1->f0x170_32;
                            v6 = 0x358637bd;
                            goto L_b31;
                        }
                    }
                }
            }
        }
    L_b38:
        v6 = sub_1456fac60(((struct s_14310e390_32 *)(v15)), v9);
        v2->f0x2b4_32 = v6;
    L_b31:
        v5 = (struct s_140ca2a30_35 *)sub_14523f870(*(uint32_u *)v1);
        if (v5 == NULL) {
            return;
        }
        if ((uint8_t)sub_1450e1330(((void *)(v5->f0x28_64)), 58) == 0) {
            return;
        }
    }
    sub_14254b870(v5, v6); return;
}

void sub_140ca2dd0(void *a1)
{
    *(uint32_u *)a1 = 0xb71da11f;
    return;
}

void sub_140ca2de0(struct s_140ca2de0_0 *a1)
{
    VCALL(&a1->f0x100_64, 2)(((char *)((void *)a1)) + 256); return;
}

uint64_t sub_140ca2e00(struct s_140ca2e00_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_140ca2e00_32 *v3;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0), 0)) {
        v1 = a1->f0x10_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                v6 = ((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4);
                return ((uint64_t)v6 & 0xffffffffffffff00) | ((v3->f0x0_64 != 0) & (v6 == 0));
            }
        }
    }
    return 0;
}
