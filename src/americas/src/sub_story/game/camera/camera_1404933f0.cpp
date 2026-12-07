#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d30.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405daee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e23e0.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_140d30730.h"
#include "americas/src/sub_story/game/audio/audio_1425a2010.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7d850.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b6a0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a8df0.h"
#include "americas/src/sub_story/game/peds/peds_1452a9350.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/streaming/streaming_1454128c0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1461dd630::vf9(uint128_t a2)
{
    uint128_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140493460(this) != 0) {
        sub_1404934d0(this);
        a2 = __clobbered_xmm1;
    }
    v1 = insert128(a2, as_u32(f32_fma((float)(int64_t)(uint64_t)this->f0x7e8_32, 0.25f, (float)(int64_t)(uint64_t)this->f0x360_32 * 0.03125f)), 0, 32);
    v2 = this->vt->vf5(this, v1);
    return sub_1405daf30(((struct class_1461dcdf0 *)(this)), (uint16_t)v2, v1);
}

int8_t sub_140493460(struct class_1461dd630 *a1)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 0 & 1;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!((uint32_t)f32_to_i64_trunc(*(float_u *)(g_147599c80 + ((uint64_t)*(uint8_t *)&g_147599c8c << 2))) + a1->f0x7e4_32 < v1), 0)) {
            a1->f0x7ec_8 = 1;
            a1->f0x7e4_32 = v1;
            return 1 & 1;
        }
        return a1->f0x7ec_8 & 1;
    }
    return 0 & 1;
}

