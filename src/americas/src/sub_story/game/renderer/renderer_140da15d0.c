#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/stats/stats_1407e12e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/network/network_140d60e40.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/scene/scene_14296baf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/peds/peds_144f63f40.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2670.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140da15d0(struct s_140da15d0_0 *a1)
{
    int16_t v1;
    struct s_140da15d0_32 *v2;
    uint64_t v3, v5;
    uint32_t v4, v7, v8, v10, v12, v13;
    struct s_140da15d0_33 *v6;
    struct s_140da15d0_34 *v9;
    struct s_140da15d0_35 *v11;

    v1 = a1->f0x2d8_16;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1 + 784;
    v3 = 0;
    do {
        v4 = v2->f0x18_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b13;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b13;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b13;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8 || v6->f0x0_64 == 0) goto continue_b13;
        v9 = (struct s_140da15d0_34 *)v2->f0x0_64;
        if (v9 == NULL) goto continue_b13;
        v10 = v9->f0xc_32;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)&g_149e407e0;
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((v10 ^ v12) <= 0x1ffff) {
                v13 = v11->f0x30_32;
                if ((v12 & v13) == v13 && v11->f0x0_64 != 0) {
                    sub_140da16f0(a1, (uint32_t)v3);
                    goto continue_b13;
                }
            }
        }
        if ((v9->f0x18_8 & 1) == 0 || v9->f0x10_32 == 0x1ffff) goto continue_b13;
        if (v9->f0x14_32 != 0x1ffff) {
            sub_140da16f0(a1, (uint32_t)v3);
        }
    continue_b13:
        v3 = v3 + 1;
        v2 = (void *)v2 + 160;
    } while ((uint64_t)v1 != v3);
    return;
}