void sub_1404934d0(struct class_1461dd630 *a1)
{
    int32_t v1, v9, v14, v16, v18, v23;
    struct s_1404934d0_32 *v2;
    void *v3, *v6, *v19;
    int64_t v4;
    uint32_t v5, v10, v24, v25, v26, v28, v30, v32, v34, v36;
    struct s_1404934d0_33 *v7;
    uint128_t v8, v22;
    struct s_1404934d0_34 *v11;
    struct s_1404934d0_35 *v12;
    uint16_t v13;
    uint64_t v15, v17, v20, v31, v35;
    struct s_1404934d0_36 *v21;
    bool v27, v29;
    struct s_1404934d0_37 *v33;
    struct s_1452cd690_0 *v37;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if (a1->f0x7ec_8 != 1) {
        return;
    }
    a1->f0x7e8_32 = 0;
    sub_1404940c0(a1);
    a1->f0x7e0_32 = 0;
    v1 = a1->f0x4f0_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        sub_1404941d0(((char *)((void *)a1)) + 1584); return;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v3 = ((char *)((void *)a1)) + 880;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if ((uint8_t)sub_144efb370(v2->f0x9c_32) != 0) {
            local_9c = 0;
            local_a4 = 0;
            local_a0 = 0;
            v4 = v1;
            v5 = 0;
            for (;;) {
                v6 = ((char *)(v3)) + (v4 << 3) - 8;
                v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
                if (v7 == NULL) goto continue_b16;
                if (sub_144dd30d0(v7->f0x9c_32) != 0) {
                    local_88 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                    sub_144dc3790(&local_88, local_68);
                    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_68,   &v8);
                    if (__builtin_expect(!!(40000.0f > as_f32((uint32_t)v8)), 1)) {
                        if ((uint8_t)sub_1404939c0(v7) == 0) {
                            sub_140494640(v7);
                            v9 = a1->f0x4f0_32;
                            a1->f0x4f0_32 = v9 - 1;
                            if ((uint64_t)v4 == (uint32_t)v9) goto continue_b16;
                            sub_145302dc0(v6, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v3)) + ((int64_t)v9 << 3) - 8))));
                            goto continue_b16;
                        }
                        sub_1404938d0(v7);
                        v10 = v7->f0x9c_32;
                        v11 = (struct s_1404934d0_34 *)sub_144da10f0(v10);
                        if (v11 != NULL) {
                            v12 = (struct s_1404934d0_35 *)sub_144dd7510(v10);
                            if (__builtin_expect(!!(v12 != NULL), 0)) {
                                local_a0 = local_a0 + (v12->f0xfa_8 != 5);
                            } else {
                                v13 = v11->f0x3c0_64;
                                if ((v13 >> 14) & 1) {
                                    v14 = v11->f0x3b8_32;
                                    if (v14 >= 1) {
                                        v15 = 0;
                                        for (;;) {
                                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v15 << 2) + 850) << 16 == 0x4e0000) goto L_b57;
                                            v15 = v15 + 1;
                                            if ((uint64_t)v14 == v15) break;
                                        }
                                    }
                                }
                                if ((int16_t)v13 < 0) {
                                    v16 = v11->f0x3b8_32;
                                    if (v16 >= 1) {
                                        v17 = 0;
                                        for (;;) {
                                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v17 << 2) + 850) << 16 == 0x4f0000) goto L_b57;
                                            v17 = v17 + 1;
                                            if ((uint64_t)v16 == v17) break;
                                        }
                                    }
                                }
                                v5 = v5 + (((uint64_t)(sub_1452ccfb0(v10))) == (uint64_t)v2);
                                goto L_b15;
                            L_b57:
                                local_a4 = local_a4 + 1;
                            }
                        }
                    L_b15:
                        a1->f0x7e8_32 = a1->f0x7e8_32 + 1;
                        goto continue_b16;
                    }
                }
                local_9c = local_9c + 1;
            continue_b16:
                if (__builtin_expect(!!(v4 > 1), 1)) {
                    v4 = v4 - 1;
                } else {
                    break;
                }
            }
            v18 = a1->f0x5f8_32;
            if (v18 >= 1) {
                v19 = ((char *)((void *)a1)) + ((int64_t)v18 << 3) + 1264;
                v20 = v18;
                for (;;) {
                    v21 = ((struct s_140001440_32 *)(*(ptr_u *)v19));
                    if (v21 == NULL) goto continue_b26;
                    if ((uint8_t)sub_144f4b6a0(v21->f0x9c_32) == 0) goto continue_b26;
                    local_98 = *(uint128_t *)(((char *)((void *)v21)) + 112);
                    sub_144dc3790(&local_98, local_78);
                    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_78,   &v22);
                    if (!(40000.0f > as_f32((uint32_t)v22))) goto continue_b26;
                    if (__builtin_expect(!!((uint8_t)sub_140493990(v21->f0x9c_32) == 0), 0)) {
                        sub_140494640(((struct s_1400016d0_33 *)(v21)));
                        v23 = a1->f0x5f8_32;
                        a1->f0x5f8_32 = v23 - 1;
                        if (v20 != (uint32_t)v23) {
                            sub_14546b690(v19, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v23 << 3) + 1264))));
                        }
                    } else {
                        sub_1404938d0(v21);
                    }
                continue_b26:
                    if (__builtin_expect(!!(v20 > 1), 0)) {
                        v19 = ((char *)(v19)) - 8;
                        v20 = v20 - 1;
                    } else {
                        break;
                    }
                }
            }
            v24 = local_9c;
            v25 = local_a0;
            v26 = local_a4;
            v27 = v25 > v24;
            v28 = v27 ? v25 : v24;
            v29 = v26 > v28;
            v30 = v29 ? v26 : v28;
            if (v24 != 0 || v27 || v29 || v5 > v30) {
                a1->f0x7e0_32 = v5 <= v30 ? (v26 <= v28 ? (uint32_t)(v24 < v25) + 1 : 3) : 4;
            }
            sub_1404941d0(((char *)((void *)a1)) + 1584); return;
        }
    }
    v31 = 0;
    v32 = v1;
    do {
        v33 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v3)) + (v31 << 3))));
        if (v33 != NULL && v33->f0x30_8 == 3) {
            sub_140494640(((struct s_1400016d0_33 *)(v33)));
            v32 = a1->f0x4f0_32;
        }
        v31 = v31 + 1;
    } while (v31 < v32);
    v34 = a1->f0x5f8_32;
    if (v34 != 0) {
        v35 = 0;
        v36 = v34;
        do {
            v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v35 << 3) + 1272)));
            if (v37 != NULL) {
                sub_140494640(v37);
                v36 = a1->f0x5f8_32;
            }
            v35 = v35 + 1;
        } while (v35 < v36);
    }
    a1->f0x4f0_32 = 0;
    a1->f0x5f8_32 = 0;
    sub_1404941d0(((char *)((void *)a1)) + 1584); return;
}

void sub_1404938d0(void *a1)
{
    uint32_t local_14;

    if (*(uint64_u *)&g_147599c78 != 0) {
        if (VCALL(a1, 44)(a1)   != 0) {
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)&g_147599c78 + 64))), &local_14);
            sub_140493930(a1, 1, local_14, -1.0f); return;
        }
    }
    return;
}

int32_t sub_140493930(void *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    struct s_1452a8df0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1452a8df0_0 *)VCALL(a1, 45)(a1, 0);
        if (v1 != NULL) {
            return sub_1452a8df0(v1, a2, a3, a4);
        }
    }
    return 0;
}

int8_t sub_140493990(uint32_t a1)
{
    struct s_140493990_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140493990_32 *)sub_144ef6310(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_14513b8b0(v1->f0x18_32)));
        v2 = v3 != 0;
    }
    return v2;
}

int8_t sub_1404939c0(struct s_1404939c0_0 *a1)
{
    struct s_1404939c0_32 *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_144e23920(a1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = sub_144e238f0(v1->f0x9c_32);
        if ((void *)v1 == a1 || (uint8_t)v2 == 0) {
            return 0;
        }
        v3 = sub_1452a8db0(a1, v1, 0);
        return v3 != 0;
    }
    return 0;
}

int32_t sub_140493a20(void)
{
    return 2;
}