void sub_140da16f0(struct s_140da16f0_0 *a1, int32_t a2)
{
    void *v1, *v13, *v14, *v25, *v26;
    int32_t v2, v7, v8, v16, v21, v22, v31, v35, v36;
    uint64_t v3, v4, v12, v24, v28;
    struct s_140da16f0_33 *v5;
    struct s_140da16f0_32 *v6;
    uint8_t v9, v10, v17, v29, v30;
    struct s_140da16f0_36 *v11;
    struct s_140da16f0_37 *v15;
    v256_t v18, v19, v20, v32, v33, v34;
    struct s_140da16f0_34 *v23;
    struct s_140da16f0_35 *v27;
    uint8_t local_b8[112];

    v1 = (void *)a1 + (int64_t)a2 * 160;
    v2 = *(uint32_u *)(v1 + 808);
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_140da16f0_33 *)((((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    sub_145224f20(local_b8);
    v9 = 1;
    if (__builtin_expect(!!((uint64_t)v5 == v3), 0)) {
        v10 = 1;
    } else {
        v10 = 2;
        if (v5 != NULL) {
            if (__builtin_expect(!!(*(int8_t *)(v1 + 923) < 0 && (*(uint8_t *)(v1 + 924) & 2) == 0), 0)) {
                v11 = (struct s_140da16f0_36 *)sub_144f20050(*(uint32_u *)(v3 + 156));
                if (__builtin_expect(!!(v11 == NULL), 0)) {
                    v10 = 0;
                    v9 = 0;
                } else {
                    v12 = sub_140da1f60(v11, v5);
                    v13 = v1 + 896;
                    v14 = (void *)(v11->f0x8_64 & 0xfffffffffffffff0);
                    v15 = (struct s_140da16f0_37 *)sub_14067d720(v14, v5, v12, *(uint32_u *)v13);
                    if (v15 != NULL) {
                        if ((uint8_t)sub_145225720(v14, v5->f0x30_8, v5->f0x9c_32, v15) != 0) {
                            if (__builtin_expect(!!(v15->f0x104_8 == 2), 0)) {
                                v16 = *(uint32_u *)&g_14abbef40;
                            } else {
                                v16 = 0;
                            }
                            *(uint32_u *)v13 = v16;
                            v17 = v15->f0x104_8;
                            v10 = v17;
                            if (((v17 == 2) | (v15->f0xfc_32 != 0)) == 0) {
                                v15->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                            }
                            v18 = *(v256_u *)v15;
                            v19 = *(v256_u *)((void *)v15 + 32);
                            v20 = *(v256_u *)((void *)v15 + 64);
                            *(v256_u *)&local_b8[80] = *(v256_u *)((void *)v15 + 80);
                            *(v256_u *)&local_b8[64] = v20;
                            *(v256_u *)&local_b8[32] = v19;
                            *(v256_u *)local_b8 = v18;
                            v9 = 0;
                            goto L_b14;
                        }
                    }
                    *(uint32_u *)v13 = *(uint32_u *)&g_14abbef40;
                    v21 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                    if (__builtin_expect(!!(v21 > 255), 0)) {
                        v22 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                        v9 = 0;
                    } else {
                        sub_14037cfd0(g_14a952bd0 + ((uint64_t)v21 << 5), v14, v5, v12);
                        v9 = 0;
                    }
                }
            } else {
                v23 = (struct s_140da16f0_34 *)sub_144f20050(*(uint32_u *)(v3 + 156));
                if (v23 == NULL) {
                    v10 = 0;
                    v9 = 1;
                } else {
                    v24 = sub_140da1a80(v23, v5);
                    v25 = v1 + 900;
                    v26 = (void *)(v23->f0x8_64 & 0xfffffffffffffff0);
                    v27 = (struct s_140da16f0_35 *)sub_14067d720(v26, v5, v24, *(uint32_u *)v25);
                    if (v27 != NULL) {
                        if ((uint8_t)sub_145225720(v26, v5->f0x30_8, v5->f0x9c_32, v27) != 0) {
                            if (v27->f0x104_8 == 2) {
                                v28 = *(uint32_u *)&g_14abbef40;
                            } else {
                                v28 = 0;
                            }
                            *(uint32_u *)v25 = v28;
                            v29 = v27->f0x104_8;
                            v10 = v29;
                            v30 = v27->f0xfc_32 != 0;
                            if (((v29 == 2) | v30) != 0) {
                            } else {
                                v31 = *(uint32_u *)&g_14abbef40;
                                v27->f0xfc_32 = v31;
                            }
                            v32 = *(v256_u *)v27;
                            v33 = *(v256_u *)((void *)v27 + 32);
                            v34 = *(v256_u *)((void *)v27 + 64);
                            *(v256_u *)&local_b8[80] = *(v256_u *)((void *)v27 + 80);
                            *(v256_u *)&local_b8[64] = v34;
                            *(v256_u *)&local_b8[32] = v33;
                            *(v256_u *)local_b8 = v32;
                            v9 = 1;
                            goto L_b14;
                        }
                    }
                    *(uint32_u *)v25 = *(uint32_u *)&g_14abbef40;
                    v35 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                    if (__builtin_expect(!!(v35 > 255), 1)) {
                        v36 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                        v9 = 1;
                    } else {
                        sub_14037cfd0(g_14a952bd0 + ((uint64_t)v35 << 5), v26, v5, v24);
                        v9 = 1;
                    }
                }
            }
        }
    }
L_b14:
    sub_140da1b00(a1, (uint32_t)a2, v10, local_b8, v9);
    return;
}

uint64_t sub_140da1a80(struct s_140da1a80_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144ffa120(a1, a2);
    if (v1 == NULL) {
        v2 = 0x80000104000410;
    } else {
        v2 = (uint8_t)sub_140da1ad0(v1) != 0 ? (uint64_t)0x280000104000410 : 0x80000104000410;
    }
    return ((uint64_t)(a1->f0x1f8_32 & 1) << 33) | v2;
}

int8_t sub_140da1ad0(void *a1)
{
    uint8_t v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)(a1 + 516) == 1), 1)) {
        v1 = *(uint8_t *)(a1 + 532);
        if (__builtin_expect(!!((v1 & 8) != 0), 1)) {
            v2 = 1;
            if (__builtin_expect(!!((v1 & 0x10) != 0 || *(uint8_t *)(a1 + 461) == 1), 1)) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_140da1b00(struct s_140da1b00_0 *a1, int32_t a2, uint8_t a3, void *a4, uint8_t a5)
{
    uint64_t rbp;
    void *v1, *v2, *v3, *v7, *v11, *v33, *v52;
    uint8_t v4, v6, v8, v9, v10, v13, v17, v18, v19, v31, v32, v34, v39, v47, v48, v49, v50;
    uint32_t v5, v12, v29, v30, v38, v40;
    uint64_t v14, v51;
    v256_t v15;
    struct s_144fdb1c0_1 *v16;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v35, v36, v37, v41, v42, v43, v44, v45, v46;
    float v53, v54;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[53];

    v1 = (void *)a1 + (int64_t)a2 * 160;
    v2 = v1 + 784;
    v3 = v1 + 923;
    v4 = *(uint8_t *)v3;
    v5 = (rbp & 0xffffffffffffff00) | v4;
    if (__builtin_expect(!!(a3 == 1), 1)) {
        *(uint8_t *)(v1 + 922) = 1;
        v6 = a5;
        *(uint8_t *)v3 = v4 & 0xdf;
        v7 = v1 + 924;
        v8 = *(uint8_t *)v7;
        v9 = v8 & 0xfd;
        *(uint8_t *)v7 = v9;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v10 = v9 | ((uint8_t)sub_140da31b0(a1, (uint32_t)a2) << 1);
        } else {
            *(uint8_t *)v3 = v4 & 0x5f;
            *(uint32_u *)(v1 + 904) = *(uint32_u *)&g_14abbef40;
            v10 = v8 & 0xfc;
        }
        *(uint8_t *)v7 = v10;
        v11 = a4 + 48;
        v12 = *(uint32_u *)(v1 + 808);
        v13 = a1->f0xbb0_8;
        *(v256_u *)local_d8 = *(v256_u *)v11;
        v14 = sub_140b5c2a0(v12);
        v15 = *(v256_u *)local_d8;
        *(uint64_u *)local_98 = a1->f0x8_64 & 0xfffffffffffffff0;
        *(uint64_u *)&local_98[8] = v14;
        *(v256_u *)&local_98[16] = v15;
        *(uint16_u *)&local_98[48] = 0;
        *(uint8_t *)&local_98[50] = (v13 >> 2) & 1;
        *(uint8_t *)&local_98[51] = (v13 >> 3) & 1;
        *(uint8_t *)&local_98[52] = (v13 >> 4) & 1;
        v16 = (struct s_144fdb1c0_1 *)((void * (*)(FD_ANYARGS))sub_140da1fb0)(local_98, __noarg, __noarg);
        sub_140da1ef0(v2, v16);
        *(uint8_t *)(v1 + 920) = *(uint8_t *)&local_98[48];
        *(uint8_t *)(v1 + 921) = *(uint8_t *)&local_98[49];
        v17 = *(uint8_t *)v3;
        if (v16 != NULL) {
            v18 = v17 & 0xbf;
            v19 = v18;
            *(uint8_t *)v3 = v18;
            v20 = *(uint128_t *)v11;
            v21 = *(uint128_t *)(a4 + 64);
            local_b8 = *(uint128_t *)((void *)v16 + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v22 = local_a8;
            v23 = v_fsub32x4(v22, v21);
            v24 = v_fsub32x4(v20, v22);
            v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        } else {
            v31 = v17 | 0x40;
            *(uint8_t *)v3 = v31;
            v29 = 0xbf800000;
            v30 = 0xbf800000;
            v19 = v31;
        }
        *(uint32_u *)(v1 + 880) = v29;
        *(uint32_u *)(v1 + 884) = v30;
    } else if (a3 != 0) {
        v32 = v4 | 0x20;
        *(uint8_t *)v3 = v32;
        a1->f0xbb0_8 = a1->f0xbb0_8 | 2;
        v19 = v32;
    } else {
        v33 = v1 + 924;
        v34 = v5;
        if ((*(uint8_t *)v33 & 2) != 0) {
        } else {
            *(uint8_t *)(v1 + 922) = 0;
            *(uint8_t *)v3 = v4 & 0x9f;
            sub_140da1ef0(v2, 0);
            v35 = *(uint128_t *)(a4 + 80);
            v36 = *(uint128_t *)(a4 + 48);
            v37 = *(uint128_t *)(a4 + 64);
            v38 = movemask32x4(v_fcmp_oeq32x4(v35, 0));
            v39 = ~(uint8_t)v38;
            if (__builtin_expect(!!((v39 & 7) == 0), 0)) {
                v35 = v37;
                v40 = 0;
            } else {
                v41 = v_fsub32x4(v35, v37);
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            }
            v44 = v_fsub32x4(v36, v35);
            *(uint32_u *)(v1 + 884) = v40;
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            *(uint32_u *)(v1 + 880) = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v34 = *(uint8_t *)v3;
        }
        if (*(uint8_t *)(a4 + 102) == 1) {
            v47 = v34 | 0x80;
            *(uint8_t *)v3 = v47;
            v48 = (*(uint8_t *)v33 & 0xfe) | *(uint8_t *)(a4 + 103);
            v19 = v47;
        } else {
            v49 = v34 & 0x7f;
            *(uint8_t *)v3 = v49;
            v48 = *(uint8_t *)v33 & 0xfe;
            v19 = v49;
        }
        *(uint8_t *)v33 = v48 & 0xfd;
        *(uint32_u *)(v1 + 904) = *(uint32_u *)&g_14abbef40;
    }
    v50 = (v4 >> 6) & 1;
    if (__builtin_expect(!!(v50 != (uint8_t)((v19 >> 6) & 1)), 0)) {
        sub_140b5c310(a1);
        v19 = *(uint8_t *)v3;
    }
    if (__builtin_expect(!!(v50 == 0), 0)) {
        if ((v19 & 0x40) != 0) {
            v51 = sub_144edb7b0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v51 != 0) {
                sub_140da1f40(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1656), v51);
                v19 = *(uint8_t *)v3;
            }
        }
    }
    if ((v19 & 0x40) != 0) {
        *(uint32_u *)(v1 + 928) = 0;
        a1->f0x130_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v52 = v1 + 928;
        v53 = *(float_u *)v52;
        if (v53 != 0.0f) {
            v54 = v53 + a1->f0x2cc_f32;
        } else {
            v54 = as_f32(a1->f0x2c8_32);
        }
        *(float_u *)v52 = v54;
    }
    return;
}