void *sub_140493a30(struct s_140493a30_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t r14;
    int8_t v1, v3, v5, v14, v53, v79, v80, v86, v87;
    uint32_t v2, v6, v11, v26, v27, v35, v37, v39, v41, v43, v51, v58, v59, v60, v61, v63, v64, v72, v81,
        v82;
    struct s_140493a30_35 *v4;
    uint16_t v7, v9, v12, v15, v28, v31, v83, v88, v91, v92;
    uint64_t v8, v10, v16, v17, v18, v19, v21, v22, v23, v24, v30, v32, v33, v36, v50, v54, v55, v56,
        v57, v67, v71, v74, v85, v90, v93, v94, v95, v96, v97;
    bool v13, v20, v25, v29, v38, v40, v45, v49, v62, v69, v73, v75, v78, v84, v89, v98;
    void *v34, *v52, *v65, *v70;
    int64_t v42, v44, v46, v47, v48, v66, v68, v76, v77;
    uint8_t local_51;
    uint8_t local_50[16];

    v1 = a3;
    v2 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v4 = (struct s_140493a30_35 *)sub_144f68b80(a1->f0x9c_32);
    v5 = (v4 != NULL) & v3;
    v6 = (r14 & 0xffffffffffffff00) | v5;
    if (__builtin_expect(!!(v5 == 1), 1)) {
        v7 = v4->f0xccd0_16;
        v8 = (uint64_t)v7 & 0xff;
        if (v8 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 5016) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v6 = 0;
                goto L_b40;
            }
        }
        v9 = ((uint32_t)v7 & 0xffffff00) + v8 + 256;
        v10 = v7;
        v11 = v7;
        for (;;) {
            v12 = atomic_cas16((uint64_t)&v4->f0xccd0_8, (uint16_t)v10, v9);
            v13 = (uint16_t)v10 == v12;
            v10 = v13 ? v10 : (v10 & 0xffffffffffff0000) | v12;
            if (v13) break;
            v9 = (uint32_t)v10 + 256;
            v11 = v10;
        }
        local_51 = a3;
        *(uint32_u *)&local_50[12] = a2;
        *(uint32_u *)&local_50[8] = v6;
        if ((uint16_t)v11 > 255) {
            if ((uint8_t)v11 != 255) {
                v14 = v11;
            } else {
                do {
                    v15 = v4->f0xccd0_16;
                } while ((uint8_t)v15 == 255);
                v14 = v15;
            }
        } else {
            for (;;) {
            continue_140493b2a:
                v16 = *(uint64_u *)&g_14a9b3da8;
                v14 = v16 >> 32;
                if ((uint16_t)(v16 >> 32) == 64) continue;
                v17 = v16 >> 48;
                v18 = (uint32_t)(v16 + 1) | ((v17 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v17 << 1)) << 48));
                v19 = atomic_cas64((uint64_t)&g_14a9b3da8, v16, v18);
                v20 = v16 == v19;
                if (!v20) {
                    v21 = v20 ? v16 : v19;
                    for (;;) {
                        v14 = v21 >> 32;
                        if ((uint16_t)(v21 >> 32) == 64) goto continue_140493b2a;
                        v22 = v21 >> 48;
                        v23 = (uint32_t)(v21 + 1) | ((v22 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v22 << 1)) << 48));
                        v24 = atomic_cas64((uint64_t)&g_14a9b3da8, v21, v23);
                        v25 = v21 == v24;
                        if (__builtin_expect(!!(v21 != v24), 1)) {
                            v21 = v25 ? v21 : v24;
                        } else {
                            break;
                        }
                    }
                }
                if (v14 <= 63) break;
            }
            v26 = v14;
            v27 = v11 | 0x100;
            v28 = atomic_cas16((uint64_t)&v4->f0xccd0_8, (uint16_t)v27, (uint16_t)(v26 | 0x100));
            v29 = (uint16_t)v27 == v28;
            v30 = v29 ? (uint64_t)v27 : ((uint64_t)v27 & 0xffffffffffff0000) | v28;
            while (!v29) {
                v31 = atomic_cas16((uint64_t)&v4->f0xccd0_8, (uint16_t)v30, (uint16_t)(((uint32_t)v30 & 0xffffff00) | v26));
                v29 = (uint16_t)v30 == v31;
                v30 = v29 ? v30 : (v30 & 0xffffffffffff0000) | v31;
            }
        }
        v32 = (uint64_t)v14 * 24;
        v33 = v32 + (uint64_t)g_14a9b3708;
        v34 = ((char *)((void *)g_14a9b3710)) + v32;
        v35 = *(uint32_u *)v33;
        for (;;) {
            v36 = v35;
            if ((v35 & 0x1ff0000) == 0) {
                v37 = atomic_cas32(v33, v35, v35 + 1);
                v38 = v35 == v37;
                if (v35 == v37) break;
                v35 = v38 ? v36 : (uint64_t)v37;
            } else {
                v39 = atomic_cas32(v33, v35, v35 + 256);
                v40 = v35 == v39;
                if (v35 != v39) {
                    v35 = v40 ? v36 : (uint64_t)v39;
                    continue;
                }
                v41 = ((uint32_t)*(uint64_u *)v34 >> 7) & 0xffffff;
                if (v41 != 0) {
                    v42 = *(uint64_u *)v34;
                    v43 = v41;
                    for (;;) {
                        if (__builtin_expect(!!(v42 < 4294967296), 0)) {
                            pause();
                            v42 = *(uint64_u *)v34;
                        } else {
                            v44 = atomic_cas64((uint64_t)v34, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                            v45 = v42 == v44;
                            v46 = v45 ? v42 : v44;
                            if (v42 == v46) goto L_b38;
                            v42 = v46;
                        }
                        if (v43 == 1) break;
                        v43 = v43 - 1;
                    }
                }
                v47 = *(uint64_u *)v34;
                do {
                    *(uint64_u *)local_50 = v47;
                    for (; v47 <= 4294967295; v47 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(v34, 1, local_50) != 0) goto L_b38;
                    }
                    v48 = atomic_cas64((uint64_t)v34, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                    v49 = v47 == v48;
                    v47 = v49 ? v47 : v48;
                } while (*(uint64_u *)local_50 != (uint64_t)v47);
            L_b38:
                v35 = v36;
            }
        }
        v1 = local_51;
        v2 = *(uint32_u *)&local_50[12];
        v6 = *(uint32_u *)&local_50[8];
        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 5016;
        *(uint64_u *)v50 = *(uint64_u *)v50 | ((uint64_t)1 << (v14 & 0x3f));
    }
    if (v4 == NULL) {
        return NULL;
    }
L_b40:
    v51 = *(uint32_u *)sub_140081740(v4, v2);
    v52 = (void *)sub_1452fb8a0(v51, v1);
    if ((uint8_t)v6 == 0) {
        return v52;
    }
    v53 = v4->f0xccd0_16;
    v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v53 >> 6) << 3) + 5016;
    *(uint64_u *)v54 = *(uint64_u *)v54 & rol64(0xfffffffffffffffe, v53 & 0x3f);
    v55 = (uint8_t)v4->f0xccd0_16;
    v56 = v55 * 24;
    v57 = v56 + (uint64_t)g_14a9b3708;
    v58 = atomic_add32(v57, 0xffffffff);
    v59 = v58 - 1;
    if ((uint8_t)v59 == 0) {
        if ((v59 & 0xff0000) == 0) {
            if ((v59 & 0xff00) != 0) {
                v60 = *(uint32_u *)v57;
                for (;;) {
                    v61 = atomic_cas32(v57, v60, v60 & 0xffff00ff);
                    v62 = v60 == v61;
                    v63 = v62 ? (uint64_t)v60 : (uint64_t)v61;
                    if (v60 != v61) {
                        v60 = v63;
                    } else {
                        break;
                    }
                }
                v64 = (v63 >> 8) & 0xff;
                if (v64 != 0) {
                    v65 = ((char *)((void *)g_14a9b3710)) + v56;
                    v67 = (uint64_t)v64 << 32;
                    v66 = *(uint64_u *)v65;
                    *(uint64_u *)local_50 = v66;
                    for (;;) {
                        if (v66 < 0) {
                            if ((uint8_t)sub_1400062d0(v65, v64, local_50) != 0) break;
                            v66 = *(uint64_u *)local_50;
                        } else {
                            v68 = atomic_cas64((uint64_t)v65, (uint64_t)v66, v66 + v67);
                            v69 = v66 == v68;
                            v66 = v69 ? v66 : v68;
                            if (*(uint64_u *)local_50 == (uint64_t)v66) break;
                            *(uint64_u *)local_50 = v66;
                        }
                    }
                }
            }
        } else {
            v70 = ((char *)((void *)g_14a9b3718)) + v56;
            v71 = v59;
            for (;;) {
                if (((uint32_t)v71 & 0xff0000) == 0) break;
                v72 = atomic_cas32(v57, (uint32_t)v71, (uint32_t)(v71 - 0x10000));
                v73 = (uint32_t)v71 == v72;
                v74 = v73 ? (uint64_t)(uint32_t)v71 : (uint64_t)v72;
                v75 = (uint32_t)v71 != v72;
                if (v75) {
                    v71 = v74;
                } else {
                    v76 = *(uint64_u *)v70;
                    for (;;) {
                        *(uint64_u *)local_50 = v76;
                        for (;;) {
                            if (v76 > -1) {
                                v77 = atomic_cas64((uint64_t)v70, (uint64_t)v76, (uint64_t)(v76 + 4294967296));
                                v78 = v76 == v77;
                                v76 = v78 ? v76 : v77;
                                if (*(uint64_u *)local_50 == (uint64_t)v76) goto break_b63;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v70, 1, local_50) != 0) goto break_b63;
                            v76 = *(uint64_u *)local_50;
                        }
                    }
                }
            break_b63:
                if (!v75) break;
            }
        }
    }
    v79 = v4->f0xccd1_8;
    v80 = v4->f0xccd0_8;
    v81 = (uint64_t)v79 - 1;
    v82 = ((uint32_t)v79 << 8) | v80;
    v83 = atomic_cas16((uint64_t)&v4->f0xccd0_8, (uint16_t)v82, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v81 == 0) | v80) | ((uint32_t)(uint8_t)v81 << 8)));
    v84 = (uint16_t)v82 == v83;
    v85 = v84 ? (uint64_t)v82 : ((uint64_t)v82 & 0xffffffffffff0000) | v83;
    if (__builtin_expect(!!(v84), 0)) {
        v86 = v81;
    } else {
        for (;;) {
            v87 = (uint8_t)(v85 >> 8) - 1;
            v88 = atomic_cas16((uint64_t)&v4->f0xccd0_8, (uint16_t)v85, (uint16_t)(((uint8_t)(v85 >> 8) == 1 ? 255 : (uint32_t)v85 & 0xff) | ((uint32_t)v87 << 8)));
            v89 = (uint16_t)v85 == v88;
            if ((uint16_t)v85 != v88) {
                v85 = v89 ? v85 : (v85 & 0xffffffffffff0000) | v88;
            } else {
                v86 = v87;
                break;
            }
        }
    }
    if (__builtin_expect(!!(v86 != 0), 1)) {
        return v52;
    }
    v90 = v55 << 32;
    v91 = *(uint16_u *)&g_14a9b3dac;
    v92 = *(uint16_u *)&g_14a9b3dae;
    v93 = *(uint32_u *)&g_14a9b3da8;
    do {
        v94 = v91;
        *(uint16_u *)(g_14a9b3d20 + (v55 << 1)) = v91;
        v95 = (uint32_t)v93;
        v96 = (v94 << 32) | ((uint64_t)v92 << 48) | v95;
        v97 = atomic_cas64((uint64_t)&g_14a9b3da8, v96, (v94 << 48) | v90 | v95);
        v98 = v96 == v97;
        v93 = v98 ? v96 : v97;
        v91 = v93 >> 32;
        v92 = v93 >> 48;
    } while (v96 != v97);
    return v52;
}