void sub_140da1ef0(struct s_140da1ef0_0 *a1, struct s_144fdb1c0_1 *a2)
{
    bool v1;

    v1 = a2 != NULL;
    sub_144fdb1c0((void *)a1 + 72, a2);
    a1->f0x8b_8 = (a1->f0x8b_8 & 0xef) | (v1 << 4);
    if (__builtin_expect(!!(v1), 0)) {
        a1->f0x84_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int32_t sub_140da1f40(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140da1f40_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab220;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_145308500(a1, v3, v2);
}

uint64_t sub_140da1f60(struct s_140da1f60_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144ffa120(a1, a2);
    if (v1 == NULL) {
        v2 = 0x104002410;
    } else {
        v2 = (uint8_t)sub_140da1ad0(v1) != 0 ? (uint64_t)0x200000104002410 : 0x104002410;
    }
    return ((uint64_t)(a1->f0x1f8_32 & 1) << 33) | v2;
}

void *sub_140da1fb0(struct s_140da1fb0_0 *a1)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v74, v86, v87, v88;
    uint8_t v3, v5, v17, v72, v76, v90, v96;
    struct s_140da1fb0_32 *v4;
    float v15, v61, v62, v63, v64, v65, v66, v67, v77, v100, v101;
    uint64_t v16, v19, v34, v38, v44, v52, v59, v73, v75, v79, v92, v95, v103, v104, v105, v109, v110;
    struct s_140da2e90_0 *v18;
    struct s_140da1fb0_33 *v20;
    uint32_t v21, v24, v26, v30, v33, v37, v43, v51, v80, v84, v85, v93, v97, v106, v108;
    struct s_140da1fb0_34 *v22;
    struct s_140da1fb0_49 *v23;
    void *v25, *v60, *v102, *v107;
    struct s_140da1fb0_50 *v27;
    struct s_140da1fb0_51 *v28;
    int32_t v29, v35, v40, v91, v94;
    struct s_140da1fb0_35 *v31;
    struct s_140da1fb0_54 *v32;
    struct s_14522cfc0_0 *v36;
    struct s_140da1fb0_53 *v39;
    struct s_140da1fb0_36 *v41;
    struct s_140da1fb0_37 *v42;
    v256_t v45, v46, v47, v48, v49, v50, v53, v54, v55, v56, v57, v58;
    struct s_140da2d70_0 *v68;
    struct s_140da1fb0_39 *v69;
    struct s_140da1fb0_40 *v70;
    struct s_140da1fb0_43 *v71, *v78;
    struct s_140da1fb0_44 *v81;
    struct s_140da1fb0_45 *v82;
    struct s_140da1fb0_46 *v83;
    struct s_140da1fb0_47 *v89;
    struct s_140da1fb0_42 *v98;
    struct s_140da1fb0_48 *v99;
    uint8_t local_1a58[144];
    uint128_t local_19c8;
    uint128_t local_19b8;
    uint128_t local_19a8;
    uint128_t local_1998;
    uint128_t local_1988;
    uint128_t local_1978;
    uint128_t local_1968;
    uint128_t local_1958;
    uint8_t local_1948[224];
    uint8_t local_1868[40];
    uint8_t local_1840[8];
    uint8_t local_1838[1232];
    uint8_t local_1368[40];
    uint8_t local_1340[1133];
    uint8_t local_ec8[400];
    uint8_t local_d38[572];
    uint8_t local_af8[40];
    uint8_t local_ad0[1133];
    uint8_t local_658[400];
    uint8_t local_4c8[572];
    uint8_t local_288[512];

    __chkstk();
    v1 = *(uint128_t *)((void *)a1 + 16);
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = a1->f0x33_8;
    v4 = (struct s_140da1fb0_32 *)a1->f0x0_64;
    v5 = a1->f0x32_8;
    *(uint8_t *)&local_1a58[88] = v3;
    if (v5 != 1) {
        v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v7 = v_fsub32x4(v2, v1);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        if (v3 != 0) {
            if ((v_fcmp_une32x4(v6, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v12 = rcpps(v6);
                v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v7);
            }
            v13 = *(uint32_u *)&g_14a94b998;
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = *(float_u *)&g_14a94b9a4;
            if ((v_fcmp_uge32x4(v6, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v15 = as_f32((uint32_t)v6) * v15 / as_f32((uint32_t)v14);
            }
            v6 = v_fadd32x4(v6, v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0));
            v2 = v_fmuladd32x4(v6, v7, v1);
        }
    }
    v16 = a1->f0x8_64;
    v17 = a1->f0x34_8;
    *(ptr_u *)&local_1a58[136] = a1;
    v18 = *(ptr_u *)&g_14ab72e08;
    local_1958 = v2;
    local_1968 = v1;
    *(uint64_u *)&local_1a58[96] = v16;
    v19 = sub_140da2e90(v18, &local_1968, &local_1958, &g_14648d8d0, local_288, 64);
    v20 = (struct s_140da1fb0_33 *)sub_144dd7540(v4->f0x9c_32);
    *(uint32_u *)&local_1a58[60] = 0;
    *(ptr_u *)&local_1a58[72] = v4;
    *(uint8_t *)&local_1a58[68] = v17;
    if (v20 != NULL) {
        v21 = v20->f0x10_32;
        v22 = (struct s_140da1fb0_34 *)v20->f0x898_64;
        if (__builtin_expect(!!(((v22 != NULL) & ((uint8_t)v21 >> 5)) == 1), 0)) {
            if (!((v21 >> 21) & 1)) {
                v23 = (struct s_140da1fb0_49 *)sub_144eb3780(v22->f0x9c_32);
                v24 = (uint32_t)sub_144db6280(v23->f0x8_64);
                if (v24 != 0) {
                    v25 = (void *)v23 + 64;
                    *(uint32_u *)&local_1a58[60] = 0;
                    v26 = 0;
                    for (;;) {
                        v27 = (struct s_140da1fb0_50 *)sub_144db6390(v25, v26);
                        if ((((uint64_t)v27 == *(uint64_u *)&local_1a58[72]) | (v27 == NULL)) != 0) goto continue_140da2935;
                        v28 = (struct s_140da1fb0_51 *)sub_144dd7540(v27->f0x9c_32);
                        if (v28 != NULL && (v28->f0x54c_8 & 0x20) != 0 && v28->f0x588_64 == *(uint64_u *)&local_1a58[96]) goto continue_140da2935;
                        v29 = *(uint32_u *)&local_1a58[60];
                        if (v29 > 21) break;
                        *(uint32_u *)&local_1a58[60] = v29 + 1;
                        *(ptr_u *)(local_1a58 + ((int64_t)v29 << 3) + 320) = v27;
                    continue_140da2935:
                        v30 = v26 + 1;
                        if (v24 == v30) break;
                        v26 = v30;
                    }
                }
            }
        } else {
            v31 = (struct s_140da1fb0_35 *)v20->f0x8e8_64;
            if (__builtin_expect(!!(((v31 != NULL) & (uint8_t)(v21 >> 11)) == 1), 0)) {
                v32 = (struct s_140da1fb0_54 *)sub_144f03110(v31->f0x9c_32);
                if (v32 != NULL) {
                    *(uint32_u *)&local_1a58[60] = 0;
                    v33 = 0;
                    for (;;) {
                        if ((int32_t)v33 >= (int32_t)sub_14296baf0(v32->f0x8_64)) break;
                        v34 = sub_14296b9a0(v32->f0x8_64, v32->f0x50_32, v33, 0);
                        if (((v34 == *(uint64_u *)&local_1a58[72]) | (v34 == 0)) != 0) goto continue_b115;
                        if (*(int32_u *)&local_1a58[60] > 21) break;
                        v35 = *(uint32_u *)&local_1a58[60];
                        *(uint32_u *)&local_1a58[60] = v35 + 1;
                        *(uint64_u *)(local_1a58 + ((int64_t)v35 << 3) + 320) = v34;
                    continue_b115:
                        v33 = v33 + 1;
                    }
                }
            }
        }
    }
    v36 = *(ptr_u *)&local_1a58[96];
    if (v36 != NULL) {
        v37 = (uint32_t)sub_14522cfb0(v36, local_1948, 6);
        if (__builtin_expect(!!(v37 != 0), 0)) {
            v38 = 0;
            for (;;) {
                v39 = *(ptr_u *)(local_1a58 + (v38 << 3) + 272);
                if (__builtin_expect(!!(v39 != NULL && v39->f0x30_8 == 3), 0)) {
                    v40 = *(uint32_u *)&local_1a58[60];
                    *(uint32_u *)&local_1a58[60] = v40 + 1;
                    *(ptr_u *)(local_1a58 + ((int64_t)v40 << 3) + 320) = v39;
                }
                v38 = v38 + 1;
                if (v37 == v38) break;
            }
        }
    }
    *(uint32_u *)&local_658[368] = 0;
    *(uint128_u *)&local_658[376] = 0;
    *(ptr_u *)&local_658[392] = local_4c8;
    *(uint32_u *)&local_658[384] = 6;
    *(uint64_u *)&local_4c8[48] = 128;
    *(uint32_u *)&local_4c8[568] = 0;
    sub_1451ae520(local_1368);
    v41 = *(ptr_u *)local_1368;
    *(ptr_u *)&local_1a58[112] = local_1368;
    if (v41->f0x1e_8 != 3) {
        memcpy(local_af8, local_1368, 1264);
        v42 = *(ptr_u *)&local_1a58[72];
    } else {
        v43 = *(uint32_u *)&local_1368[36];
        v42 = *(ptr_u *)&local_1a58[72];
        *(v256_u *)local_af8 = *(v256_u *)local_1368;
        *(uint64_u *)&local_af8[32] = 256;
        if (v43 != 0) {
            v44 = (uint64_t)v43 << 2;
            if (v43 >= 257) {
                *(uint32_u *)&local_af8[32] = v43;
            }
            memcpy(local_ad0, local_1340, v44);
            *(uint32_u *)&local_af8[36] = v43;
        }
        v45 = *(v256_u *)&local_1340[1024];
        v46 = *(v256_u *)&local_1340[1101];
        v47 = *(v256_u *)&local_1340[1088];
        *(v256_u *)&local_ad0[1056] = *(v256_u *)&local_1340[1056];
        v48 = *(v256_u *)local_ec8;
        *(v256_u *)&local_ad0[1101] = v46;
        *(v256_u *)&local_ad0[1088] = v47;
        *(v256_u *)&local_ad0[1024] = v45;
        v49 = *(v256_u *)&local_ec8[32];
        *(v256_u *)local_658 = v48;
        v50 = *(v256_u *)&local_ec8[48];
        *(v256_u *)&local_658[32] = v49;
        *(v256_u *)&local_658[48] = v50;
    }
    *(ptr_u *)local_af8 = local_658;
    *(uint32_u *)&local_ec8[368] = 0;
    *(uint128_u *)&local_ec8[376] = 0;
    *(ptr_u *)&local_ec8[392] = local_d38;
    *(uint32_u *)&local_ec8[384] = 6;
    *(uint64_u *)&local_d38[48] = 128;
    *(uint32_u *)&local_d38[568] = 0;
    sub_140da2e30(local_1868);
    if (*(uint8_t *)(*(uint64_u *)local_1868 + 30) != 3) {
        memcpy(local_1368, local_1868, 1280);
    } else {
        v51 = *(uint32_u *)&local_1868[36];
        *(v256_u *)local_1368 = *(v256_u *)local_1868;
        *(uint64_u *)&local_1368[32] = 256;
        if (v51 != 0) {
            v52 = (uint64_t)v51 << 2;
            if (v51 >= 257) {
                *(uint32_u *)&local_1368[32] = v51;
            }
            memcpy(local_1340, local_1840, v52);
            *(uint32_u *)&local_1368[36] = v51;
        }
        v53 = *(v256_u *)&local_1838[1016];
        v54 = *(v256_u *)&local_1838[1093];
        v55 = *(v256_u *)&local_1838[1080];
        *(v256_u *)&local_1340[1056] = *(v256_u *)&local_1838[1048];
        v56 = *(v256_u *)&local_1838[1136];
        *(v256_u *)&local_1340[1101] = v54;
        *(v256_u *)&local_1340[1088] = v55;
        *(v256_u *)&local_1340[1024] = v53;
        v57 = *(v256_u *)&local_1838[1168];
        *(v256_u *)local_ec8 = v56;
        v58 = *(v256_u *)&local_1838[1200];
        *(v256_u *)&local_ec8[32] = v57;
        *(v256_u *)&local_ec8[64] = v58;
    }
    v59 = *(uint32_u *)&local_1a58[60];
    *(ptr_u *)local_1368 = local_ec8;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v60 = (void *)sub_144febb80(local_af8);
        local_1988 = v2;
        local_1978 = v1;
        sub_1451ae4b0(v60, &local_1978, &local_1988);
        *(ptr_u *)&local_1a58[112] = local_af8;
    } else {
        if (*(uint8_t *)&local_1a58[68] == 0) {
            v61 = *(float_u *)&g_14a94b998;
            if (v61 > as_f32((uint32_t)v6)) {
                v62 = *(float_u *)&g_14a94b984;
                v63 = as_f32((uint32_t)v6) * (*(float_u *)&g_14a94b988 - v62) / v61 + v62;
            } else {
                v64 = *(float_u *)&g_14a94b99c;
                if (!(v64 > as_f32((uint32_t)v6))) {
                    v65 = *(float_u *)&g_14a94b9a0;
                    v63 = *(float_u *)&g_14a94b990;
                    if (v65 > as_f32((uint32_t)v6)) {
                        v66 = *(float_u *)&g_14a94b98c;
                        v63 = (v63 - v66) * (as_f32((uint32_t)v6) - v64) / v65 + v66;
                    }
                } else {
                    v67 = *(float_u *)&g_14a94b988;
                    v63 = (*(float_u *)&g_14a94b98c - v67) * (as_f32((uint32_t)v6) - v61) / v64 + v67;
                }
            }
        } else {
            v63 = *(float_u *)&g_14a94b994;
        }
        v68 = (struct s_140da2d70_0 *)sub_144febb80(local_1368);
        *(uint128_t *)local_1868 = v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0);
        local_19c8 = 0;
        local_19a8 = v2;
        local_1998 = v1;
        sub_140da2d70(v68, &local_1998, &local_19a8, &local_19c8, local_1868);
    }
    v69 = (struct s_140da1fb0_39 *)sub_144d9f7c0(v42->f0x9c_32);
    if (v69 == NULL) {
        *(uint64_u *)&local_1a58[120] = 0;
    } else {
        *(uint64_u *)&local_1a58[120] = sub_144f14c70(v69->f0x14_32, 1);
    }
    v70 = *(ptr_u *)&local_1a58[112];
    *(ptr_u *)local_1868 = local_1838;
    *(uint128_u *)&local_1868[8] = 0;
    *(uint64_u *)&local_1868[24] = 0x1ffffffff;
    *(uint32_u *)&local_1868[32] = 0;
    *(uint8_t *)&local_1868[36] = 0;
    *(v256_u *)&local_1838[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1838 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1838[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1838[40] = 0xffff;
    v70->f0x618_64 = (uint64_t)local_1868;
    sub_144f65500(v70->f0x0_64, local_1838, 1, 0);
    *(ptr_u *)(v70->f0x0_64 + 16) = local_1868;
    v70->f0x470_64 = 2560;
    v70->f0x610_32 = 1;
    if ((int32_t)v19 < 1) {
        *(uint64_u *)&local_1a58[88] = 0;
        *(uint32_u *)&local_1a58[68] = 0;
        v71 = NULL;
    } else {
        v72 = (v5 ^ 1) | *(uint8_t *)&local_1a58[88];
        v73 = (uint32_t)v19;
        *(uint32_u *)&local_1a58[68] = 0;
        *(uint64_u *)&local_1a58[88] = 0;
        *(uint64_u *)&local_1a58[128] = v59;
        *(uint64_u *)&local_1a58[80] = v73;
        v74 = v_shuffle32x4(v_fsub32x4(v2, v1), 0, 0, 1, 6, 3);
        *(uint8_t *)&local_1a58[59] = v72;
        v75 = 0;
        v76 = v72;
        v71 = NULL;
        v77 = 100000000.0f;
        do {
            v78 = (struct s_140da1fb0_43 *)(*(uint64_u *)(*(uint64_u *)(local_1a58 + (v75 << 3) + 6096) - 32) & 0xfffffffffffffff0);
            if ((((void *)v42 == v78) | ((void *)v36 == v78)) != 0) goto continue_b48;
            if ((int32_t)v59 > 0) {
                v79 = 0;
                for (;;) {
                    if (*(uint64_u *)(local_1a58 + (v79 << 3) + 320) == (uint64_t)v78) goto continue_b48;
                    v79 = v79 + 1;
                    if (*(uint64_u *)&local_1a58[128] == v79) break;
                }
            }
            if ((v78->f0x34_8 & 1) == 0) goto continue_b48;
            if ((uint8_t)sub_145264770(v78->f0x9c_32, 3) == 0) goto continue_b48;
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f54fe0)(v78, 3)   != 0) goto continue_b48;
            if ((uint8_t)sub_140da2da0(v42, v78) == 0) goto continue_b48;
            if ((v76 & 1) == 0) {
                v80 = v78->f0x9c_32;
                v81 = (struct s_140da1fb0_44 *)sub_144fa1860(v80);
                if (__builtin_expect(!!(v81 != NULL && (v81->f0xe68_8 & 2) != 0), 1)) {
                    v73 = *(uint64_u *)&local_1a58[80];
                    goto continue_b48;
                }
                if (__builtin_expect(!!(*(uint8_t *)&local_1a58[120] == 0), 1)) {
                    v82 = (struct s_140da1fb0_45 *)sub_144d9f7c0(v80);
                    if (v82 != NULL) {
                        if ((uint8_t)sub_144f14c70(v82->f0x14_32, 1) != 0) {
                            v73 = *(uint64_u *)&local_1a58[80];
                            goto continue_b48;
                        }
                    }
                }
            }
            v83 = (struct s_140da1fb0_46 *)v78->f0x38_64;
            if (__builtin_expect(!!(v83 == NULL), 1)) {
                v73 = *(uint64_u *)&local_1a58[80];
            } else {
                v84 = v83->f0x10_32;
                *(ptr_u *)&local_1a58[104] = v71;
                if (__builtin_expect(!!(v84 == 0), 0)) {
                    v36 = *(ptr_u *)&local_1a58[96];
                    v42 = *(ptr_u *)&local_1a58[72];
                    v59 = *(uint32_u *)&local_1a58[60];
                    v76 = *(uint8_t *)&local_1a58[59];
                    v71 = *(ptr_u *)&local_1a58[104];
                    v73 = *(uint64_u *)&local_1a58[80];
                } else {
                    local_19b8 = *(uint128_t *)((void *)v78 + 112);
                    sub_144dc3790(&local_19b8, &local_19c8);
                    v85 = v78->f0x9c_32;
                    v86 = v_fmul32x4(v_fsub32x4(local_19c8, v2), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v74, v74, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 1, 2, 4, 7), 0x3f800000)));
                    v87 = (uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = v_fcmp_ugt32x4(0, v_shuffle32x4(v87, v87, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000);
                    *(uint8_t *)&local_1a58[67] = v88 != 0;
                    *(uint8_t *)&local_1a58[66] = v88 == 0;
                    v89 = (struct s_140da1fb0_47 *)sub_144da10f0(v85);
                    v90 = v89->f0x3c0_64;
                    if (__builtin_expect(!!((v90 & 0x20) != 0), 0)) {
                        v91 = v89->f0x3b8_32;
                        if (v91 >= 1) {
                            v92 = 0;
                            for (;;) {
                                if ((uint32_t)*(uint16_u *)((void *)v89 + (v92 << 2) + 850) << 16 == 0x850000) break;
                                v92 = v92 + 1;
                                if ((uint64_t)v91 == v92) goto L_b44;
                            }
                            if (sub_144f3ea40(v89->f0x650_64, 133) != 0) {
                                v93 = 1024;
                                goto L_b45;
                            }
                        }
                    }
                L_b44:
                    if (__builtin_expect(!!((v90 & 0x10) != 0), 0)) {
                        v94 = v89->f0x3b8_32;
                        if (v94 < 1) {
                            v93 = 0;
                        } else {
                            v95 = 0;
                            for (;;) {
                                if ((uint32_t)*(uint16_u *)((void *)v89 + (v95 << 2) + 850) << 16 == 0x840000) break;
                                v95 = v95 + 1;
                                if ((uint64_t)v94 == v95) {
                                    v93 = 0;
                                    goto L_b45;
                                }
                            }
                            if (sub_144f3ea40(v89->f0x650_64, 132) == 0) {
                                v93 = 0;
                            } else {
                                v93 = 1024;
                            }
                        }
                    } else {
                        v93 = 0;
                    }
                L_b45:
                    v96 = *(uint8_t *)&local_1a58[66];
                    v97 = *(uint64_u *)&local_1a58[88];
                    *(uint32_u *)&local_1a58[68] = *(uint32_u *)&local_1a58[68] + *(uint8_t *)&local_1a58[67];
                    v98 = *(ptr_u *)&local_1a58[112];
                    v98->f0x868_32 = v93;
                    *(uint64_u *)&local_1a58[88] = v97 + v96;
                    v99 = (struct s_140da1fb0_48 *)v98->f0x0_64;
                    v99->f0x1f_8 = v99->f0x1f_8 & 0xfc;
                    v99->f0x8_64 = sub_1452b3730(v93);
                    sub_1401f2520(v98, v83);
                    if ((uint8_t)sub_1400d0610(v98, 0) != 0) {
                        v100 = *(float_u *)(*(uint64_u *)local_1868 + 44);
                        v101 = f32_min_x86(v100, v77);
                        v71 = (struct s_140da1fb0_43 *)(v77 > v100 ? (uint64_t)v78 : *(uint64_u *)&local_1a58[104]);
                        sub_144e71130(*(uint32_u *)&local_1868[24]);
                        *(uint16_u *)&local_1868[30] = 0;
                        *(uint32_u *)&local_1868[32] = 0;
                        v42 = *(ptr_u *)&local_1a58[72];
                        v76 = *(uint8_t *)&local_1a58[59];
                        v36 = *(ptr_u *)&local_1a58[96];
                        v59 = *(uint32_u *)&local_1a58[60];
                        v73 = *(uint64_u *)&local_1a58[80];
                        v102 = *(ptr_u *)local_1868;
                        if (v102 == NULL) {
                            v77 = v101;
                            goto continue_b48;
                        }
                        memset(v102, 0, (uint32_t)*(uint16_u *)&local_1868[28] << 6);
                        if (*(uint16_u *)&local_1868[28] == 0) {
                            v77 = v101;
                            goto continue_b48;
                        }
                        v103 = 0;
                        v104 = 42;
                        do {
                            v103 = v103 + 1;
                            v105 = *(uint64_u *)local_1868 + v104;
                            *(uint64_u *)(v105 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v105 = 0;
                            *(uint16_u *)(v105 - 2) = 0xffff;
                            v104 = v104 + 64;
                        } while (v103 < *(uint16_u *)&local_1868[28]);
                        v77 = v101;
                    } else {
                        v36 = *(ptr_u *)&local_1a58[96];
                        v42 = *(ptr_u *)&local_1a58[72];
                        v59 = *(uint32_u *)&local_1a58[60];
                        v71 = *(ptr_u *)&local_1a58[104];
                        v76 = *(uint8_t *)&local_1a58[59];
                        v73 = *(uint64_u *)&local_1a58[80];
                    }
                }
            }
        continue_b48:
            v75 = v75 + 1;
        } while (v75 != v73);
    }
    v106 = *(uint32_u *)&local_1a58[68];
    v107 = *(ptr_u *)&local_1a58[136];
    *(uint8_t *)(v107 + 48) = v106 > 254 ? 255 : v106;
    v108 = *(uint64_u *)&local_1a58[88];
    *(uint8_t *)(v107 + 49) = v108 < 255 ? v108 : 255;
    sub_144e510e0(local_1868);
    *(uint64_u *)&local_d38[48] = 128;
    *(uint32_u *)&local_ec8[388] = 0;
    v109 = *(uint64_u *)&local_ec8[392];
    if (__builtin_expect(!!((uint64_t)local_d38 != v109 && v109 != 0), 1)) {
        sub_144d9c130(v109);
    }
    *(uint32_u *)&local_ec8[384] = 6;
    *(uint64_u *)&local_ec8[392] = 0;
    sub_144f67c80(local_1368);
    *(uint64_u *)&local_4c8[48] = 128;
    *(uint32_u *)&local_658[388] = 0;
    v110 = *(uint64_u *)&local_658[392];
    if (__builtin_expect(!!((uint64_t)local_4c8 != v110 && v110 != 0), 1)) {
        sub_144d9c130(v110);
    }
    *(uint32_u *)&local_658[384] = 6;
    *(uint64_u *)&local_658[392] = 0;
    sub_144f67c80(local_af8);
    return (void *)v71;
}

void sub_140da2d70(struct s_140da2d70_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 64) = v2;
    a1->f0x50_32 = *(uint32_u *)a4;
    a1->f0x54_32 = *(uint32_u *)v1;
    return;
}