void *class_146629a40__vf19(struct class_146629a40 *self, uint32_t a2, uint32_t a3)
{
    struct s_140493f90_32 *v1;
    struct s_140493f90_34 *v2;
    void *v3;
    struct s_140493f90_33 *v4;
    uint32_t v5;
    bool v6;
    struct s_1452cda60_0 *v7;
    struct s_1452cda60_1 *v8;

    v1 = (struct s_140493f90_32 *)sub_144dd9c70(((struct class_146629d10 *)(self->vt->vf44__purecall(self))), 0x2d898a9);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if ((uint8_t)a2 == 0) {
            return NULL;
        }
        v2 = (struct s_140493f90_34 *)self->vt->vf38(self);
        if (sub_1453df200(v2->f0x30_8) == 0) {
            return NULL;
        }
        v3 = (void *)VCALL(v2, 45)(v2, 1);
        if (v3 == NULL) {
            return NULL;
        }
        v1 = (struct s_140493f90_32 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v3, 44)(v3))), 0x2d898a9);
        if (v1 == NULL) {
            return NULL;
        }
    } else {
        v4 = (struct s_140493f90_33 *)sub_1452cdc90(((struct s_1452cdc90_0 *)(v1)), a3);
        if ((uint8_t)a2 == 0) {
            return (void *)v4;
        }
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v5 = a3;
            goto L_b3;
        }
    }
    v6 = a3 == 1;
    if ((uint8_t)sub_140494140(((struct s_140494140_0 *)(v1)), v6) == 0) {
        return NULL;
    }
    v4 = (struct s_140493f90_33 *)sub_1452cdc90(((struct s_1452cdc90_0 *)(v1)), v6);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = v6;
L_b3:
    v4->f0xbd9_8 = (v4->f0xbd9_8 & 0x7f) | ((v5 == 1) << 7);
    self->vt->vf45__purecall(self);
    v7 = (struct s_1452cda60_0 *)v1->f0x48_64;
    v8 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(v1->f0x40_64)));
    sub_1452cda60(v7, v8, 1, 1);
    return (void *)v4;
}

void sub_1404940c0(struct class_1461dd630 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 48;
    sub_140494120(((struct s_140494100_0 *)(v1)));
    sub_1452a9350(((struct s_140494100_0 *)(v1)));
    sub_140494100(((struct s_140494100_0 *)(v1)));
    a1->f0x7e8_32 = 0;
    return;
}

void sub_140494100(struct s_140494100_0 *a1)
{
    a1->f0x300_64 = 0x3f8000003f800000;
    return;
}

void sub_140494120(struct s_140494120_0 *a1)
{
    a1->f0x310_32 = 0;
    a1->f0x308_64 = 0;
    return;
}

int32_t sub_140494140(struct s_140494140_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_1404a7ee0_0 *v4;
    uint32_t v5;

    v1 = ((char *)((void *)a1)) + 120;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    if (a2 <= 1) {
        v2 = a2;
        v3 = (uint64_t)a1 + (v2 << 3) + 104;
        if (*(uint64_u *)v3 == 0) {
            v4 = (struct s_1404a7ee0_0 *)sub_140221da0();
            *(ptr_u *)v3 = v4;
            if (v4 != NULL) {
                sub_1404a7ee0(v4);
                VCALL(a1, 36)(a1, *(uint64_u *)v3);
                VCALL(a1, 37)(a1, *(uint64_u *)v3, v2);
                a1->f0xa0_32 = *(uint32_u *)&g_14aa31a7c;
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                sub_140522430(((struct s_1400716e0_0 *)(v1)));
                return v5;
            }
        }
    }
    v5 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(v1)));
    return v5;
}

struct s_1409519a0_0 *sub_1404941d0(void *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 392)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 400)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return ((struct s_140318010_0 *)(sub_1409519a0(v2, 1, 0x7585d45d)));
    }
    return v2;
}

void sub_140494230(struct s_140494230_0 *a1, uint32_t a2)
{
    if (a1->f0x24_16 != 0xffff) {
        sub_1404a7ed0(((struct s_140221bf0_33 *)(a1->f0x8_64)));
        sub_1400177b0((uint32_t)(int16_t)a1->f0x24_16);
    }
    a1->f0x24_16 = a2;
    if (a2 == -1) {
        return;
    }
    sub_1404a7ee0(((struct s_140221bf0_33 *)(a1->f0x8_64)));
    sub_140031d30((uint32_t)(int16_t)a1->f0x24_16); return;
}

void *sub_140494280(uint32_t a1)
{
    struct s_140494280_33 *v1;
    struct s_140494280_32 *v2;
    uint32_t v3, v7;
    uint64_t v4, v8;
    struct s_140494280_34 *v5;
    struct s_140494280_35 *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa283a0)));
    v1 = (struct s_140494280_33 *)sub_1404ce6c0(a1);
    if (v1 != NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
        return (void *)v1;
    }
    v2 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149c60e30));
    if (v2->f0x20_64 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_140494280_33 *)sub_1401377e0(v2, 32);
        v3 = ((uint64_t)v1 - v2->f0x10_64) / v2->f0x28_64;
        v4 = v2->f0x40_64 + ((uint64_t)(v3 >> 5) << 2);
        *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
        if (v1 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
            return (void *)v1;
        }
        v5 = (struct s_140494280_34 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), a1, 4);
        if (v5 != NULL) {
            sub_1425a21d0(v1);
            v1->f0x8_32 = a1;
            v1->f0xc_32 = v5->f0x5_32;
            v1->f0x0_32 = v5->f0xd_32;
            v1->f0x4_32 = v5->f0x15_32;
            if ((uint8_t)sub_140d30730(v1, ((struct s_1401cb630_33 *)(v5))) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
                return (void *)v1;
            }
            sub_1409366b0(((struct s_1409366c0_0 *)(v1)));
        }
        v6 = ((struct s_1401614a0_32 *)(*(ptr_u *)&g_149c60e30));
        v7 = ((uint64_t)v1 - v6->f0x10_64) / v6->f0x28_64;
        sub_144ea5b80(((struct class_14618dfd0 *)(v6)), v1);
        v8 = v6->f0x40_64 + ((uint64_t)(v7 >> 5) << 2);
        *(uint32_u *)v8 = *(uint32_u *)v8 & rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
        v1 = NULL;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa283a0)));
    return (void *)v1;
}