int32_t sub_140da2da0(struct s_144fe0120_0 *a1, struct s_140da2da0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_140da2da0_1 *v4;

    for (;;) {
        if ((void *)a2 == a1 || a2->f0x30_8 != 3) {
            return 0;
        }
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_144e23920(v1) == 0) {
            v2 = sub_144eb3780(v1);
            if (v2 != 0) goto continue_140da2dff;
        L_140da2dd7:
            v3 = sub_144fe0120(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
            break;
        }
        return 0;
    continue_140da2dff:
        v4 = (struct s_140da2da0_1 *)sub_144eb37f0(v2 + 64);
        if (v4 == NULL) {
            v5 = sub_144ed25d0(v1);
            v3 = (v5 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 == 0) goto L_140da2dd7;
            return v3;
        }
        a2 = v4;
    }
    return v3;
}

struct s_140da2e30_0 *sub_140da2e30(struct s_140da2e30_0 *a1)
{
    sub_144f63f40(a1, sub_144febb80(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    a1->f0x4f0_64 = 0;
    *(v256_u *)((void *)a1 + 1232) = v256(0, 0, 0, 0);
    a1->f0x4be_8 = 8;
    return a1;
}

int32_t sub_140da2e90(struct s_140da2e90_0 *a1, struct s_140da2e90_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4, v7, v9, v11, v18;
    bool v2, v5, v8, v13, v17;
    uint64_t v6, v40, v41, v52, v53;
    int64_t v10, v12, v14, v15, v16;
    void *v19, *v25, *v26, *v28, *v29, *v33;
    int32_t v20;
    uint128_t v21, v22, v23, v24, v30, v31, v32, v34, v35, v36, v37, v38, v39, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51;
    float v27;
    uint8_t local_3328[64];
    uint64_t local_32e8;
    uint8_t local_19e8[6400];

    __chkstk();
    v1 = a1->f0x58_32;
    *(uint64_u *)&local_3328[48] = a4;
    *(uint64_u *)&local_3328[56] = a3;
    v2 = v1 == 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = a1->f0x0_32;
        for (;;) {
            if (!((v3 & 0x1ff0000) == 0)) {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)a1, v3, v3 + 256);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v10 = a1->f0x8_64;
                v11 = v9;
                while (v11 != 0) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = a1->f0x8_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b21;
                        v10 = v14;
                    }
                    v11 = v11 - 1;
                }
                v15 = a1->f0x8_64;
                do {
                    local_32e8 = v15;
                    for (; v15 <= 4294967295; v15 = local_32e8) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_32e8) != 0) goto L_b21;
                    }
                    v16 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (local_32e8 != (uint64_t)v15);
            L_b21:
                v3 = v6;
            } else {
                v4 = atomic_cas32((uint64_t)a1, v3, v3 + 1);
                v5 = v3 == v4;
                if (v3 == v4) break;
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            }
        }
    }
    v18 = a6;
    v19 = (void *)a5;
    v20 = a1->f0x4c_32;
    if (v20 >= 1) {
        v21 = a2->f0x4_32;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = a2->f0x8_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = (void *)a1->f0x20_64;
        v26 = (void *)a1->f0x28_64;
        v27 = *(float_u *)*(uint64_u *)&local_3328[48];
        v28 = (void *)a1->f0x18_64;
        v29 = (void *)a1->f0x30_64;
        v30 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_3328[56], *(uint128_u *)a2);
        v31 = a2->f0x0_32;
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = (void *)a1->f0x38_64;
        v34 = (uint32_t)v30;
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
        v37 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
        v38 = (uint128_t)as_u32(v27 * v27);
        v39 = (uint128_t)as_u32(as_f32((uint32_t)v30) * as_f32((uint32_t)v30));
        v40 = 0;
        do {
            v41 = v40 << 2;
            v42 = *(uint128_t *)(v28 + v41);
            v43 = *(uint128_t *)(v25 + v41);
            v44 = *(uint128_t *)(v26 + v41);
            v45 = v_fmuladd32x4(v37, v_fsub32x4(v44, v24), v_fmuladd32x4(v36, v_fsub32x4(v43, v22), v_fmul32x4(v_fsub32x4(v42, v32), v35)));
            v46 = v_fcmp_olt32x4(0, v45) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v45, rcpps(v_fmuladd32x4(v37, v37, v_fmuladd32x4(v36, v36, v_shuffle32x4(v39, v39, 0, 0, 0, 0))))));
            v47 = v_fsub32x4(v_fmuladd32x4(v37, v46, v24), v44);
            v48 = v_fsub32x4(v_fmuladd32x4(v35, v46, v32), v42);
            v49 = v_fsub32x4(v_fmuladd32x4(v36, v46, v22), v43);
            v50 = v_fcmp_olt32x4(v_fmuladd32x4(v47, v47, v_fmuladd32x4(v49, v49, v_fmul32x4(v48, v48))), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
            v51 = v50 & *(uint128_u *)(v29 + v41);
            v52 = (uint64_t)local_3328 + v41;
            *(uint128_t *)(v52 + 6464) = v50 & *(uint128_u *)(v33 + v41);
            *(uint128_t *)(v52 + 64) = v51;
            v40 = v40 + 4;
        } while (v40 < (uint64_t)v20);
    }
    v53 = sub_1451d2670(&local_32e8, local_19e8, (uint32_t)v20, v19, v18);
    sub_14241e170(a1, v2);
    return v53;
}

int8_t sub_140da31b0(void *a1, int32_t a2)
{
    void *v1, *v7;
    uint32_t v2, v5, v6, v8;
    uint64_t v3, v9;
    struct s_140da31b0_32 *v4;
    struct s_140da31b0_33 *v10;

    v1 = a1 + (int64_t)a2 * 160;
    v2 = *(uint32_u *)(v1 + 808);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
        return 0;
    }
    v7 = v1 + 784;
    v8 = *(uint32_u *)(v1 + 904);
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v9 = sub_144dc06d0(v8, *(uint32_u *)&g_14abbef40);
        if ((uint32_t)v9 < *(uint32_u *)&g_14a94b9c0) {
            return 0;
        }
    }
    v10 = *(ptr_u *)v7;
    if (v10 != NULL) {
        v10 = (struct s_140da31b0_33 *)sub_144ed0b20(v10->f0xc_32);
        if (v10 != NULL && (v10->f0x214_8 & 4) != 0) {
            return 0;
        }
    }
    return (*(uint8_t *)(v1 + 924) ^ 1) & (*(int8_t *)(v1 + 923) < 0);
}