int8_t class_14662cc90::vf36(struct s_140221bf0_33 *a2)
{
    uint64_t v1;

    ((struct class_1461d25b0 *)((struct class_1461d25b0 *)this))->vf36(a2);
    a2->f0xbd8_8 = a2->f0xbd8_8 | 4;
    a2->f0xbd7_8 = a2->f0xbd7_8 | 2;
    a2->f0xbd9_8 = a2->f0xbd9_8 & 0xbf;
    v1 = sub_1406e23e0(((struct s_1406e2350_1 *)(*(uint64_u *)(this->f0x40_64 + 176))));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        a2->f0xbd8_8 = a2->f0xbd8_8 | 8;
    }
    return v1;
}

uint64_t class_1465aa040::vf36(struct s_140221bf0_33 *a2)
{
    struct s_140494410_32 *v1;
    struct s_140494410_34 *v2;
    uint64_t v3, v4;

    ((struct class_1461d25b0 *)((struct class_1461d25b0 *)this))->vf36(a2);
    v1 = (struct s_140494410_32 *)this->f0x40_64;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(*(uint32_u *)(v1->f0xb0_64 + 156)) != 0), 0)) {
        a2->f0xbd7_8 = a2->f0xbd7_8 | 6;
        v1 = (struct s_140494410_32 *)this->f0x40_64;
    }
    v2 = (struct s_140494410_34 *)sub_144dd26c0(v1);
    v3 = sub_140051b90(((struct class_1463e5de0 *)(v2->f0x20_64)));
    a2->f0xbda_8 = (a2->f0xbda_8 & 0xfd) | ((uint8_t)v3 << 1);
    v4 = sub_140255590(v2, __noarg, __noarg, __noarg);
    a2->f0xbc8_32 = v4;
    return v4;
}

struct s_14002eb40_35 *class_1461d25b0::vf36(struct s_140221bf0_33 *a2)
{
    struct s_140494490_33 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140494490_32 *v4, *v6;
    bool v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_1451c5f00_16 *v18;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[48];

    v1 = (struct s_140494490_33 *)sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)));
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 4), 1)) {
        v2 = 500;
        v3 = 1000;
    } else {
        v4 = (struct s_140494490_32 *)this->f0x40_64;
        if ((uint8_t)sub_1454128c0(v1, 0x6e24e5b7) == 0) {
            v2 = 500;
            v3 = 1000;
        } else {
            v5 = (uint8_t)sub_144e7d850(v4, 0) != 0;
            v2 = v5 ? (uint32_t)100 : 500;
            v3 = v5 ? (uint32_t)300 : 1000;
        }
    }
    sub_140222100(a2, this->f0x40_64, 30.0f, v3, v2);
    a2->f0xbd7_8 = a2->f0xbd7_8 | 8;
    a2->f0xbd5_8 = 5;
    v6 = (struct s_140494490_32 *)this->f0x40_64;
    VCALL(v6, 26)(v6, &local_a0);
    v7 = v_sitof32x4(v_sext16to32x4(local_a0));
    v8 = v_fmul32x4(v7, u128(0x3800010038000100, 0x3800010038000100));
    v9 = v_fmul32x4(v7, u128(0x3880010038800100, 0x3880010038800100));
    v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v13, v9, v_fmul32x4(v11, v12));
    v16 = v_fmuladd32x4(v_fneg32x4(v12), v14, v_fmul32x4(v10, v9));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v13, v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_88 = v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_88[16] = v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_88[32] = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = (struct s_1451c5f00_16 *)sub_1451c5f00(this, local_98);
    sub_1451c5e90(a2, local_98, local_88);
    return v18;
}

void sub_140494640(struct s_1452cd690_0 *a1)
{
    struct s_140494640_32 *v1;
    uint32_t local_14;

    if (a1 != NULL) {
        v1 = ((struct s_1400df830_33 *)(*(ptr_u *)&g_147599c78));
        if (v1 != NULL) {
            sub_144dd3330(((void *)(v1->f0x40_32)), &local_14);
            sub_1452cd690(a1, 1, local_14, -1.0f); return;
        }
    }
    return;
}
