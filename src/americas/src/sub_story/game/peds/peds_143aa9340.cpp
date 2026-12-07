#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa9340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4290.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/physics/physics_140336270.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3290.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_14060acd0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/peds/peds_140c2ad30.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/peds/peds_140da0e50.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/stats/stats_140f7be80.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/network/network_1411c7180.h"
#include "americas/src/sub_story/game/task/ai_141239570.h"
#include "americas/src/sub_story/game/network/network_1412e0310.h"
#include "americas/src/sub_story/game/task/ai_141731d30.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/peds/peds_1424a67a0.h"
#include "americas/src/sub_story/game/scene/scene_1424cd320.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/camera/camera_142f8f140.h"
#include "americas/src/sub_story/game/peds/peds_143208290.h"
#include "americas/src/sub_story/game/peds/peds_14347f1f0.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_1434e3c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a240.h"
#include "americas/src/sub_story/game/renderer/renderer_14354a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a670.h"
#include "americas/src/sub_story/game/peds/peds_1439a9e80.h"
#include "americas/src/sub_story/game/peds/peds_143aa5730.h"
#include "americas/src/sub_story/game/audio/audio_143aa58b0.h"
#include "americas/src/sub_story/game/audio/audio_143aa58e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451f1810.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"
#include "americas/src/sub_story/game/scene/scene_1451f20e0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"
#include "americas/src/sub_story/game/peds/peds_1453167c0.h"
#include "americas/src/sub_story/game/peds/peds_145333170.h"
#include "americas/src/sub_story/game/peds/peds_1453333f0.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/task/ai_145588f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab4b0.h"

void sub_143aa9340(struct s_143aa9340_0 *a1, struct s_143aa9340_1 *a2)
{
    struct s_143aa9340_32 *v1;
    struct s_143aa9340_33 *v2;
    uint8_t v3, v23, v24;
    bool v4, v27;
    void *v5, *v6, *v9, *v18, *v29, *v30, *v32, *v34, *v49, *v50, *v52, *v62;
    int32_t v7, v11, v15, v22, v25, v37, v40, v41, v44, v47, v48, v61;
    int64_t v8, v10, v14, v19, v20, v28, v31, v33, v38, v45, v65, v67;
    struct s_143aa9340_34 *v12, *v13, *v16, *v26;
    struct s_1451f2080_0 *v17;
    struct s_143aa9340_35 *v21;
    struct s_143aa9340_36 *v35;
    struct s_1400854e0_1 *v36;
    struct s_143aa9340_37 *v39;
    struct s_140e1b420_0 *v42;
    struct s_1400854e0_1 *v43;
    struct s_143aa9340_38 *v46;
    uint128_t v51, v53, v54, v55, v58, v59, v60, v63, v64;
    float v56, v57;
    struct s_140066b50_0 *v66;
    uint32_t local_148;
    uint8_t local_141[25];
    uint128_t local_128;
    uint8_t local_110[40];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143aa9340_32 *)sub_1450bd950(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143aa9340_33 *)v1->f0x2148_64;
    if (a1 == NULL || v2 == NULL) {
        sub_1439aa7d0(((struct s_1400016d0_33 *)(v2)), 1); return;
    }
    v3 = v2->f0x3072c_8;
    if ((v2->f0x30510_8 & 4) == 0) {
        v4 = (v3 & 0x10) == 0;
        if (((uint8_t)sub_14077b3f0(((struct s_14077b310_34 *)(v2))) | v4) == 0) {
            sub_1439aa7d0(((struct s_1400016d0_33 *)(v2)), 1); return;
        }
    }
    v5 = ((char *)((void *)v2)) + 0x308d0;
    v6 = ((char *)((void *)v2)) + 0x31330;
    sub_14354a670(((struct s_140001550_33 *)(v5)));
    sub_14090f910(((struct s_140907750_32 *)(v6)));
    v7 = v2->f0x35b54_32;
    if (v7 != 0) {
        v8 = (uint64_t)v2 + ((uint64_t)v7 << 3) + 0x35b58;
        v9 = ((char *)((void *)v2)) + 0x35b58;
        do {
            v10 = *(uint64_u *)v9;
            if (v10 == -1) goto continue_b16;
            v11 = a1->f0x24_32;
            if (!(v11 == 0)) {
                v12 = (struct s_143aa9340_34 *)a1->f0x28_64;
                v13 = v12;
                v14 = ((uint64_t)v11 << 6) + ((uint64_t)v11 << 7);
                while (v10 != v13->f0x0_64) {
                    if (v14 == 192) {
                        *(uint64_u *)v9 = 0xffffffffffffffff;
                        goto continue_b16;
                    }
                    v13 = ((struct s_143aa9340_34 *)(((char *)((void *)v13)) + 192));
                    v14 = v14 - 192;
                }
                v15 = (uint32_t)(((uint64_t)v13 - (uint64_t)v12) >> 6) * 0xaaaaaaab;
                if (((v11 > v15) | ((int32_t)v15 > -1)) == 0) {
                    *(uint64_u *)v9 = 0xffffffffffffffff;
                }
            } else {
                *(uint64_u *)v9 = 0xffffffffffffffff;
            }
        continue_b16:
            v9 = ((char *)(v9)) + 8;
        } while ((uint64_t)v9 != v8);
    }
    if (a1->f0x24_32 != 0) {
        v16 = (struct s_143aa9340_34 *)a1->f0x28_64;
        sub_1405f3dd0(((struct s_14020bbd0_32 *)(local_b0)), a2);
        v17 = ((struct s_14000cce0_39 *)(*(ptr_u *)local_b0));
        if ((uint8_t)sub_1451f20e0(((struct s_140001550_33 *)(v17))) != 0) {
            v18 = *(ptr_u *)&local_b0[8];
            v19 = v16->f0x0_64;
            v20 = v16->f0x8_64;
            *(ptr_u *)&local_141[17] = v18;
            if (__builtin_expect(!!(sub_1451f1f40(v19, ((void *)(v20)), v17, v18) != 0), 1)) {
                if ((v16->f0x39_8 & 0xa) != 2) {
                    v21 = (struct s_143aa9340_35 *)sub_144d9f7c0(a2->f0x9c_32);
                    *(ptr_u *)&local_141[1] = v5;
                    if ((v3 & 0x10) != 0) {
                        v22 = v2->f0x30720_32;
                    } else if (v21 == NULL) {
                        v22 = 0;
                    } else {
                        v22 = v21->f0x18_32;
                    }
                    local_148 = 0;
                    local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 0x30560);
                    v23 = v2->f0x3072c_8;
                    v24 = v23;
                    if ((v23 & 1) == 0) {
                        local_148 = v2->f0x35730_32;
                    } else {
                        sub_140d7c700(((struct s_140005a50_0 *)(&local_c8)), ((struct s_140d7c700_1 *)(((char *)((void *)v1)) + 4336)), local_110, &local_148);
                        v24 = v2->f0x3072c_8;
                    }
                    if ((v24 & 1) == 0) {
                        if (v22 != 1) {
                            if (!(as_f32(local_148) > v2->f0x305dc_f32 + *(float_u *)(g_14616b300 + ((uint64_t)(v22 == 0) << 2)))) {
                                v22 = 1;
                            } else {
                                v22 = v2->f0x305b4_32 == 1;
                            }
                        }
                    }
                    v2->f0x359d0_32 = v22;
                    *(ptr_u *)&local_141[9] = v16;
                    v25 = a1->f0x24_32;
                    v26 = (struct s_143aa9340_34 *)a1->f0x28_64;
                    v27 = v25 == 0;
                    if (__builtin_expect(!!(v27), 0)) {
                        v28 = 0;
                    } else {
                        v29 = ((char *)((void *)v26)) + 57;
                        v28 = 0;
                        while ((*(uint8_t *)v29 & 1) == 0) {
                            v28 = v28 + 1;
                            if (v25 == v28) {
                                v28 = 0;
                                break;
                            }
                            v29 = ((char *)(v29)) + 192;
                        }
                    }
                    v30 = ((char *)((void *)v26)) + (uint64_t)(uint32_t)v28 * 192;
                    if (v2->f0x359b8_8 == 1) {
                        v31 = v2->f0x35880_64;
                        if (v31 == -1) {
                            v2->f0x359b8_8 = 0;
                        } else if (v2->f0x35864_8 == 4) {
                            v2->f0x359b8_8 = 0;
                        } else {
                            if (v31 == *(uint64_u *)v30) {
                                if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(((char *)(v30)) + 128))) != 0) {
                                    v2->f0x359b8_8 = 0;
                                    goto L_143aa96b8;
                                }
                            }
                            if (v27) {
                                v2->f0x359b8_8 = 0;
                            } else {
                                v32 = ((char *)((void *)v26)) + 57;
                                v33 = 0;
                                while ((*(uint8_t *)v32 & 8) == 0) {
                                    v33 = v33 + 1;
                                    if (v25 == v33) {
                                        v2->f0x359b8_8 = 0;
                                        goto L_143aa96b8;
                                    }
                                    v32 = ((char *)(v32)) + 192;
                                }
                                if (v33 == 0) {
                                    v2->f0x359b8_8 = 0;
                                } else {
                                    v34 = ((char *)(v30)) + 57;
                                    *(uint8_t *)v34 = *(uint8_t *)v34 & 0xfe;
                                    sub_140335b30(((struct s_140335b30_0 *)(v30)), ((struct s_140335b30_0 *)((uint64_t)(uint32_t)v33 * 192 + a1->f0x28_64)));
                                    if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(((char *)(v30)) + 128))) != 0) {
                                        *(uint8_t *)v34 = (*(uint8_t *)v34 & 0xfc) + 1;
                                    } else {
                                        *(uint32_u *)(((char *)(v30)) + 132) = 0;
                                        *(uint8_t *)v34 = (*(uint8_t *)v34 & 0xfc) + 1;
                                    }
                                }
                            }
                        }
                    }
                L_143aa96b8:
                    v35 = (struct s_143aa9340_36 *)sub_1451f1f40(*(uint64_u *)v30, ((void *)(*(uint64_u *)(((char *)(v30)) + 8))), v17, ((void *)(*(uint64_u *)&local_141[17])));
                    if (__builtin_expect(!!(v35 != NULL), 0)) {
                        if (v35->f0xb0_64 != 0x7fffffff7fffffff) {
                            if (v35->f0xb8_64 == 0) {
                                v36 = NULL;
                            } else {
                                v37 = v35->f0xc8_32;
                                v38 = (uint64_t)v37 & 0x1ffff;
                                if (__builtin_expect(!!(v38 == 0x1ffff), 0)) {
                                    v36 = (struct s_1400854e0_1 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v35)) + 184)));
                                } else {
                                    v39 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
                                    if (v39 == NULL) {
                                        v36 = NULL;
                                    } else {
                                        v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                                        if (((v40 >> 17) & 0x3ff) != v37 >> 22) {
                                            v36 = NULL;
                                        } else {
                                            v41 = v39->f0x30_32;
                                            if ((v40 & v41) != v41 || v39->f0x0_64 == 0) {
                                                v36 = NULL;
                                            } else {
                                                v36 = (struct s_1400854e0_1 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v35)) + 184)));
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v36 = NULL;
                        }
                        sub_145588f40(((struct s_1400854e0_0 *)(local_110)), v36);
                        *(v256_u *)(((char *)((void *)v2)) + 0x356a0) = *(v256_u *)local_110;
                        v2->f0x356c0_64 = *(uint64_u *)&local_110[32];
                        if (v35->f0xb0_64 != 0x7fffffff7fffffff) {
                            v42 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_141[1]));
                            if (__builtin_expect(!!(v35->f0xe0_64 == 0), 0)) {
                                v43 = NULL;
                            } else {
                                v44 = v35->f0xf0_32;
                                v45 = (uint64_t)v44 & 0x1ffff;
                                if (__builtin_expect(!!(v45 == 0x1ffff), 0)) {
                                    v43 = (struct s_1400854e0_1 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v35)) + 224)));
                                } else {
                                    v46 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                                    if (v46 == NULL) {
                                        v43 = NULL;
                                    } else {
                                        v47 = *(uint32_u *)(v46->f0x28_64 + (v45 << 2));
                                        if (((v47 >> 17) & 0x3ff) != v44 >> 22) {
                                            v43 = NULL;
                                        } else {
                                            v48 = v46->f0x30_32;
                                            if ((v47 & v48) != v48 || v46->f0x0_64 == 0) {
                                                v43 = NULL;
                                            } else {
                                                v43 = (struct s_1400854e0_1 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v35)) + 224)));
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v42 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_141[1]));
                            v43 = NULL;
                        }
                        sub_145588f40(((struct s_1400854e0_0 *)(local_110)), v43);
                        *(v256_u *)(((char *)((void *)v2)) + 0x356c8) = *(v256_u *)local_110;
                        v2->f0x356e8_64 = *(uint64_u *)&local_110[32];
                        v2->f0x35990_64 = v35->f0xb0_64;
                        v2->f0x359a8_16 = v35->f0x96_16;
                        v49 = ((char *)((void *)v35)) + 160;
                        *(uint128_t *)(((char *)((void *)v2)) + 0x35980) = *(uint128_t *)v49;
                        sub_1411774c0(local_110, ((struct s_14002cd70_0 *)(a2->f0x38_64)));
                        v50 = ((char *)((void *)v2)) + 0x35960;
                        local_d8 = *(uint128_t *)v49;
                        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_98, &local_e8);
                        v51 = *(uint128_t *)v35;
                        v52 = ((char *)((void *)v35)) + 16;
                        v53 = v_fsub32x4(*(uint128_t *)v52, v51);
                        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                        v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                        if (!(v56 > 1.1920929e-7f)) {
                            v57 = 0.0f;
                        } else {
                            v58 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_e8, v51), v53), 0, 0, 1, 2, 7);
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                            v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) / v56;
                        }
                        v60 = (uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57));
                        local_68 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v53, v51);
                        sub_1405fbfa0(((struct s_1405f3db0_0 *)(v50)), &local_68, ((struct s_140005030_32 *)(&local_d8)), ((struct s_140233cc0_35 *)(local_110)));
                        v2->f0x359b0_64 = sub_143aa9b50(v35, *(uint32_u *)(*(uint64_u *)&local_141[9] + 52));
                        *(uint16_u *)local_110 = 511;
                        *(uint32_u *)&local_110[4] = 5;
                        v61 = local_148;
                        *(ptr_u *)&local_110[8] = local_b0;
                        *(uint16_u *)&local_110[20] = 0;
                        *(uint32_u *)&local_110[16] = v61;
                        v62 = ((char *)((void *)v2)) + 0x35950;
                        *(uint64_u *)v62 = 0x7f8000007f800000;
                        *(uint64_u *)(((char *)(v62)) + 8) = 0x7f8000007f800000;
                        if ((uint8_t)sub_143aa9c30(((struct s_143aaaa50_1 *)(a1)), a2, a1->f0x24_32, a1->f0x28_64, ((uint64_t)(local_110))) == 0 && *(uint8_t *)&local_110[21] != 1) {
                            return;
                        }
                        sub_1439aa7d0(((struct s_1400016d0_33 *)(v1->f0x2148_64)), 1);
                        *(uint128_t *)v62 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v35, *(uint128_u *)v52), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        sub_145384e50(&local_128, a2);
                        v63 = v_fsub32x4(u128(0x44a3399a3fc00000, 0xc28c000044a3399a), local_128);
                        v64 = v_fmul32x4(v63, v63);
                        if (!(36.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)))) || v2->f0x308d4_32 == 0) {
                            return;
                        }
                        v65 = sub_144e6ea40(a2->f0x9c_32);
                        if (v65 == 0) {
                            return;
                        }
                        v66 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v65)));
                        if ((uint8_t)sub_140066b50(v66, 0x4c8938f6) == 0) {
                            return;
                        }
                        local_78 = local_128;
                        v67 = sub_140e1b420(v42, &local_78, 0.01f);
                        local_88 = local_128;
                        *(uint8_t *)local_141 = (uint8_t)sub_140e1b4e0(v42, &local_88, 0.01f) | (uint8_t)v67;
                        sub_140264ac0(v66, 0x5588c3b, local_141, 10);
                        return;
                    }
                }
            }
        }
    }
    sub_1439aa7d0(((struct s_1400016d0_33 *)(v1->f0x2148_64)), 1);
    v2->f0x35406_16 = 255;
    v2->f0x35408_64 = 0x1ffff00000000;
    v2->f0x35420_64 = 0xffffffffffffffff;
    return;
}

uint64_t sub_143aa9b50(struct s_143aa9b50_0 *a1, float a2)
{
    uint64_t v1, v2, v4, v8;
    struct s_144eae720_0 *v3;
    struct s_143aa9b50_32 *v5;
    uint32_t v6, v7;

    v1 = a1->f0xb0_64;
    if (!(0.5f > a2)) {
        if (v1 == 0x7fffffff7fffffff) {
            return 0;
        }
        if (a1->f0xe0_64 == 0) {
            return 0;
        }
        v2 = a1->f0xf0_32;
        v3 = ((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 224));
    } else {
        if (v1 == 0x7fffffff7fffffff) {
            return 0;
        }
        if (a1->f0xb8_64 == 0) {
            return 0;
        }
        v2 = a1->f0xc8_32;
        v3 = ((struct s_1400854e0_0 *)(((char *)((void *)a1)) + 184));
    }
    v4 = v2 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 1)) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return 0;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != (uint32_t)v2 >> 22) {
            return 0;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7 || v5->f0x0_64 == 0) {
            return 0;
        }
    }
    v8 = sub_144eae720(v3);
    if (v8 == 0) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)v8 + 48);
}

int32_t sub_143aa9c30(struct s_143aaaa50_1 *a1, struct s_143aa9c30_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v8, v9, v13;
    struct s_143aa9c30_32 *v2;
    uint64_t v3, v15, v16;
    struct s_143aa9c30_33 *v4;
    struct s_1402648b0_0 *v5;
    struct s_143aa9c30_34 *v6;
    uint128_t v7;
    void *v10, *v17, *v18;
    uint16_t v11, v12;
    int32_t v14;
    uint8_t local_14a8[56];
    uint8_t local_1470[56];
    uint8_t local_1438[36];
    uint8_t local_1408[12];
    uint8_t local_13f8[180];
    uint8_t local_1338[8];
    uint8_t local_1328[4800];

    __chkstk();
    *(uint64_u *)&local_1470[40] = 0;
    v1 = a2->f0x9c_32;
    v2 = (struct s_143aa9c30_32 *)sub_1450bd950(v1);
    v3 = sub_144e6ea40(v1);
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_143aa9c30_33 *)v2->f0x2148_64;
    }
    *(ptr_u *)&local_1470[8] = v4;
    if (v3 == 0) {
        return 0;
    }
    v5 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(v3)));
    *(ptr_u *)&local_1470[48] = v5;
    if (v4 == NULL) {
        return 0;
    }
    v6 = (struct s_143aa9c30_34 *)a5;
    *(ptr_u *)&local_1470[16] = a1;
    *(ptr_u *)local_1470 = a2;
    *(uint64_u *)&local_1470[32] = a4;
    *(uint32_u *)&local_1470[40] = a3;
    *(ptr_u *)&local_1470[24] = v6;
    ((void (*)(FD_ANYARGS))sub_140e1acb0)(a2,   &v7);
    v8 = (uint32_t)sub_1402648b0(v5, 0x785a7465);
    if ((uint8_t)sub_140e1ac80(a2, v6->f0x10_32, 0, 0) == 0) {
        v7 = 0xbd4ccccd;
    }
    if (v8 == 0) {
        v7 = 0x3d8f5c29;
    }
    *(uint64_u *)local_13f8 = 0xffffffffffffffff;
    *(uint64_u *)&local_13f8[8] = 0;
    *(uint32_u *)&local_13f8[80] = 0;
    *(uint64_u *)&local_13f8[84] = 0xc2c80000;
    *(uint64_u *)&local_13f8[96] = 0xffffffffffffffff;
    *(uint32_u *)&local_13f8[104] = 1;
    *(uint64_u *)&local_13f8[108] = 0x42c80000;
    *(uint64_u *)&local_13f8[120] = 0xffffffffffffffff;
    *(v256_u *)&local_13f8[132] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13f8[144] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_13f8[128] = 5;
    *(uint32_u *)&local_13f8[176] = 0xffffffff;
    *(uint64_u *)&local_13f8[16] = 0x7f8000007f800000;
    *(uint64_u *)&local_13f8[24] = 0x7f8000007f800000;
    *(uint64_u *)&local_13f8[32] = 0x7f8000007f800000;
    *(uint64_u *)&local_13f8[40] = 0x7f8000007f800000;
    *(uint64_u *)&local_13f8[48] = 0x7f7fffff;
    *(uint16_u *)&local_13f8[56] = 0;
    *(uint32_u *)&local_13f8[60] = 0xffffffff;
    *(uint8_t *)&local_13f8[64] = 0;
    *(uint32_u *)&local_13f8[68] = 0;
    if ((uint8_t)sub_143aa9fc0(((struct s_143aa9fc0_0 *)(local_1470)), ((struct s_143aa9fc0_1 *)(local_13f8))) != 0) {
        *(uint64_u *)local_1338 = 25;
        sub_143aaa670(((struct s_143aaa670_0 *)(local_1470)), ((struct s_143aaa670_1 *)(local_13f8)), ((struct s_140001550_33 *)(local_1338)));
        if ((v6->f0x0_8 & 1) != 0 && *(int32_u *)&local_1338[4] >= 1) {
            if (__builtin_expect(!!((uint8_t)sub_143aaaa50(a2, a1, ((struct s_143aaaa50_2 *)(local_1338)), ((struct s_143aaaa50_3 *)(v6))) == 0 && (v4->f0x35c16_8 & 4) != 0), 0)) {
                v9 = 0;
                goto L_b32;
            }
        }
        v10 = ((char *)((void *)v4)) + 0x337d0;
        sub_143aab060(((struct s_143aab060_0 *)(local_1338)), ((struct s_143aab060_1 *)(local_1470)), v7);
        v11 = v6->f0x0_16;
        if (((uint8_t)v11 & 2) == 0) {
            v12 = v11;
        } else {
            sub_143aabb00(((struct s_143aabb00_0 *)(v10)));
            v12 = v6->f0x0_16;
        }
        if (((uint8_t)v12 & 4) != 0) {
            sub_143aac270(((struct s_143aabb00_0 *)(v10)));
            v12 = v6->f0x0_16;
        }
        if (__builtin_expect(!!(((uint8_t)v12 & 0x38) != 0), 1)) {
            if (((uint8_t)v12 & 8) != 0) {
                sub_143aacb60(((struct s_143aabb00_0 *)(v10)));
                v12 = v6->f0x0_16;
            }
            if (((uint8_t)v12 & 0x10) != 0) {
                sub_143aad000(((struct s_143aabb00_0 *)(v10)));
                v12 = v6->f0x0_16;
            }
            if (((uint8_t)v12 & 0x20) != 0) {
                sub_143aad980(((struct s_143aabb00_0 *)(v10)), ((struct s_143aad980_1 *)(local_1470)));
                v12 = v6->f0x0_16;
            }
        }
        *(uint8_t *)local_1438 = 0;
        *(uint64_u *)&local_1438[16] = 0x7f8000007f800000;
        *(uint64_u *)&local_1438[24] = 0x7f8000007f800000;
        *(uint32_u *)&local_1438[32] = 0xbf800000;
        if (((uint8_t)v12 & 0x40) != 0) {
            v13 = *(uint32_u *)&local_1338[4];
            *(ptr_u *)local_1408 = local_1328;
            *(uint32_u *)&local_1408[8] = v13;
            sub_143aae480(((struct s_142475f80_32 *)(local_1438)), ((struct s_140001550_33 *)(v10)), ((uint64_t)(local_1470)), ((uint64_t)(local_13f8)), ((uint64_t)(local_1408)), v8);
            v12 = v6->f0x0_16;
        }
        if ((int8_t)v12 <= -1) {
            sub_143ab03e0(((struct s_143aabb00_0 *)(v10)));
            v12 = v6->f0x0_16;
        }
        if ((v12 >> 8) & 1) {
            sub_143ab06b0(((struct s_143aabb00_0 *)(v10)));
        }
        sub_143ab1260(((struct s_143aabb00_0 *)(v10)), ((struct s_143ab1260_1 *)(local_1470)), ((struct s_142475f80_32 *)(local_1438)));
        v9 = 1;
    L_b32:
        v14 = *(uint32_u *)&local_1338[4];
        if (v14 == 0) {
            return v9;
        }
        v15 = ((int64_t)v14 << 6) + ((int64_t)v14 << 7);
        v16 = 0;
        do {
            *(uint64_u *)(local_14a8 + v16 + 512) = 5;
            v16 = v16 + 192;
        } while (v15 != v16);
        return v9;
    }
    v17 = ((char *)((void *)v4)) + 0x31330;
    v18 = ((char *)((void *)v4)) + 0x308d0;
    sub_1458ab4b0(((char *)((void *)v4)) + 0x31370);
    sub_144e2cca0(((struct s_140513ef0_32 *)(v18)));
    sub_14090f910(((struct s_140907750_32 *)(v17)));
    return 0;
}

int8_t sub_143aa9fc0(struct s_143aa9fc0_0 *a1, struct s_143aa9fc0_1 *a2)
{
    uint128_t xmm7;
    struct s_143aa9fc0_33 *v1;
    struct s_143aa9fc0_34 *v2, *v21, *v35, *v42, *v55, *v64;
    uint32_t v3, v6, v7, v15, v28, v29, v34, v38, v41;
    uint8_t v4, v32;
    struct s_143aa9fc0_35 *v5;
    void *v8, *v10, *v11, *v16, *v30, *v31, *v39, *v45, *v47;
    uint64_t v9, v17, v22, v24, v25, v26, v40, v49, v51, v52, v58, v60, v61;
    v256_t v12, v13, v14, v36, v37, v56, v57, v65, v66;
    struct s_143aa9fc0_37 *v18, *v53, *v62;
    struct s_143aa9fc0_38 *v19;
    bool v20;
    uint16_t v23, v50, v59;
    struct s_143aa9fc0_39 *v27;
    struct s_143aa9fc0_40 *v33;
    uint128_t v43, v44, v46, v48;
    struct s_143aa9fc0_41 *v54;
    struct s_143aa9fc0_42 *v63;
    uint8_t local_1a8[120];
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_f8[160];

    v1 = (struct s_143aa9fc0_33 *)sub_144eade40(((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x0_64 + 56))));
    v2 = (struct s_143aa9fc0_34 *)a1->f0x8_64;
    if (v1 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = v1->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    v2->f0x35b20_32 = v3;
    v7 = a1->f0x28_32;
    v8 = (void *)a1->f0x20_64;
    if (v7 == 0) {
        v9 = 0;
    } else {
        v10 = ((char *)(v8)) + 57;
        v9 = 0;
        while ((*(uint8_t *)v10 & 1) == 0) {
            v9 = v9 + 1;
            if (v7 == v9) {
                v9 = 0;
                break;
            }
            v10 = ((char *)(v10)) + 192;
        }
    }
    v11 = ((char *)(v8)) + (uint64_t)(uint32_t)v9 * 192;
    v12 = *(v256_u *)v11;
    v13 = *(v256_u *)(((char *)(v11)) + 32);
    v14 = *(v256_u *)(((char *)(v11)) + 64);
    *(v256_u *)&a2->f0x60_64 = *(v256_u *)(((char *)(v11)) + 96);
    *(v256_u *)(((char *)((void *)a2)) + 64) = v14;
    *(v256_u *)(((char *)((void *)a2)) + 32) = v13;
    *(v256_u *)a2 = v12;
    if (v11 != a2) {
        a2->f0x84_32 = 0;
        v15 = *(uint32_u *)(((char *)(v11)) + 132);
        if (v15 != 0) {
            v16 = ((char *)(v11)) + 136;
            v17 = (uint64_t)v15 << 3;
            if (a2->f0x80_32 < v15) {
                a2->f0x80_32 = v15;
            }
            memcpy(((char *)((void *)a2)) + 136, v16, v17);
            a2->f0x84_32 = v15;
        }
    }
    a2->f0xb0_32 = *(uint32_u *)(((char *)(v11)) + 176);
    v18 = ((struct s_140336270_3 *)(*(ptr_u *)(a1->f0x18_64 + 8)));
    v19 = (struct s_143aa9fc0_38 *)sub_1451f1f40(a2->f0x0_64, ((void *)(a2->f0x8_64)), ((struct s_14000cce0_39 *)(v18->f0x0_64)), ((void *)(v18->f0x8_64)));
    v20 = v19 == NULL;
    if (v20) {
        v21 = (struct s_143aa9fc0_34 *)a1->f0x8_64;
    } else {
        v21 = (struct s_143aa9fc0_34 *)a1->f0x8_64;
        if (v19->f0xb0_64 != 0x7fffffff7fffffff) {
            v21->f0x35b18_8 = 1;
        }
    }
    if (__builtin_expect(!!((v21->f0x3072c_8 & 1) == 0 || (v21->f0x3072d_8 & 1) != 0), 0)) {
        v22 = v21->f0x3586c_32;
    } else {
        if ((v21->f0x30510_8 & 2) == 0) goto L_b27;
        if (v20) {
            if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(((char *)((void *)a2)) + 128))) == 0) {
                return 0;
            }
            v23 = 255;
            v24 = 0x1ffff00000000;
            v25 = 0xffffffffffffffff;
            goto L_b34;
        }
        v22 = v19->f0x9c_32;
    }
    v26 = v22 & 0x1ffff;
    if (v26 != 0x1ffff) {
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v22 >> 17) & 0x1f) << 3))));
        if (v27 != NULL) {
            v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
            if (((v28 >> 17) & 0x3ff) == (uint32_t)v22 >> 22) {
                v29 = v27->f0x30_32;
                if ((v28 & v29) == v29) {
                    v30 = (void *)v27->f0x0_64;
                    if (v30 != NULL) {
                        v31 = ((char *)(v30)) + (uint32_t)v26 * v27->f0x8_32;
                        v32 = *(uint8_t *)(((char *)(v31)) + 48);
                        v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3))));
                        v34 = (uint32_t)(((uint64_t)v31 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                        v21->f0x35b20_32 = (((uint32_t)v32 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
L_b27:
    if ((uint8_t)sub_1451f1810(((struct s_140c2ad30_0 *)(((char *)((void *)a2)) + 128))) == 0) {
        return 0;
    }
    if (v20) {
        v23 = 255;
        v24 = 0x1ffff00000000;
        v25 = 0xffffffffffffffff;
    } else {
        memcpy(local_f8, v19, 150);
        v23 = v19->f0x96_16;
        v24 = v19->f0x98_64;
        xmm7 = *(uint128_t *)(((char *)((void *)v19)) + 160);
        v25 = v19->f0xb0_64;
        *(v256_u *)&local_1a8[88] = *(v256_u *)(((char *)((void *)v19)) + 240);
        *(v256_u *)&local_1a8[64] = *(v256_u *)(((char *)((void *)v19)) + 216);
        *(v256_u *)&local_1a8[32] = *(v256_u *)(((char *)((void *)v19)) + 184);
    }
L_b34:
    v35 = (struct s_143aa9fc0_34 *)a1->f0x8_64;
    memcpy(((char *)((void *)v35)) + 0x35370, local_f8, 150);
    v35->f0x35406_16 = v23;
    v35->f0x35408_64 = v24;
    *(uint128_t *)(((char *)((void *)v35)) + 0x35410) = xmm7;
    v35->f0x35420_64 = v25;
    v36 = *(v256_u *)&local_1a8[32];
    v37 = *(v256_u *)&local_1a8[88];
    *(v256_u *)(((char *)((void *)v35)) + 0x35448) = *(v256_u *)&local_1a8[64];
    *(v256_u *)(((char *)((void *)v35)) + 0x35428) = v36;
    *(v256_u *)(((char *)((void *)v35)) + 0x35460) = v37;
    *(uint64_u *)local_128 = 5;
    v38 = a2->f0x84_32;
    if (v38 != 0) {
        v39 = ((char *)((void *)a2)) + 136;
        v40 = (uint64_t)v38 << 3;
        if (v38 >= 6) {
            *(uint32_u *)local_128 = v38;
        }
        memcpy(&local_120, v39, v40);
        *(uint32_u *)&local_128[4] = v38;
    }
    sub_143ab4840(((struct s_140c2ad30_0 *)(local_128)));
    v41 = *(uint32_u *)&local_128[4];
    if (v41 != 0) {
        v42 = (struct s_143aa9fc0_34 *)a1->f0x8_64;
        v43 = local_120;
        v44 = *(uint32_u *)(local_1a8 + ((uint64_t)(v41 - 1) << 3) + 140);
        v45 = ((char *)((void *)v42)) + 0x35370;
        v46 = *(uint128_t *)v45;
        v47 = ((char *)((void *)v42)) + 0x35380;
        v48 = v_fsub32x4(*(uint128_t *)v47, v46);
        *(uint128_t *)v45 = v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v46);
        *(uint128_t *)v47 = v_fmuladd32x4(v48, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v46);
    }
    v49 = a2->f0x60_64;
    if (((a2->f0x50_32 != -1) & (v49 != -1)) == 0) {
        v50 = 255;
        v51 = 0x1ffff00000000;
        v52 = 0xffffffffffffffff;
    } else {
        v53 = ((struct s_140336270_3 *)(*(ptr_u *)(a1->f0x18_64 + 8)));
        v54 = (struct s_143aa9fc0_41 *)sub_1451f1f90(((struct s_14000cce0_39 *)(v53->f0x0_64)), ((void *)(v53->f0x8_64)), v49);
        if (v54 == NULL) {
            v50 = 255;
            v51 = 0x1ffff00000000;
            v52 = 0xffffffffffffffff;
        } else {
            memcpy(local_f8, v54, 150);
            v50 = v54->f0x96_16;
            v51 = v54->f0x98_64;
            xmm7 = *(uint128_t *)(((char *)((void *)v54)) + 160);
            v52 = v54->f0xb0_64;
            *(v256_u *)&local_1a8[88] = *(v256_u *)(((char *)((void *)v54)) + 240);
            *(v256_u *)&local_1a8[64] = *(v256_u *)(((char *)((void *)v54)) + 216);
            *(v256_u *)&local_1a8[32] = *(v256_u *)(((char *)((void *)v54)) + 184);
        }
    }
    v55 = (struct s_143aa9fc0_34 *)a1->f0x8_64;
    memcpy(((char *)((void *)v55)) + 0x35480, local_f8, 150);
    v55->f0x35516_16 = v50;
    v55->f0x35518_64 = v51;
    *(uint128_t *)(((char *)((void *)v55)) + 0x35520) = xmm7;
    v55->f0x35530_64 = v52;
    v56 = *(v256_u *)&local_1a8[32];
    v57 = *(v256_u *)&local_1a8[88];
    *(v256_u *)(((char *)((void *)v55)) + 0x35558) = *(v256_u *)&local_1a8[64];
    *(v256_u *)(((char *)((void *)v55)) + 0x35538) = v56;
    *(v256_u *)(((char *)((void *)v55)) + 0x35570) = v57;
    v58 = a2->f0x78_64;
    if (((a2->f0x68_32 != -1) & (v58 != -1)) == 0) {
        v59 = 255;
        v60 = 0x1ffff00000000;
        v61 = 0xffffffffffffffff;
    } else {
        v62 = ((struct s_140336270_3 *)(*(ptr_u *)(a1->f0x18_64 + 8)));
        v63 = (struct s_143aa9fc0_42 *)sub_1451f1f90(((struct s_14000cce0_39 *)(v62->f0x0_64)), ((void *)(v62->f0x8_64)), v58);
        if (v63 == NULL) {
            v59 = 255;
            v60 = 0x1ffff00000000;
            v61 = 0xffffffffffffffff;
        } else {
            memcpy(local_f8, v63, 150);
            v59 = v63->f0x96_16;
            v60 = v63->f0x98_64;
            xmm7 = *(uint128_t *)(((char *)((void *)v63)) + 160);
            v61 = v63->f0xb0_64;
            *(v256_u *)&local_1a8[88] = *(v256_u *)(((char *)((void *)v63)) + 240);
            *(v256_u *)&local_1a8[64] = *(v256_u *)(((char *)((void *)v63)) + 216);
            *(v256_u *)&local_1a8[32] = *(v256_u *)(((char *)((void *)v63)) + 184);
        }
    }
    v64 = (struct s_143aa9fc0_34 *)a1->f0x8_64;
    memcpy(((char *)((void *)v64)) + 0x35590, local_f8, 150);
    v64->f0x35626_16 = v59;
    v64->f0x35628_64 = v60;
    *(uint128_t *)(((char *)((void *)v64)) + 0x35630) = xmm7;
    v64->f0x35640_64 = v61;
    v65 = *(v256_u *)&local_1a8[32];
    v66 = *(v256_u *)&local_1a8[88];
    *(v256_u *)(((char *)((void *)v64)) + 0x35668) = *(v256_u *)&local_1a8[64];
    *(v256_u *)(((char *)((void *)v64)) + 0x35648) = v65;
    *(v256_u *)(((char *)((void *)v64)) + 0x35680) = v66;
    return 1;
}

void sub_143aaa670(struct s_143aaa670_0 *a1, struct s_143aaa670_1 *a2, struct s_143aaa670_2 *a3)
{
    uint32_t v1, v2, v3, v4, v16, v19, v26, v31, v44;
    uint64_t v5, v8, v9, v17, v18, v28, v30, v34, v35, v37, v43, v45, v46;
    int32_t v6, v10, v20, v32, v36;
    void *v7, *v14, *v15, *v24, *v25, *v27, *v33, *v41, *v42;
    v256_t v11, v12, v13, v21, v22, v23, v38, v39, v40;
    struct s_143aaa670_37 *v29;
    uint8_t local_9f8[80];
    uint8_t local_9a8[32];
    uint8_t local_988[12];
    uint8_t local_978[12];
    uint8_t local_968[8];
    uint8_t local_8a8[2128];

    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + 96);
    *(uint64_u *)local_968 = 12;
    v2 = *(uint32_u *)(a1->f0x18_64 + 4);
    if (v2 != 5) {
        v3 = v2;
    } else {
        sub_140c2dd50();
        v3 = 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)&local_9f8[72] = a1;
    *(uint32_u *)&local_9f8[68] = v3;
    *(v256_u *)local_9a8 = v256(0, 0, 0, 0);
    v4 = a1->f0x28_32;
    v5 = a1->f0x18_64;
    *(uint64_u *)local_978 = a1->f0x20_64;
    *(uint32_u *)&local_978[8] = v4;
    sub_143ab9910(0, ((struct s_140001550_33 *)(local_968)), ((struct s_140004ce0_1 *)(local_978)), ((struct s_143aa9340_34 *)(a2)), v1, v3, v5, ((uint64_t)(local_9a8)));
    v6 = *(uint32_u *)&local_968[4];
    if (v6 >= 1) {
        v7 = ((char *)((void *)a3)) + 16;
        v8 = (uint64_t)local_9f8 + (int64_t)v6 * 192 + 144;
        v9 = (int64_t)v6 + 1;
        do {
            v10 = a3->f0x4_32;
            a3->f0x4_32 = v10 + 1;
            v11 = *(v256_u *)(v8 - 176);
            v12 = *(v256_u *)(v8 - 144);
            v13 = *(v256_u *)(v8 - 112);
            v14 = ((char *)(v7)) + (int64_t)v10 * 192;
            *(v256_u *)(((char *)(v14)) + 96) = *(v256_u *)(v8 - 80);
            *(v256_u *)(((char *)(v14)) + 64) = v13;
            *(v256_u *)(((char *)(v14)) + 32) = v12;
            *(v256_u *)v14 = v11;
            v15 = ((char *)(v14)) + 128;
            *(uint64_u *)v15 = 5;
            v16 = *(uint32_u *)(v8 - 44);
            if (v16 == 0) goto continue_143aaa7f6;
            if (v16 >= 6) {
                *(uint32_u *)v15 = v16;
            }
            memcpy(((char *)(v14)) + 136, ((void *)(v8 - 40)), (uint64_t)v16 << 3);
            *(uint32_u *)(((char *)(v14)) + 132) = v16;
        continue_143aaa7f6:
            v9 = v9 - 1;
            *(uint32_u *)(((char *)(v14)) + 176) = *(uint32_u *)v8;
            v8 = v8 - 192;
        } while (v9 > 1);
    }
    if (v6 != 0) {
        v17 = ((int64_t)v6 << 6) + ((int64_t)v6 << 7);
        v18 = 0;
        do {
            *(uint64_u *)(local_9f8 + v18 + 288) = 5;
            v18 = v18 + 192;
        } while (v17 != v18);
    }
    *(uint32_u *)&local_968[4] = 0;
    v19 = *(uint32_u *)&local_9f8[68];
    v20 = a3->f0x4_32;
    a3->f0x4_32 = v20 + 1;
    v21 = *(v256_u *)a2;
    v22 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v23 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v24 = ((char *)((void *)a3)) + (int64_t)v20 * 192;
    *(v256_u *)(((char *)(v24)) + 112) = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)(((char *)(v24)) + 80) = v23;
    *(v256_u *)(((char *)(v24)) + 48) = v22;
    *(v256_u *)(((char *)(v24)) + 16) = v21;
    v25 = ((char *)(v24)) + 144;
    *(uint64_u *)v25 = 5;
    v26 = a2->f0x84_32;
    if (v26 != 0) {
        v27 = ((char *)((void *)a2)) + 136;
        v28 = (uint64_t)v26 << 3;
        if (v26 >= 6) {
            *(uint32_u *)v25 = v26;
        }
        memcpy(((char *)(v24)) + 152, v27, v28);
        *(uint32_u *)(((char *)(v24)) + 148) = v26;
    }
    v29 = ((struct s_143aaa670_37 *)(*(ptr_u *)&local_9f8[72]));
    *(uint32_u *)(((char *)(v24)) + 192) = a2->f0xb0_32;
    v30 = v29->f0x18_64;
    v31 = v29->f0x28_32;
    *(uint32_u *)&local_988[8] = v31;
    *(uint64_u *)local_988 = v29->f0x20_64;
    sub_143ab9910(1, ((struct s_140001550_33 *)(local_968)), ((struct s_140004ce0_1 *)(local_988)), ((struct s_143aa9340_34 *)(a2)), v1, v19, v30, ((uint64_t)(local_9a8)));
    v32 = *(uint32_u *)&local_968[4];
    if (v32 >= 1) {
        v33 = ((char *)((void *)a3)) + 16;
        v34 = ((int64_t)v32 << 6) + ((int64_t)v32 << 7);
        v35 = 0;
        do {
            v36 = a3->f0x4_32;
            a3->f0x4_32 = v36 + 1;
            v37 = (uint64_t)local_8a8 + v35;
            v38 = *(v256_u *)(v37 - 176);
            v39 = *(v256_u *)(v37 - 144);
            v40 = *(v256_u *)(v37 - 112);
            v41 = ((char *)(v33)) + (int64_t)v36 * 192;
            *(v256_u *)(((char *)(v41)) + 96) = *(v256_u *)(v37 - 80);
            *(v256_u *)(((char *)(v41)) + 64) = v40;
            *(v256_u *)(((char *)(v41)) + 32) = v39;
            *(v256_u *)v41 = v38;
            v42 = ((char *)(v41)) + 128;
            *(uint64_u *)v42 = 5;
            v43 = (uint64_t)local_9f8 + v35;
            v44 = *(uint32_u *)(v43 + 292);
            if (v44 == 0) goto continue_b24;
            if (v44 >= 6) {
                *(uint32_u *)v42 = v44;
            }
            memcpy(((char *)(v41)) + 136, ((void *)(v37 - 40)), (uint64_t)v44 << 3);
            *(uint32_u *)(((char *)(v41)) + 132) = v44;
        continue_b24:
            v35 = v35 + 192;
            *(uint32_u *)(((char *)(v41)) + 176) = *(uint32_u *)(v43 + 336);
        } while (v34 != v35);
    }
    if (v32 != 0) {
        v45 = ((int64_t)v32 << 6) + ((int64_t)v32 << 7);
        v46 = 0;
        do {
            *(uint64_u *)(local_9f8 + v46 + 288) = 5;
            v46 = v46 + 192;
        } while (v45 != v46);
    }
    return;
}

int32_t sub_143aaaa50(struct s_143aaaa50_0 *a1, struct s_143aaaa50_1 *a2, struct s_143aaaa50_2 *a3, struct s_143aaaa50_3 *a4)
{
    uint32_t v1, v12, v20, v30, v31, v41, v56;
    struct s_143aaaa50_32 *v2;
    struct s_143aaaa50_33 *v3;
    uint64_t v4, v8, v11, v13, v14, v17, v32, v34, v39, v40, v42, v44, v45, v47, v48, v49, v50, v57;
    struct s_140140130_0 *v5;
    struct s_143aaaa50_34 *v6;
    struct s_143aaaa50_35 *v7;
    struct s_1451f2080_0 *v9;
    void *v10, *v15, *v16, *v18, *v23, *v24, *v25, *v26, *v54, *v55;
    struct s_143aaaa50_36 *v19;
    struct s_143aaaa50_37 *v21;
    struct s_143aaaa50_38 *v22;
    uint128_t v27;
    struct s_143ab7c40_3 *v28;
    int32_t v29, v35, v43, v46;
    struct s_143aaaa50_39 *v33;
    v256_t v36, v37, v38, v51, v52, v53;
    uint8_t local_1438[52];
    uint32_t local_1404;
    uint64_t local_1400;
    uint8_t local_13f8[12];
    uint32_t local_13ec;
    uint64_t local_13e8;
    uint32_t local_13dc;
    uint128_t local_13d8;
    uint128_t local_13c8;
    uint128_t local_13b8;
    uint128_t local_13a8;
    uint8_t local_1390[40];
    uint8_t local_1368[80];
    uint8_t local_1318[8];
    uint8_t local_1308[4808];

    __chkstk();
    local_13e8 = (uint64_t)a1;
    v1 = a1->f0x9c_32;
    v2 = (struct s_143aaaa50_32 *)sub_1450bd950(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_143aaaa50_33 *)v2->f0x2148_64;
    }
    v4 = sub_144e6ea40(v1);
    if (((v3 == NULL) | (v4 == 0)) != 0) {
        return 0;
    }
    v5 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v4)));
    v6 = (struct s_143aaaa50_34 *)a2->f0x8_64;
    local_1404 = 0;
    if ((uint8_t)sub_140140130(v5, 0x785a7465, local_1318) != 0) {
        local_1404 = *(uint32_u *)local_1318;
    }
    v7 = (struct s_143aaaa50_35 *)a4->f0x8_64;
    v8 = v3->f0x35990_64;
    v10 = (void *)v7->f0x8_64;
    v9 = (struct s_1451f2080_0 *)v7->f0x0_64;
    v11 = sub_1451f1f90(v9, v10, v8);
    if (v8 == 0x7fffffff7fffffff) {
        v12 = (uint32_t)v3->f0x359a8_16 - 256;
        if (v12 < v3->f0x35aec_32) {
            v11 = (uint64_t)v12 * 272 + v3->f0x35af0_64;
        }
    }
    if (v11 == 0) {
        a4->f0x15_8 = 1;
        return 0;
    }
    v13 = (int64_t)(int32_t)a3->f0x4_32 * 192;
    v14 = ((uint64_t)(sub_1451f1f40(a3->f0x10_64, ((void *)(a3->f0x18_64)), v9, v10)));
    *(uint64_u *)local_13f8 = v14;
    v15 = ((char *)((void *)a3)) + v13;
    v16 = ((char *)(v15)) - 176;
    v17 = ((uint64_t)(sub_1451f1f40(*(uint64_u *)v16, ((void *)(*(uint64_u *)(((char *)(v15)) - 168))), ((struct s_14000cce0_39 *)(v7->f0x0_64)), ((void *)(v7->f0x8_64)))));
    local_1400 = v17;
    if (v14 == 0 || v17 == 0) {
        a4->f0x15_8 = 1;
        return 0;
    }
    v18 = ((char *)((void *)v3)) + 0x31370;
    v19 = (struct s_143aaaa50_36 *)local_13e8;
    local_13dc = (uint32_t)sub_140a8a680(v19->f0x5c_32, v19->f0x9c_32);
    v20 = v6->f0x60_32;
    *(ptr_u *)local_1368 = local_13f8;
    *(ptr_u *)&local_1368[8] = &local_1400;
    *(ptr_u *)&local_1368[16] = v18;
    *(ptr_u *)&local_1368[24] = ((char *)((void *)a3)) + 16;
    *(ptr_u *)&local_1368[32] = v16;
    *(ptr_u *)&local_1368[40] = a4;
    *(ptr_u *)&local_1368[48] = &local_13e8;
    *(ptr_u *)&local_1368[56] = &local_13ec;
    *(ptr_u *)&local_1368[64] = &local_1404;
    *(ptr_u *)&local_1368[72] = &local_13dc;
    local_13ec = v20;
    sub_143ab48f0(local_1368, 0);
    sub_143ab48f0(local_1368, 1);
    if (__builtin_expect(!!(v3->f0x319d0_64 == -1), 1)) {
        return 0;
    }
    if (v3->f0x31ae0_64 == -1) {
        return 0;
    }
    v21 = ((struct s_1424a6ad0_32 *)(*(ptr_u *)local_13f8));
    v22 = (struct s_143aaaa50_38 *)local_1400;
    if (((v22 != NULL) & (v21 != NULL)) != 1) {
        return 1;
    }
    if (v21->f0xb0_64 == -1) {
        return 1;
    }
    if (__builtin_expect(!!(v21->f0x94_8 == 4 || v22->f0xb0_64 == -1 || v22->f0x94_8 == 4), 0)) {
        return 1;
    }
    v23 = ((char *)((void *)v3)) + 0x31a40;
    sub_140066dc0(((struct s_140066dc0_0 *)(v23)));
    v24 = ((char *)((void *)v3)) + 0x31a70;
    local_13b8 = *(uint128_t *)v23;
    sub_140066dc0(((struct s_140066dc0_0 *)(v24)));
    v25 = ((char *)((void *)v3)) + 0x31b50;
    local_13c8 = *(uint128_t *)v24;
    sub_140066dc0(((struct s_140066dc0_0 *)(v25)));
    v26 = ((char *)((void *)v3)) + 0x31b80;
    local_13d8 = *(uint128_t *)v25;
    sub_140066dc0(((struct s_140066dc0_0 *)(v26)));
    v27 = *(uint128_t *)v26;
    v28 = ((struct s_140150d50_32 *)(*(ptr_u *)local_13f8));
    *(ptr_u *)local_1390 = v18;
    *(ptr_u *)&local_1390[8] = &local_13ec;
    *(ptr_u *)&local_1390[16] = &local_13e8;
    *(ptr_u *)&local_1390[24] = a3;
    *(ptr_u *)&local_1390[32] = a4;
    local_13a8 = v27;
    sub_143ab6eb0(((struct s_143ab6eb0_0 *)(local_1390)), ((char *)((void *)a3)) + 16, v28, &local_13b8, ((uint64_t)(&local_13c8)), 0);
    sub_143ab6eb0(((struct s_143ab6eb0_0 *)(local_1390)), v16, ((struct s_140150d50_32 *)(local_1400)), &local_13d8, ((uint64_t)(&local_13a8)), 1);
    *(uint64_u *)local_1318 = 25;
    v29 = a3->f0x4_32;
    if (__builtin_expect(!!(v29 == 0), 0)) {
        a3->f0x4_32 = 0;
        if ((void *)local_1318 == a3) {
            return 1;
        }
        v30 = *(uint32_u *)local_1318;
        v31 = 0;
    } else {
        v32 = ((int64_t)v29 << 6) + ((int64_t)v29 << 7);
        v33 = ((struct s_140c2ad30_0 *)(((char *)((void *)a3)) + 144));
        v34 = v32;
        do {
            if ((uint8_t)sub_1451f1810(v33) == 0 || (*(uint8_t *)(((char *)((void *)v33)) - 71) & 2) != 0) goto continue_b28;
            v35 = *(uint32_u *)&local_1318[4];
            *(uint32_u *)&local_1318[4] = v35 + 1;
            v36 = *(v256_u *)(((char *)((void *)v33)) - 128);
            v37 = *(v256_u *)(((char *)((void *)v33)) - 96);
            v38 = *(v256_u *)(((char *)((void *)v33)) - 64);
            v39 = (uint64_t)local_1308 + (int64_t)v35 * 192;
            *(v256_u *)(v39 + 96) = *(v256_u *)(((char *)((void *)v33)) - 32);
            *(v256_u *)(v39 + 64) = v38;
            *(v256_u *)(v39 + 32) = v37;
            *(v256_u *)v39 = v36;
            v40 = v39 + 128;
            *(uint64_u *)v40 = 5;
            v41 = v33->f0x4_32;
            if (v41 != 0) {
                if (v41 >= 6) {
                    *(uint32_u *)v40 = v41;
                }
                memcpy(((void *)(v39 + 136)), ((char *)((void *)v33)) + 8, (uint64_t)v41 << 3);
                *(uint32_u *)(v39 + 132) = v41;
            }
            *(uint32_u *)(v39 + 176) = v33->f0x30_32;
        continue_b28:
            v33 = ((struct s_140c2ad30_0 *)(((char *)((void *)v33)) + 192));
            v34 = v34 - 192;
        } while (v34 != 0);
        v42 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a3)) + v42 + 144) = 5;
            v42 = v42 + 192;
        } while (v32 != v42);
        v43 = *(uint32_u *)&local_1318[4];
        a3->f0x4_32 = 0;
        if ((void *)local_1318 == a3) {
            if (v43 == 0) {
                return 1;
            }
            v44 = ((int64_t)v43 << 6) + ((int64_t)v43 << 7);
            v45 = 0;
            do {
                *(uint64_u *)(local_1438 + v45 + 432) = 5;
                v45 = v45 + 192;
            } while (v44 != v45);
            return 1;
        }
        v46 = *(uint32_u *)local_1318;
        if (((v46 > 25) | (v43 == 0)) != 0) {
            v30 = v46;
            v31 = v43;
        } else {
            *(uint32_u *)&local_13f8[8] = v46;
            if (v43 >= 26) {
                a3->f0x0_32 = v43;
            }
            v47 = ((int64_t)v43 << 6) + ((int64_t)v43 << 7);
            v48 = (uint64_t)local_1438 + v47 + 304;
            v49 = 152;
            do {
                v50 = (uint64_t)local_1438 + v49;
                v51 = *(v256_u *)(v50 + 152);
                v52 = *(v256_u *)(v50 + 184);
                v53 = *(v256_u *)(v50 + 216);
                v54 = ((char *)((void *)a3)) + v49;
                *(v256_u *)(((char *)(v54)) - 40) = *(v256_u *)(v50 + 248);
                *(v256_u *)(((char *)(v54)) - 72) = v53;
                *(v256_u *)(((char *)(v54)) - 104) = v52;
                *(v256_u *)(((char *)(v54)) - 136) = v51;
                v55 = ((char *)(v54)) - 8;
                *(uint64_u *)v55 = 5;
                v56 = *(uint32_u *)(v50 + 284);
                if (v56 == 0) goto continue_b40;
                if (v56 >= 6) {
                    *(uint32_u *)v55 = v56;
                }
                memcpy(v54, ((void *)(v50 + 288)), (uint64_t)v56 << 3);
                *(uint32_u *)(((char *)(v54)) - 4) = v56;
            continue_b40:
                *(uint32_u *)(((char *)(v54)) + 40) = *(uint32_u *)(v50 + 328);
                v49 = v49 + 192;
            } while (v50 + 344 != v48);
            v57 = 0;
            do {
                *(uint64_u *)(local_1438 + v57 + 432) = 5;
                v57 = v57 + 192;
            } while (v47 != v57);
            v30 = *(uint32_u *)&local_13f8[8];
            v31 = v43;
        }
    }
    a3->f0x0_32 = v30;
    a3->f0x4_32 = v31;
    return 1;
}

void sub_143aab060(struct s_143aab060_0 *a1, struct s_143aab060_1 *a2, float a3)
{
    uint64_t rbx;
    struct s_143aab060_32 *v1;
    int32_t v2, v19, v60, v79, v91, v124, v144;
    struct s_143aab060_34 *v3, *v31, *v108;
    uint64_t v4, v29, v32, v45, v46, v73, v93, v103, v106, v109, v127, v131, v132, v133, v139;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v17, v18, v21, v22, v37, v38, v39, v40, v41, v42,
        v43, v44, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v65, v66, v67, v68, v74, v75,
        v76, v77, v78, v81, v88, v89, v90, v92, v98, v99, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v125, v126, v135, v136, v137, v138, v140, v141, v142, v143;
    uint32_t v9, v15, v16, v33, v36, v71, v72, v86, v146, v147, v148;
    void *v20, *v23, *v24, *v25, *v28, *v30, *v35, *v47, *v50, *v61, *v62, *v63, *v80, *v87, *v94, *v95,
        *v96, *v97, *v100, *v101, *v102, *v107, *v110, *v128, *v130, *v134, *v145, *v149;
    int64_t v26;
    uint8_t v27, v104, v105;
    float v34, v82, v83, v84, v85;
    struct s_143aab060_35 *v64;
    struct s_143aab060_36 *v69;
    struct s_143aab060_37 *v70;
    bool v129;
    uint64_t local_128;
    uint64_t local_110;

    v1 = (struct s_143aab060_32 *)a2->f0x8_64;
    local_110 = (uint64_t)a2;
    local_128 = (uint64_t)a1;
    v1->f0x337d4_32 = 0;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 == 1), 1)) {
        v3 = ((struct s_140336270_3 *)(*(ptr_u *)(a2->f0x18_64 + 8)));
        v4 = ((uint64_t)(sub_1451f1f40(a1->f0x10_64, ((void *)(a1->f0x18_64)), ((struct s_14000cce0_39 *)(v3->f0x0_64)), ((void *)(v3->f0x8_64)))));
        if (__builtin_expect(!!(v4 == 0), 1)) {
            return;
        }
        sub_143ab4840(((struct s_140c2ad30_0 *)(((char *)((void *)a1)) + 144)));
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)(v4 + 16);
        v7 = (uint128_t)as_u32(a3);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = a1->f0x94_32;
        v10 = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), *(uint128_u *)(v4 + 160));
        v11 = v_fadd32x4(v10, v5);
        v12 = v_fmuladd32x4(v8, *(uint128_u *)(v4 + 32), v5);
        v13 = v_fsub32x4(v_fadd32x4(v10, v6), v11);
        v14 = v_fsub32x4(v_fmuladd32x4(v8, *(uint128_u *)(v4 + 48), v6), v12);
        if (v9 == 0) {
            v15 = 0;
            v16 = 0x3f800000;
        } else {
            v15 = a1->f0x98_32;
            v16 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v9 - 1) << 3) + 156);
        }
        v17 = v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0);
        v18 = v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0);
        v19 = v1->f0x337d4_32;
        v1->f0x337d4_32 = v19 + 1;
        v20 = ((char *)((void *)v1)) + (int64_t)v19 * 144;
        *(uint128_t *)(((char *)(v20)) + 0x337e0) = v_fmuladd32x4(v17, v13, v11);
        *(uint128_t *)(((char *)(v20)) + 0x337f0) = v_fmuladd32x4(v18, v13, v11);
        *(uint128_t *)(((char *)(v20)) + 0x33800) = v_fmuladd32x4(v14, v17, v12);
        *(uint128_t *)(((char *)(v20)) + 0x33810) = v_fmuladd32x4(v18, v14, v12);
        *(uint64_u *)(((char *)(v20)) + 0x33820) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v20)) + 0x33828) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v20)) + 0x33830) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v20)) + 0x33838) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v20)) + 0x33840) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v20)) + 0x33848) = 0x7f8000007f800000;
        *(ptr_u *)(((char *)(v20)) + 0x33850) = ((char *)((void *)a1)) + 16;
        *(uint64_u *)(((char *)(v20)) + 0x33858) = v4;
        *(uint8_t *)(((char *)(v20)) + 0x33860) = 0;
    } else if (v2 != 2) {
        if (__builtin_expect(!!(v2 < 1), 0)) {
            return;
        }
        v21 = (uint128_t)as_u32(a3);
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = ((char *)((void *)v1)) + 0x33730;
        v24 = ((char *)((void *)v1)) + 0x337e0;
        v25 = ((char *)((void *)a1)) + 16;
        v26 = 0;
        v27 = 0;
        v28 = ((char *)((void *)a1)) + 152;
        v29 = 0xffffffffffffffff;
        do {
            v30 = ((char *)(v25)) + v26 * 192;
            v31 = ((struct s_140336270_3 *)(*(ptr_u *)(a2->f0x18_64 + 8)));
            v32 = ((uint64_t)(sub_1451f1f40(*(uint64_u *)v30, ((void *)(*(uint64_u *)(((char *)(v30)) + 8))), ((struct s_14000cce0_39 *)(v31->f0x0_64)), ((void *)(v31->f0x8_64)))));
            if (v32 == 0) {
                v33 = rbx;
            } else {
                sub_143ab4840(((struct s_140c2ad30_0 *)(((char *)(v30)) + 128)));
                if (((uint8_t)~*(uint32_u *)(((char *)(v30)) + 60) & 3) == 0) {
                    v34 = 0.0025000002f;
                } else {
                    v34 = 0.0f;
                }
                v35 = ((char *)(v30)) + 132;
                v36 = *(uint32_u *)v35;
                v33 = rbx;
                if (v36 == 0) goto continue_b53;
                v37 = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), *(uint128_u *)(v32 + 160));
                v38 = *(uint128_t *)v32;
                v39 = *(uint128_t *)(v32 + 16);
                v40 = v_fadd32x4(v37, v38);
                v41 = v_fmuladd32x4(v22, *(uint128_u *)(v32 + 32), v38);
                v42 = v_fsub32x4(v_fadd32x4(v37, v39), v40);
                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v44 = v_fsub32x4(v_fmuladd32x4(v22, *(uint128_u *)(v32 + 48), v39), v41);
                v45 = 0;
                v46 = v36;
                do {
                    v47 = ((char *)(v28)) + (v45 << 3);
                    v48 = *(uint32_u *)v47;
                    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                    v50 = ((char *)(v47)) + 4;
                    v51 = *(uint32_u *)v50;
                    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                    v53 = v_fmul32x4(v49, v42);
                    v54 = v_fmul32x4(v52, v42);
                    v55 = v_fadd32x4(v53, v40);
                    v56 = v_fadd32x4(v54, v40);
                    v57 = v_fsub32x4(v55, v56);
                    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    if (__builtin_expect(!!(v34 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)))), 1)) {
                        v60 = v1->f0x337d4_32;
                        if (__builtin_expect(!!(v60 != 0), 1)) {
                            if ((uint64_t)v26 == a1->f0x4_32 - 1 && v45 == (uint32_t)v46 - 1) {
                                v1->f0x337d4_32 = v60 - 1;
                                if (v60 != 1) {
                                    v61 = ((char *)(v30)) + 104;
                                    if (*(uint32_u *)v61 != -1) {
                                        v62 = ((char *)(v30)) + 120;
                                        if (*(uint64_u *)v62 != -1) {
                                            v63 = ((char *)(v23)) + (int64_t)v60 * 144;
                                            v64 = ((struct s_140081150_36 *)(*(ptr_u *)v63));
                                            if (v64 != NULL) {
                                                v65 = *(uint32_u *)(((char *)(v30)) + 108);
                                                v66 = v_fmuladd32x4(v42, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fneg32x4(v54));
                                                v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                                                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                                if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)))) {
                                                    v64->f0x40_8 = (v64->f0x40_8 & 0xfc) | (*(uint8_t *)(((char *)(v30)) + 64) & 3);
                                                    v69 = ((struct s_143aab060_36 *)(*(ptr_u *)v63));
                                                    v69->f0x68_32 = *(uint32_u *)v61;
                                                    v69->f0x6c_32 = 0x3f800000;
                                                    v69->f0x78_64 = *(uint64_u *)v62;
                                                    v70 = ((struct s_143aab060_37 *)(*(ptr_u *)v63));
                                                    v71 = v70->f0x84_32;
                                                    if (v71 != 0) {
                                                        v70->f0x6c_32 = *(uint32_u *)(((char *)((void *)v70)) + ((uint64_t)(v71 - 1) << 3) + 140);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (v26 == 0) {
                            v72 = *(uint32_u *)(((char *)(v30)) + 80);
                            v73 = *(uint64_u *)(((char *)(v30)) + 96);
                            if (((v73 != -1) & (v72 != -1)) == 1 && (v74 = *(uint32_u *)(((char *)(v30)) + 84), v75 = v_fmuladd32x4(v42, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fneg32x4(v53)), v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7), v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), 1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))))) {
                                v29 = v73;
                                v27 = *(uint8_t *)(((char *)(v30)) + 64);
                                v33 = v72;
                            }
                        }
                        if ((int32_t)a1->f0x4_32 > 1) goto continue_b50;
                    }
                    v78 = v_fmuladd32x4(v44, v49, v41);
                    if (v26 != 0) {
                        v79 = v1->f0x337d4_32;
                        if (v79 != 0) {
                            v80 = ((char *)(v24)) + (int64_t)v79 * 144;
                            *(uint128_t *)(((char *)(v80)) - 128) = v55;
                            *(uint128_t *)(((char *)(v80)) - 96) = v78;
                        }
                    }
                    if (v29 != -1) {
                        v81 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
                        v83 = as_f32(rsqrtss(as_u32(v82)));
                        v84 = *(float_u *)v47;
                        v85 = 0.02f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v82) & as_u32(f32_fma(f32_fma(v83 * v83 * v82, -0.5f, 0.5f), v83, v83) * v82));
                        v86 = v_select32x4(insert128(0x3ca3d70a, (uint32_t)-(int32_t)(v85 < v84), 0, 32), (uint128_t)as_u32(v84), (uint128_t)as_u32(f32_min_x86(*(float_u *)v50, v85)));
                        *(uint32_u *)v47 = v86;
                        v87 = ((char *)(v30)) + 64;
                        v55 = v_fmuladd32x4(v42, v_shuffle32x4((uint128_t)v86, (uint128_t)v86, 0, 0, 0, 0), v40);
                        *(uint8_t *)v87 = (*(uint8_t *)v87 & 0xfc) | (v27 & 3);
                        *(uint32_u *)(((char *)(v30)) + 80) = v33;
                        *(uint32_u *)(((char *)(v30)) + 84) = v86;
                        v88 = v_fsub32x4(v55, v56);
                        *(uint64_u *)(((char *)(v30)) + 96) = v29;
                        v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        if (v34 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)))) goto continue_b50;
                    }
                    v91 = v1->f0x337d4_32;
                    v92 = v_fmuladd32x4(v44, v52, v41);
                    v93 = (int64_t)v91 + 1;
                    v1->f0x337d4_32 = v93;
                    v94 = ((char *)(v24)) + (int64_t)v91 * 144;
                    *(uint128_t *)v94 = v55;
                    *(uint128_t *)(((char *)(v94)) + 16) = v56;
                    *(uint128_t *)(((char *)(v94)) + 32) = v78;
                    *(uint128_t *)(((char *)(v94)) + 48) = v92;
                    *(uint64_u *)(((char *)(v94)) + 64) = 0x7f8000007f800000;
                    *(uint64_u *)(((char *)(v94)) + 72) = 0x7f8000007f800000;
                    *(uint64_u *)(((char *)(v94)) + 80) = 0x7f8000007f800000;
                    *(uint64_u *)(((char *)(v94)) + 88) = 0x7f8000007f800000;
                    *(uint64_u *)(((char *)(v94)) + 96) = 0x7f8000007f800000;
                    *(uint64_u *)(((char *)(v94)) + 104) = 0x7f8000007f800000;
                    *(ptr_u *)(((char *)(v94)) + 112) = v30;
                    *(uint64_u *)(((char *)(v94)) + 120) = v32;
                    *(uint8_t *)(((char *)(v94)) + 128) = 0;
                    if (__builtin_expect(!!(v26 >= (int64_t)(int32_t)a1->f0x4_32 - 1), 0)) {
                        v29 = 0xffffffffffffffff;
                    } else {
                        v1->f0x337d4_32 = v91 + 2;
                        v95 = ((char *)(v24)) + v93 * 144;
                        *(uint128_t *)v95 = v56;
                        *(uint64_u *)(((char *)(v95)) + 16) = 0x7f8000007f800000;
                        *(uint64_u *)(((char *)(v95)) + 24) = 0x7f8000007f800000;
                        *(uint128_t *)(((char *)(v95)) + 32) = v92;
                        *(uint64_u *)(((char *)(v95)) + 48) = 0x7f8000007f800000;
                        *(uint64_u *)(((char *)(v95)) + 56) = 0x7f8000007f800000;
                        *(uint64_u *)(((char *)(v95)) + 64) = 0x7f8000007f800000;
                        *(uint64_u *)(((char *)(v95)) + 72) = 0x7f8000007f800000;
                        *(uint64_u *)(((char *)(v95)) + 80) = 0x7f8000007f800000;
                        *(uint64_u *)(((char *)(v95)) + 88) = 0x7f8000007f800000;
                        *(uint64_u *)(((char *)(v95)) + 96) = 0x7f8000007f800000;
                        *(uint64_u *)(((char *)(v95)) + 104) = 0x7f8000007f800000;
                        *(uint128_t *)(((char *)(v95)) + 112) = 0;
                        *(uint8_t *)(((char *)(v95)) + 128) = 1;
                        v29 = 0xffffffffffffffff;
                    }
                continue_b50:
                    v46 = *(uint32_u *)v35;
                    v45 = v45 + 1;
                } while (v45 < v46);
            }
        continue_b53:
            v26 = v26 + 1;
            rbx = v33;
            v28 = ((char *)(v28)) + 192;
        } while (v26 < (int32_t)a1->f0x4_32);
    } else {
        v96 = ((char *)((void *)a1)) + 16;
        v97 = ((char *)((void *)a1)) + 164;
        v98 = (uint128_t)as_u32(a3);
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = ((char *)((void *)v1)) + 0x33760;
        v101 = ((char *)((void *)v1)) + 0x337e0;
        v102 = ((char *)((void *)v1)) + 0x33780;
        v103 = 0;
        v104 = 0;
        v105 = 1;
        for (;;) {
            v106 = v103 * 192;
            v107 = ((char *)(v96)) + v106;
            v108 = ((struct s_140336270_3 *)(*(ptr_u *)(a2->f0x18_64 + 8)));
            v109 = ((uint64_t)(sub_1451f1f40(*(uint64_u *)v107, ((void *)(*(uint64_u *)(((char *)(v107)) + 8))), ((struct s_14000cce0_39 *)(v108->f0x0_64)), ((void *)(v108->f0x8_64)))));
            if (v109 == 0) goto continue_b15;
            sub_143ab4840(((struct s_140c2ad30_0 *)(((char *)(v107)) + 128)));
            v110 = ((char *)(v107)) + 132;
            if (*(uint32_u *)v110 == 0) goto continue_b15;
            v111 = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), *(uint128_u *)(v109 + 160));
            v112 = *(uint128_t *)v109;
            v113 = *(uint128_t *)(v109 + 16);
            v114 = *(uint32_u *)(((char *)(v107)) + 136);
            v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
            v116 = *(uint32_u *)(((char *)(v107)) + 140);
            v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
            v118 = v_fadd32x4(v111, v112);
            v119 = v_fmuladd32x4(v99, *(uint128_u *)(v109 + 32), v112);
            v120 = v_fsub32x4(v_fadd32x4(v111, v113), v118);
            v121 = v_fmuladd32x4(v115, v120, v118);
            v122 = v_fsub32x4(v_fmuladd32x4(v99, *(uint128_u *)(v109 + 48), v113), v119);
            v123 = v_fmuladd32x4(v122, v115, v119);
            if ((v104 & 1) != 0) {
                *(uint128_t *)(((char *)(v100)) + (int64_t)(int32_t)v1->f0x337d4_32 * 144) = v121;
                *(uint128_t *)(((char *)(v102)) + (int64_t)(int32_t)v1->f0x337d4_32 * 144) = v123;
            }
            v124 = v1->f0x337d4_32;
            v125 = v_fmuladd32x4(v117, v120, v118);
            v126 = v_fmuladd32x4(v122, v117, v119);
            v127 = (int64_t)v124 + 1;
            v1->f0x337d4_32 = v127;
            v128 = ((char *)(v101)) + (int64_t)v124 * 144;
            *(uint128_t *)v128 = v121;
            *(uint128_t *)(((char *)(v128)) + 16) = v125;
            *(uint128_t *)(((char *)(v128)) + 32) = v123;
            *(uint128_t *)(((char *)(v128)) + 48) = v126;
            *(uint64_u *)(((char *)(v128)) + 64) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v128)) + 72) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v128)) + 80) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v128)) + 88) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v128)) + 96) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v128)) + 104) = 0x7f8000007f800000;
            *(ptr_u *)(((char *)(v128)) + 112) = v107;
            *(uint64_u *)(((char *)(v128)) + 120) = v109;
            *(uint8_t *)(((char *)(v128)) + 128) = 0;
            v129 = (v105 & 1) != 0;
            if (!v129 && *(uint32_u *)v110 == 1) {
                return;
            }
            v1->f0x337d4_32 = v124 + 2;
            v130 = ((char *)(v101)) + v127 * 144;
            *(uint128_t *)v130 = v125;
            *(uint64_u *)(((char *)(v130)) + 16) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v130)) + 24) = 0x7f8000007f800000;
            *(uint128_t *)(((char *)(v130)) + 32) = v126;
            *(uint64_u *)(((char *)(v130)) + 48) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v130)) + 56) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v130)) + 64) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v130)) + 72) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v130)) + 80) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v130)) + 88) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v130)) + 96) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)(v130)) + 104) = 0x7f8000007f800000;
            *(uint128_t *)(((char *)(v130)) + 112) = 0;
            *(uint8_t *)(((char *)(v130)) + 128) = 1;
            if (*(uint32_u *)v110 < 2) goto continue_b15;
            v131 = v106 + (uint64_t)v97;
            v132 = 0;
            v133 = v1->f0x337d4_32;
            for (;;) {
                v134 = (void *)(v131 + (v132 << 3));
                v135 = *(uint32_u *)(((char *)(v134)) - 4);
                v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                v137 = *(uint32_u *)v134;
                v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
                v139 = v132 + 1;
                v140 = v_fmuladd32x4(v136, v120, v118);
                v141 = v_fmuladd32x4(v122, v136, v119);
                v142 = v_fmuladd32x4(v138, v120, v118);
                v143 = v_fmuladd32x4(v122, v138, v119);
                *(uint128_t *)(((char *)(v100)) + (int64_t)(int32_t)v133 * 144) = v140;
                *(uint128_t *)(((char *)(v102)) + (int64_t)(int32_t)v1->f0x337d4_32 * 144) = v141;
                v144 = v1->f0x337d4_32;
                v133 = (int64_t)v144 + 1;
                v1->f0x337d4_32 = v133;
                v145 = ((char *)(v101)) + (int64_t)v144 * 144;
                *(uint128_t *)v145 = v140;
                *(uint128_t *)(((char *)(v145)) + 16) = v142;
                *(uint128_t *)(((char *)(v145)) + 32) = v141;
                *(uint128_t *)(((char *)(v145)) + 48) = v143;
                *(uint64_u *)(((char *)(v145)) + 64) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v145)) + 72) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v145)) + 80) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v145)) + 88) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v145)) + 96) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v145)) + 104) = 0x7f8000007f800000;
                *(ptr_u *)(((char *)(v145)) + 112) = v107;
                *(uint64_u *)(((char *)(v145)) + 120) = v109;
                *(uint8_t *)(((char *)(v145)) + 128) = 0;
                if (__builtin_expect(!!(!v129), 0)) {
                    v146 = *(uint32_u *)v110;
                    if (v139 >= v146 - 1) {
                        v147 = v146;
                        goto continue_b14;
                    }
                }
                v148 = v144 + 2;
                v1->f0x337d4_32 = v148;
                v149 = ((char *)(v101)) + v133 * 144;
                *(uint128_t *)v149 = v142;
                *(uint64_u *)(((char *)(v149)) + 16) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v149)) + 24) = 0x7f8000007f800000;
                *(uint128_t *)(((char *)(v149)) + 32) = v143;
                *(uint64_u *)(((char *)(v149)) + 48) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v149)) + 56) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v149)) + 64) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v149)) + 72) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v149)) + 80) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v149)) + 88) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v149)) + 96) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v149)) + 104) = 0x7f8000007f800000;
                *(uint128_t *)(((char *)(v149)) + 112) = 0;
                *(uint8_t *)(((char *)(v149)) + 128) = 1;
                v147 = *(uint32_u *)v110;
                v133 = v148;
            continue_b14:
                if (v132 + 2 < v147) {
                    v132 = v139;
                } else {
                    break;
                }
            }
        continue_b15:
            if ((v105 & 1) != 0) {
                v103 = 1;
                v104 = 1;
                v105 = 0;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_143aabb00(struct s_143aabb00_0 *a1)
{
    int32_t v1;
    void *v2, *v5, *v7, *v8, *v9, *v11, *v13, *v14, *v15, *v17, *v19, *v20, *v136, *v139;
    uint64_t v3, v6, v16, v18;
    int64_t v4, v10, v12;
    uint128_t v21, v22, v24, v25, v26, v27, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43,
        v44, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v68,
        v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89,
        v91, v92, v93, v94, v95, v96, v98, v99, v100, v101, v105, v106, v107, v108, v109, v110, v111,
        v113, v114, v115, v116, v117, v118, v120, v121, v122, v123, v124, v125, v126, v128, v129, v130,
        v131, v132, v133, v134, v135, v137, v138;
    bool v23, v29, v60, v66, v97, v103;
    float v28, v30, v38, v45, v53, v65, v67, v75, v82, v90, v102, v104, v112, v119, v127;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 16;
    v3 = 0;
    v4 = 1;
    v5 = v2;
    v6 = (uint64_t)(uint32_t)(v1 - 1) + 1;
    v7 = ((char *)((void *)a1)) + 280;
    do {
        v8 = ((char *)(v2)) + v3 * 144;
        v9 = *(ptr_u *)(((char *)(v8)) + 120);
        if (v9 == NULL) goto continue_143aac1f4;
        v10 = v4;
        v11 = v5;
        for (;;) {
            v12 = v10 - 1;
            if (v10 < 2) {
                v13 = NULL;
                v14 = NULL;
                break;
            }
            v13 = *(ptr_u *)(((char *)(v11)) - 24);
            if (v13 != NULL) {
                v14 = *(ptr_u *)(((char *)(v11)) - 32);
                break;
            }
            v10 = v12;
            v11 = ((char *)(v11)) - 144;
        }
        v15 = *(ptr_u *)(((char *)(v8)) + 112);
        v16 = v6;
        v17 = v7;
        for (;;) {
            v18 = v16 - 1;
            if (v16 == 1) {
                v19 = NULL;
                v20 = NULL;
                break;
            }
            v19 = *(ptr_u *)v17;
            if (v19 != NULL) {
                v20 = *(ptr_u *)(((char *)(v17)) - 8);
                break;
            }
            v16 = v18;
            v17 = ((char *)(v17)) + 144;
        }
        if (v13 == NULL) {
            v21 = 0;
            v22 = 0;
        } else {
            v23 = v14 == NULL;
            v24 = *(uint128_t *)(v23 ? (uint64_t)v13 + 64 : (uint64_t)v14 + 16);
            v25 = v_fsub32x4(*(uint128_t *)(v23 ? (uint64_t)v13 + 80 : (uint64_t)v14 + 32), v24);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v29 = !(v28 > 1.1920929e-7f);
            if (v29) {
                v30 = 0.0f;
            } else {
                v31 = v_shuffle32x4(v_fmul32x4(v25, v_fsub32x4(*(uint128_t *)(((char *)(v8)) + 32), v24)), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) / v28;
            }
            if (!(1.0f >= v30) || !(v30 >= 0.0f)) {
                v21 = 0;
            } else {
                v33 = *(uint128_t *)(((char *)(v8)) + 32);
                v34 = v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v24);
                v35 = v_fsub32x4(v34, v33);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
                if (!(0.0625f > v38)) {
                    v21 = 0;
                } else {
                    v39 = v_fsub32x4(v33, v34);
                    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = (uint128_t)as_u32(0.25f - f32_sqrt(v38));
                    v44 = rsqrtps(v42);
                    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v39));
                }
            }
            if (v29) {
                v45 = 0.0f;
            } else {
                v46 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v8)) + 48), v24), v25), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) / v28;
            }
            if (!(1.0f >= v45) || !(v45 >= 0.0f)) {
                v22 = 0;
            } else {
                v48 = *(uint128_t *)(((char *)(v8)) + 48);
                v49 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v25, v24);
                v50 = v_fsub32x4(v49, v48);
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                if (!(0.0625f > v53)) {
                    v22 = 0;
                } else {
                    v54 = v_fsub32x4(v48, v49);
                    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = (uint128_t)as_u32(0.25f - f32_sqrt(v53));
                    v59 = rsqrtps(v57);
                    v22 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v54), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
                }
            }
        }
        v60 = v15 == NULL;
        v61 = *(uint128_t *)(v60 ? (uint64_t)v9 + 64 : (uint64_t)v15 + 16);
        v62 = v_fsub32x4(*(uint128_t *)(v60 ? (uint64_t)v9 + 80 : (uint64_t)v15 + 32), v61);
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
        v66 = !(v65 > 1.1920929e-7f);
        if (v66) {
            v67 = 0.0f;
        } else {
            v68 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v8)) + 32), v61), v62), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) / v65;
        }
        if (1.0f >= v67 && v67 >= 0.0f) {
            v70 = *(uint128_t *)(((char *)(v8)) + 32);
            v71 = v_fmuladd32x4(v62, v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0), v61);
            v72 = v_fsub32x4(v71, v70);
            v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
            if (0.0625f > v75) {
                v76 = v_fsub32x4(v70, v71);
                v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = (uint128_t)as_u32(0.25f - f32_sqrt(v75));
                v81 = rsqrtps(v79);
                v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v79, v_fmul32x4(v81, v81)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v76), v21);
            }
        }
        if (v66) {
            v82 = 0.0f;
        } else {
            v83 = v_shuffle32x4(v_fmul32x4(v62, v_fsub32x4(*(uint128_t *)(((char *)(v8)) + 48), v61)), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) / v65;
        }
        if (1.0f >= v82 && v82 >= 0.0f) {
            v85 = *(uint128_t *)(((char *)(v8)) + 48);
            v86 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0), v62, v61);
            v87 = v_fsub32x4(v86, v85);
            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
            if (0.0625f > v90) {
                v91 = v_fsub32x4(v85, v86);
                v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = (uint128_t)as_u32(0.25f - f32_sqrt(v90));
                v96 = rsqrtps(v94);
                v22 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v91), v22);
            }
        }
        if (v19 != NULL) {
            v97 = v20 == NULL;
            v98 = *(uint128_t *)(v97 ? (uint64_t)v19 + 64 : (uint64_t)v20 + 16);
            v99 = v_fsub32x4(*(uint128_t *)(v97 ? (uint64_t)v19 + 80 : (uint64_t)v20 + 32), v98);
            v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
            v103 = !(v102 > 1.1920929e-7f);
            if (v103) {
                v104 = 0.0f;
            } else {
                v105 = v_shuffle32x4(v_fmul32x4(v99, v_fsub32x4(*(uint128_t *)(((char *)(v8)) + 32), v98)), 0, 0, 1, 2, 7);
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v104 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))) / v102;
            }
            if (__builtin_expect(!!(1.0f >= v104 && v104 >= 0.0f), 0)) {
                v107 = *(uint128_t *)(((char *)(v8)) + 32);
                v108 = v_fmuladd32x4(v99, v_shuffle32x4((uint128_t)as_u32(v104), (uint128_t)as_u32(v104), 0, 0, 0, 0), v98);
                v109 = v_fsub32x4(v108, v107);
                v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)));
                if (0.0625f > v112) {
                    v113 = v_fsub32x4(v107, v108);
                    v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                    v117 = (uint128_t)as_u32(0.25f - f32_sqrt(v112));
                    v118 = rsqrtps(v116);
                    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v113), v21);
                }
            }
            if (v103) {
                v119 = 0.0f;
            } else {
                v120 = v_shuffle32x4(v_fmul32x4(v99, v_fsub32x4(*(uint128_t *)(((char *)(v8)) + 48), v98)), 0, 0, 1, 2, 7);
                v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                v119 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7))) / v102;
            }
            if (1.0f >= v119 && v119 >= 0.0f) {
                v122 = *(uint128_t *)(((char *)(v8)) + 48);
                v123 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v119), (uint128_t)as_u32(v119), 0, 0, 0, 0), v99, v98);
                v124 = v_fsub32x4(v123, v122);
                v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                v127 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)));
                if (0.0625f > v127) {
                    v128 = v_fsub32x4(v122, v123);
                    v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                    v132 = (uint128_t)as_u32(0.25f - f32_sqrt(v127));
                    v133 = rsqrtps(v131);
                    v22 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v128), v22);
                }
            }
        }
        v134 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))) > 1.1920929e-7f) {
            v136 = ((char *)(v8)) + 32;
            *(uint128_t *)v136 = v_fadd32x4(v21, *(uint128_u *)v136);
        }
        v137 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))) > 1.1920929e-7f) {
            v139 = ((char *)(v8)) + 48;
            *(uint128_t *)v139 = v_fadd32x4(v22, *(uint128_u *)v139);
        }
    continue_143aac1f4:
        v3 = v3 + 1;
        v4 = v4 + 1;
        v5 = ((char *)(v5)) + 144;
        v6 = v6 - 1;
        v7 = ((char *)(v7)) + 144;
    } while (v3 != (uint64_t)v1);
    return;
}

void sub_143aac270(struct s_143aac270_0 *a1)
{
    int32_t v1, v20, v77, v103, v121, v122, v127;
    void *v2, *v3, *v5, *v23, *v79, *v82, *v98, *v120, *v123, *v124, *v125, *v131, *v134, *v135, *v139;
    uint64_t v4, v22, v24, v42, v64, v85, v99, v106, v107, v109, v112, v113, v114, v115, v116, v117, v118,
        v133, v136, v137, v140;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v45, v46, v47, v48, v49,
        v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65, v66, v70, v71, v72, v73, v74,
        v75, v76, v78, v80, v81, v83, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v100, v101, v128, v129, v130, v132, v142;
    float v43, v51;
    bool v63, v67;
    uint32_t v68, v69, v102, v104, v108, v110, v111, v119, v138, v141;
    int64_t v105;
    uint8_t v126;
    uint8_t local_238[112];
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;

    v1 = a1->f0x4_32;
    *(ptr_u *)&local_238[48] = a1;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&local_238[48];
    *(uint32_u *)&local_238[44] = 0;
    v3 = ((char *)(v2)) + 16;
    *(ptr_u *)&local_1c8[24] = ((char *)(v2)) + 32;
    *(ptr_u *)&local_238[56] = v3;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + (int64_t)(int32_t)v4 * 144;
        v6 = *(uint128_t *)v5;
        v7 = *(uint128_t *)(((char *)(v5)) + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            *(uint64_u *)&local_238[96] = 0x7f8000007f800000;
            *(uint64_u *)&local_238[104] = 0x7f8000007f800000;
        } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            *(uint64_u *)&local_238[96] = 0x7f8000007f800000;
            *(uint64_u *)&local_238[104] = 0x7f8000007f800000;
        } else {
            sub_144f7ac60(local_1c8);
            v8 = v_fsub32x4(v7, v6);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            v14 = *(uint128_t *)local_1c8;
            v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            *(uint128_t *)&local_238[96] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        }
        v20 = v4 + 2;
        if (v20 >= v1) goto continue_b28;
        v21 = v_fsub32x4(v7, v6);
        *(uint128_t *)&local_1c8[48] = v7;
        *(uint32_u *)&local_238[40] = 0xffffffff;
        *(uint64_u *)&local_238[80] = 0x7f8000007f800000;
        *(uint64_u *)&local_238[72] = 0;
        *(uint64_u *)&local_238[88] = 0x7f8000007f800000;
        *(uint64_u *)&local_238[64] = 0;
        *(ptr_u *)&local_1c8[32] = v5;
        v22 = (int64_t)v20 + 1;
        *(uint64_u *)&local_1c8[40] = (uint32_t)v20;
        v23 = (void *)((int64_t)v20 * 144 + *(uint64_u *)&local_1c8[24]);
        v24 = 0;
        for (;;) {
            v25 = *(uint128_t *)(((char *)(v23)) - 16);
            v26 = *(uint128_t *)v23;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
                v27 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v27 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                sub_144f7ac60(local_1c8);
                v28 = v_fsub32x4(v26, v25);
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
                v34 = *(uint128_t *)local_1c8;
                v35 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7)), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = rsqrtps(v38);
                v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
            }
            local_178 = v21;
            local_168 = v6;
            v40 = v_shuffle32x4(v_fmul32x4(v25, v27), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            local_188 = v_shuffle32x4(v27, v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), 0, 1, 2, 7);
            v42 = sub_1450e7a40(&local_168, &local_178, ((struct s_140004550_0 *)(&local_188)), local_1c8, 0);
            if (__builtin_expect(!!((uint8_t)v42 != 0), 0)) {
                v43 = *(float_u *)local_1c8;
                if (1.0f > v43 && v43 > 0.0f) {
                    v44 = v_fsub32x4(v26, v25);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_fmul32x4(v21, v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0));
                    v48 = v_fadd32x4(v6, v47);
                    v49 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v48, v25), v44), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                    if (1.0f > v51 && v51 > 0.0f) {
                        v52 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = rsqrtps(v54);
                        v56 = v_fsub32x4(v25, v48);
                        v57 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v47, v27), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000))), v55, v_fneg32x4(v55))), 0, 0, 1, 2, 7);
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        v59 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        v62 = rsqrtps(v61);
                        v63 = 0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                        v64 = (v42 & 0xffffffffffffff00) | (uint8_t)v63;
                        v65 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v56, *(uint128_u *)&local_238[96]), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62)), 0, 0, 1, 2, 7);
                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v67 = 0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
                        v68 = ((uint64_t)&local_168 & 0xffffffffffffff00) | (uint8_t)v67;
                        if (v63 ^ v67) {
                            v69 = *(uint64_u *)&local_1c8[40] + v24;
                            if (*(int32_u *)&local_238[40] >= 1) {
                                if (__builtin_expect(!!(v63), 1)) {
                                    v70 = v6;
                                } else {
                                    v70 = *(uint128_t *)&local_1c8[48];
                                }
                                v71 = v_fsub32x4(*(uint128_t *)&local_238[80], v70);
                                v72 = v_fsub32x4(v48, v70);
                                v73 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                                v74 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                                v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))))) goto L_b23;
                            }
                            *(uint64_u *)&local_238[64] = v64;
                            *(uint32_u *)&local_238[40] = v69;
                            *(uint128_t *)&local_238[80] = v48;
                            *(uint64_u *)&local_238[72] = v68;
                        }
                    }
                }
            }
        L_b23:
            if ((int64_t)(v22 + v24) >= v1) break;
            if ((uint32_t)v24 < 8) {
                v23 = ((char *)(v23)) + 144;
                v24 = v24 + 1;
            } else {
                break;
            }
        }
        v77 = *(uint32_u *)&local_238[40];
        if (v77 < 1) {
            v3 = *(ptr_u *)&local_238[56];
        } else {
            v3 = *(ptr_u *)&local_238[56];
            v78 = *(uint128_t *)&local_238[80];
            v79 = *(ptr_u *)&local_1c8[32];
            v80 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = ((char *)(v3)) + (uint64_t)(uint32_t)v77 * 144;
            v83 = *(uint128_t *)v82;
            v84 = *(uint128_t *)(((char *)(v82)) + 16);
            v85 = ((uint32_t)(uint8_t)~(uint8_t)*(uint64_u *)&local_238[72] & 1) << 4;
            v86 = v_fsub32x4(v84, v83);
            v87 = v_shuffle32x4(v_fmul32x4(v21, v_fsub32x4(v78, v6)), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_fsub32x4(*(uint128_t *)(((char *)(v82)) + 32), v83);
            v92 = *(uint128_t *)(((char *)(v79)) + 48);
            v93 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v78, v83), v86), 0, 0, 1, 2, 7);
            v94 = v_fsub32x4(*(uint128_t *)(((char *)(v82)) + 48), v_fadd32x4(v84, v91));
            v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v96 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))));
            v97 = *(uint128_t *)(((char *)(v79)) + 32);
            v98 = ((char *)(v79)) + (((uint32_t)(uint8_t)~(uint8_t)*(uint64_u *)&local_238[64] & 1) << 4);
            *(uint128_t *)v98 = v78;
            v99 = v85 + (uint64_t)v82;
            *(uint128_t *)v99 = v78;
            v100 = v_fsub32x4(v97, v6);
            v101 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))));
            *(uint128_t *)(((char *)(v98)) + 32) = v_fmuladd32x4(v_fsub32x4(v92, v_fadd32x4(v100, *(uint128_u *)&local_1c8[48])), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fadd32x4(v78, v100));
            *(uint128_t *)(v99 + 32) = v_fmuladd32x4(v94, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fadd32x4(v78, v91));
            v102 = *(uint32_u *)&local_238[44];
            *(uint32_u *)(local_238 + ((uint64_t)v102 << 3) + 240) = (uint32_t)v4 + 1;
            *(uint32_u *)(local_238 + ((uint64_t)v102 << 3) + 244) = v77;
            *(uint32_u *)&local_238[44] = v102 + 1;
            v4 = (uint32_t)(v77 - 1);
        }
    continue_b28:
        v103 = (uint32_t)v4 + 1;
        v4 = (uint32_t)v103;
    } while (v103 < v1);
    v104 = *(uint32_u *)&local_238[44];
    if (v104 == 0) {
        v105 = v1;
    } else {
        v106 = (uint64_t)v104 << 3;
        v107 = 0;
        v105 = v1;
        v108 = 0;
        do {
            v109 = (uint64_t)local_238 + v107;
            v110 = *(uint32_u *)(v109 + 240);
            v111 = *(uint32_u *)(v109 + 244);
            if (v110 != v111) {
                v112 = *(uint64_u *)&local_238[56];
                v113 = (int32_t)(v110 - v108);
                v114 = (int32_t)(v111 - v108);
                v115 = (int32_t)v105 - v114;
                v117 = (v114 << 4) + (v114 << 7);
                v116 = (v113 << 4) + (v113 << 7);
                memmove(((void *)(v112 + v116)), ((void *)(v112 + v117)), (v115 << 4) + (v115 << 7));
                v118 = *(uint64_u *)&local_238[48] + 4;
                v119 = (uint32_t)((v117 - v116) >> 4) * 0xc71c71c7 + *(uint32_u *)v118;
                *(uint32_u *)v118 = v119;
                v105 = v119;
            }
            v107 = v107 + 8;
            v108 = v108 - v110 + v111;
        } while (v106 != v107);
    }
    v120 = *(ptr_u *)&local_238[56];
    if ((int32_t)v105 < 2) {
        return;
    }
    v121 = 0;
    do {
        v122 = v121 + 1;
        v123 = ((char *)(v120)) + (int64_t)v121 * 144;
        v124 = ((char *)(v120)) + (int64_t)v122 * 144;
        v125 = ((char *)(v124)) + 128;
        v126 = *(uint8_t *)v125;
        if (*(uint8_t *)(((char *)(v123)) + 128) == 0) {
            if (v126 != 0) {
                v127 = v122;
                goto continue_b45;
            }
            v128 = *(uint128_t *)(((char *)(v123)) + 16);
            v129 = *(uint128_t *)(((char *)(v123)) + 48);
            v130 = *(uint128_t *)v124;
            v131 = ((char *)(v124)) + 32;
            v132 = *(uint128_t *)v131;
            v133 = (int32_t)v105;
            v134 = ((char *)(v120)) + v133 * 144;
            if ((uint32_t)v105 != (uint32_t)v122) {
                v135 = ((char *)(v134)) - 144;
                memcpy(v134, v135, 144);
                v136 = (uint64_t)v135 - (uint64_t)v124;
                memmove(((char *)(v134)) - v136, v124, v136);
                v137 = *(uint64_u *)&local_238[48] + 4;
                *(uint32_u *)v137 = *(uint32_u *)v137 + 1;
                *(uint128_t *)v124 = v128;
                *(uint128_t *)(((char *)(v124)) + 16) = v130;
                *(uint128_t *)v131 = v129;
                *(uint128_t *)(((char *)(v124)) + 48) = v132;
                *(uint64_u *)(((char *)(v124)) + 64) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v124)) + 72) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v124)) + 80) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v124)) + 88) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v124)) + 96) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v124)) + 104) = 0x7f8000007f800000;
                v133 = v122;
                v105 = *(uint32_u *)v137;
            } else {
                v138 = (uint32_t)v105 + 1;
                *(uint32_u *)(*(uint64_u *)&local_238[48] + 4) = v138;
                *(uint128_t *)v134 = v128;
                *(uint128_t *)(((char *)(v134)) + 16) = v130;
                *(uint128_t *)(((char *)(v134)) + 32) = v129;
                *(uint128_t *)(((char *)(v134)) + 48) = v132;
                *(uint64_u *)(((char *)(v134)) + 64) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v134)) + 72) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v134)) + 80) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v134)) + 88) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v134)) + 96) = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v134)) + 104) = 0x7f8000007f800000;
                v125 = ((char *)(v134)) + 128;
                v105 = v138;
            }
            *(uint128_t *)(((char *)(v120)) + v133 * 144 + 112) = 0;
            *(uint8_t *)v125 = 1;
            v127 = v121 + 2;
        } else {
            if (v126 != 0) {
                v139 = ((char *)(v124)) + 144;
                memmove(v124, v139, ((uint64_t)(((char *)(v120)) + (int64_t)(int32_t)v105 * 144 - (uint64_t)v139)));
                v140 = *(uint64_u *)&local_238[48] + 4;
                v141 = *(uint32_u *)v140 - 1;
                *(uint32_u *)v140 = v141;
                v105 = v141;
            }
            v142 = *(uint128_t *)(((char *)(v123)) - 96);
            *(uint128_t *)v123 = *(uint128_t *)(((char *)(v123)) - 128);
            *(uint128_t *)(((char *)(v123)) + 32) = v142;
            *(uint128_t *)(((char *)(v123)) + 16) = *(uint128_t *)v124;
            *(uint128_t *)(((char *)(v123)) + 48) = *(uint128_t *)(((char *)(v124)) + 32);
            v127 = v122;
        }
    continue_b45:
        v121 = v127;
    } while (v121 < (int32_t)(v105 - 1));
    return;
}

void sub_143aacb60(struct s_143aacb60_0 *a1)
{
    int32_t v1, v21;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v12, *v14, *v28, *v29, *v30, *v31, *v45;
    uint64_t v9, v10, v32, v35, v36, v46, v49;
    uint64_t v11;
    uint128_t v13, v15, v16, v17, v18, v19, v22, v23, v24, v25, v37, v39, v40, v41, v42, v50;
    float v20, v26, v27, v43, v44;
    struct s_143aacb60_34 *v33;
    struct s_143aacb60_33 *v34, *v48;
    int32_t v38;
    struct s_143aacb60_32 *v47;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 16;
    v3 = ((char *)((void *)a1)) + 160;
    v4 = ((char *)((void *)a1)) + 192;
    v5 = ((char *)((void *)a1)) + 352;
    v6 = ((char *)((void *)a1)) + 448;
    v7 = ((char *)((void *)a1)) + 320;
    v8 = v4;
    v9 = 2;
    v10 = (uint32_t)v1;
    v11 = 0;
    do {
        v12 = ((char *)(v8)) - 144;
        v13 = *(uint128_t *)v12;
        v14 = ((char *)(v8)) - 128;
        v15 = v_fsub32x4(*(uint128_t *)v14, v13);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18)));
        if (*(uint8_t *)(((char *)(v8)) - 48) != 1) {
            if (__builtin_expect(!!(v9 != 2), 0)) {
                v21 = v10 - 1;
                if (v11 >= v21) {
                    if ((uint64_t)v11 != (uint32_t)v21) goto continue_b28;
                    if (!(0.05f >= v20)) goto continue_b28;
                    v22 = v_fsub32x4(*(uint128_t *)(((char *)(v8)) - 272), *(uint128_u *)(((char *)(v8)) - 288));
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = as_f32(rsqrtss((uint32_t)v25));
                    v27 = f32_fma(-0.5f, v26 * v26 * as_f32((uint32_t)v25), 0.5f);
                    if (v9 == 1) goto continue_b28;
                    if (!(0.05f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v25)), 0, 32) & insert128(v25, as_u32(f32_fma(v27, v26, v26) * as_f32((uint32_t)v25)), 0, 32))) + v20)) goto continue_b28;
                    v28 = ((char *)(v8)) - 464;
                    v29 = ((char *)(v8)) - 176;
                    *(uint128_t *)v29 = *(uint128_t *)v28;
                    *(uint128_t *)v12 = *(uint128_t *)(((char *)(v8)) - 432);
                    if (__builtin_expect(!!(v9 == 0), 0)) {
                        v30 = ((char *)(v8)) - 352;
                        v31 = ((char *)(v8)) - 64;
                        v32 = *(uint64_u *)v31 + 64;
                        *(uint8_t *)v32 = *(uint8_t *)v32 | (*(uint8_t *)(*(uint64_u *)v30 + 64) & 3);
                        v33 = ((struct s_143aacb60_34 *)(*(ptr_u *)v30));
                        v34 = ((struct s_143aacb60_33 *)(*(ptr_u *)v31));
                        v34->f0x50_32 = v33->f0x50_32;
                        v34->f0x54_32 = 0;
                        v34->f0x60_64 = v33->f0x60_64;
                        v35 = v9 + (int32_t)a1->f0x4_32;
                        memmove(v2, v29, v35 * 144 - 288);
                        v10 = (uint32_t)(v35 - 2);
                        a1->f0x4_32 = v10;
                        goto continue_b28;
                    }
                    v36 = ((int32_t)v10 + v9) * 144 - 288;
                } else {
                    if (!(0.35f >= v20)) goto continue_b28;
                    v28 = ((char *)(v8)) - 320;
                    v37 = *(uint128_t *)(((char *)(v8)) - 288);
                    v29 = ((char *)(v8)) - 32;
                    *(uint128_t *)v29 = *(uint128_t *)v28;
                    v36 = ((int32_t)v10 + v9) * 144 - 432;
                    *(uint128_t *)v8 = v37;
                }
                memmove(v28, v29, v36);
                v38 = a1->f0x4_32;
                v10 = v38 - 2;
            } else {
                if ((int32_t)v10 < 2) goto continue_b28;
                if (!(0.05f >= v20)) goto continue_b28;
                v39 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 208), *(uint128_u *)v4);
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = as_f32(rsqrtss((uint32_t)v42));
                v44 = f32_fma(-0.5f, v43 * v43 * as_f32((uint32_t)v42), 0.5f);
                if ((uint32_t)v10 == 2) goto continue_b28;
                if (!(0.05f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)), 0, 32) & insert128(v42, as_u32(f32_fma(v44, v43, v43) * as_f32((uint32_t)v42)), 0, 32))) + v20)) goto continue_b28;
                *(uint128_t *)(((char *)(v8)) - 160) = *(uint128_t *)v7;
                *(uint128_t *)v14 = *(uint128_t *)v5;
                if ((uint32_t)v10 == 3) {
                    v45 = ((char *)(v8)) - 64;
                    v46 = *(uint64_u *)v45 + 64;
                    *(uint8_t *)v46 = *(uint8_t *)v46 | (*(uint8_t *)(a1->f0x1a0_64 + 64) & 3);
                    v47 = (struct s_143aacb60_32 *)a1->f0x1a0_64;
                    v48 = ((struct s_143aacb60_33 *)(*(ptr_u *)v45));
                    v48->f0x68_32 = v47->f0x68_32;
                    v48->f0x6c_32 = 0x3f800000;
                    v48->f0x78_64 = v47->f0x78_64;
                    v10 = a1->f0x4_32;
                }
                v49 = (int32_t)v10;
                memmove(v3, v6, v49 * 144 - 432);
                v10 = (uint32_t)v49 - 2;
            }
            a1->f0x4_32 = v10;
        } else {
            if (v9 == 2) goto continue_b28;
            if (v20 > 1.1920929e-7f && v11 < (int32_t)(v10 - 1) && 0.25f >= v20) {
                v50 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v15, v13);
                *(uint128_t *)(((char *)(v8)) - 272) = v50;
                *(uint128_t *)v8 = v50;
                *(uint128_t *)v12 = v50;
                *(uint128_t *)v14 = v50;
            }
        }
    continue_b28:
        v11 = v11 + 1;
        v8 = ((char *)(v8)) + 144;
        v9 = v9 - 1;
    } while (v11 < (int32_t)v10);
    return;
}

void sub_143aad000(struct s_143aad000_0 *a1)
{
    int32_t v1;
    void *v2, *v5, *v35, *v51, *v56, *v80;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101, v102, v105, v106, v107, v108,
        v109, v110, v111, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v132, v133, v134, v135, v136, v137, v138, v141, v142;
    uint64_t v4;
    float v67, v68, v90, v104, v112, v130, v139, v140;
    uint8_t v94, v103;
    bool v131;
    uint128_t local_138;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 < 3), 0)) {
        return;
    }
    *(uint64_u *)&local_128[16] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_128[24] = 0x7fffffff7fffffff;
    v2 = ((char *)((void *)a1)) + 352;
    v3 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v4 = (int64_t)v1 - 2;
    do {
        if (*(uint8_t *)(((char *)(v2)) - 64) != 1) goto continue_b30;
        v5 = ((char *)(v2)) - 160;
        v6 = *(uint128_t *)v5;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & v3, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            local_138 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v7 = *(uint128_t *)(((char *)(v2)) - 144);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & v3, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                local_138 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                sub_144f7ac60(local_128);
                v8 = v_fsub32x4(v7, v6);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
                v14 = *(uint128_t *)local_128;
                v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                local_138 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
            }
        }
        v20 = *(uint128_t *)(((char *)(v2)) - 304);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20 & v3, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v21 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v22 = *(uint128_t *)(((char *)(v2)) - 288);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v22 & v3, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v21 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                sub_144f7ac60(local_128);
                v23 = v_fsub32x4(v22, v20);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
                v29 = *(uint128_t *)local_128;
                v30 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_shuffle32x4(v29, v29, 2, 0, 5, 7)));
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
            }
        }
        v35 = ((char *)(v2)) - 16;
        v36 = *(uint128_t *)v35;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v36 & v3, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v37 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v38 = *(uint128_t *)v2;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v38 & v3, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v37 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                sub_144f7ac60(local_128);
                v39 = v_fsub32x4(v38, v36);
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = rsqrtps(v42);
                v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
                v45 = *(uint128_t *)local_128;
                v46 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7)), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = rsqrtps(v49);
                v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
            }
        }
        v51 = ((char *)(v2)) - 144;
        v52 = *(uint128_t *)v51;
        v53 = v_fsub32x4(v52, v6);
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        if (!(1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))))) {
            v78 = local_138;
            v79 = *(uint128_t *)v2;
            v80 = ((char *)(v2)) - 288;
            v81 = *(uint128_t *)v80;
            v82 = v_fsub32x4(v79, v36);
            v83 = v_shuffle32x4(v_fmul32x4(v37, v78), 0, 0, 1, 2, 7);
            v84 = v_shuffle32x4(v_fmul32x4(v21, v78), 0, 0, 1, 2, 7);
            local_f8 = v82;
            local_e8 = v36;
            v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v88 = v_shuffle32x4(v_fmul32x4(v20, v21), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            local_108 = v_shuffle32x4(v21, v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), 0, 1, 2, 7);
            sub_1450e7a40(&local_e8, &local_f8, ((struct s_140004550_0 *)(&local_108)), local_128, 0);
            v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
            v91 = *(uint32_u *)local_128;
            v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
            if (__builtin_expect(!!(!(v90 >= 0.98f) || !(as_f32((uint32_t)v87) >= 0.98f)), 0)) {
                v93 = v_fmuladd32x4(v92, v82, v36);
                v94 = (uint32_t)v_fcmp_olt32x4(v92, 0x3f800000) & (uint32_t)v_fcmp_olt32x4(0, v92);
                if (__builtin_expect(!!((((v90 >= 0.98f) | v94) & 1) == 0), 0)) {
                    v95 = v_fsub32x4(v81, v20);
                    v96 = v_fsub32x4(v93, v20);
                    v97 = v_shuffle32x4(v_fmul32x4(v95, v96), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v102 = v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), v101);
                    v103 = v_fcmp_olt32x4(v102, 0x3f800000) & v_fcmp_olt32x4(0, v102);
                    if ((!(as_f32((uint32_t)v87) >= 0.98f) & (v103 ^ 1)) == 0) {
                        if (((~v103 | !(0.98f > as_f32((uint32_t)v87))) & 1) != 0) {
                            v104 = as_f32((uint32_t)v101);
                            v93 = v81;
                        } else {
                            v105 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                            v104 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)));
                            v6 = v93;
                        }
                        v107 = v_fsub32x4(v20, v81);
                        v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                        v111 = rsqrtps(v110);
                        v112 = as_f32(rsqrtss(as_u32(v104)));
                        v113 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v104) & as_u32(f32_fma(f32_fma(v112 * v112 * v104, -0.5f, 0.5f), v112, v112) * v104)) * 0.3f);
                        v114 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v107), v_shuffle32x4(v113, v113, 0, 0, 0, 0));
                        *(uint128_t *)v80 = v_fadd32x4(v114, v93);
                        *(uint128_t *)v5 = v_fadd32x4(v6, v114);
                        *(uint128_t *)(((char *)(v2)) - 128) = v6;
                        *(uint128_t *)(((char *)(v2)) - 112) = v6;
                        v3 = *(uint128_t *)&local_128[16];
                        goto continue_b30;
                    }
                    v115 = rsqrtps(v101);
                    v116 = v_fmul32x4(v95, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
                    v117 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                    v120 = rsqrtps(v119);
                    v121 = v_fmul32x4(v82, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120));
                    v122 = v_shuffle32x4(v_fmul32x4(v121, v116), 0, 0, 1, 2, 7);
                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))) > 0.0f)) {
                        v52 = v93;
                    } else {
                        v124 = local_138;
                        v125 = v_shuffle32x4(v_fmul32x4(v121, v124), 0, 0, 1, 2, 7);
                        v126 = v_shuffle32x4(v_fmul32x4(v116, v124), 0, 0, 1, 2, 7);
                        v127 = v_fadd32x4(v_shuffle32x4(v125, v126, 0, 2, 4, 6), v_shuffle32x4(v125, v126, 1, 3, 5, 7));
                        v128 = v_fadd32x4(v_shuffle32x4(v127, 0, 0, 2, 4, 6), v_shuffle32x4(v127, 0, 1, 3, 5, 7));
                        v129 = v_select32x4(v_fcmp_olt32x4(v128, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v128) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v130 = as_f32((uint32_t)v_shuffle32x4(v129, v129, 1, 1, 3, 3));
                        v131 = f32_unordered(as_f32((uint32_t)v129), v130);
                        if (!f32_lessgreater(as_f32((uint32_t)v129), v130) && !v131) {
                            *(uint128_t *)(((char *)(v2)) - 128) = *(uint128_t *)v5;
                            *(uint128_t *)(((char *)(v2)) - 112) = *(uint128_t *)v51;
                            if (!(0.75f > as_f32((uint32_t)v101))) {
                                v95 = v116;
                            }
                            if (!(0.75f > as_f32((uint32_t)v119))) {
                                v82 = v121;
                            }
                            *(uint128_t *)v5 = v_fmuladd32x4(u128(0xbe99999abe99999a, 0xbe99999abe99999a), v95, v6);
                            *(uint128_t *)v51 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v82, v52);
                            *(uint128_t *)v80 = *(uint128_t *)v5;
                            *(uint128_t *)v35 = *(uint128_t *)v51;
                            v3 = *(uint128_t *)&local_128[16];
                            goto continue_b30;
                        }
                        v52 = v93;
                    }
                } else {
                    if (__builtin_expect(!!(((0.98f > v90) & v94) != 0), 0)) {
                        v132 = v_fsub32x4(v79, v93);
                        v36 = v93;
                        v52 = v93;
                    } else {
                        v132 = v82;
                    }
                    v133 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                    v134 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
                    v135 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                    v136 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                    v137 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                    v138 = rsqrtps(v137);
                    v139 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)));
                    v140 = as_f32(rsqrtss(as_u32(v139)));
                    v141 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v139) & as_u32(f32_fma(f32_fma(v140 * v140 * v139, -0.5f, 0.5f), v140, v140) * v139)) * 0.3f);
                    v142 = v_fmul32x4(v_fmul32x4(v82, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138)), v_shuffle32x4(v141, v141, 0, 0, 0, 0));
                    *(uint128_t *)v35 = v_fadd32x4(v36, v142);
                    *(uint128_t *)v51 = v_fadd32x4(v142, v52);
                }
                *(uint128_t *)(((char *)(v2)) - 128) = v52;
                *(uint128_t *)(((char *)(v2)) - 112) = v52;
                v3 = *(uint128_t *)&local_128[16];
            } else {
                v3 = *(uint128_t *)&local_128[16];
            }
        } else {
            v56 = ((char *)(v2)) - 288;
            v57 = *(uint128_t *)v56;
            v58 = v_fsub32x4(v20, v57);
            v59 = v_fsub32x4(*(uint128_t *)v2, v36);
            v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v64 = v_fsub32x4(v57, v20);
            v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
            v68 = as_f32(rsqrtss(as_u32(v67)));
            v69 = (uint128_t)as_u32(0.3f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v67) & as_u32(f32_fma(f32_fma(v68 * v68 * v67, -0.5f, 0.5f), v68, v68) * v67)));
            v70 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v58), v_shuffle32x4(v69, v69, 0, 0, 0, 0));
            v71 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            *(uint128_t *)v56 = v_fadd32x4(v70, v57);
            *(uint128_t *)v5 = v_fadd32x4(v6, v70);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            v75 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74);
            v76 = (uint128_t)as_u32(0.3f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v73)) & as_u32(as_f32((uint32_t)v75) * as_f32((uint32_t)v73))));
            v77 = v_fmul32x4(v_fmul32x4(v75, v59), v_shuffle32x4(v76, v76, 0, 0, 0, 0));
            *(uint128_t *)v35 = v_fadd32x4(v36, v77);
            *(uint128_t *)v51 = v_fadd32x4(v52, v77);
            *(uint128_t *)(((char *)(v2)) - 128) = v6;
            *(uint128_t *)(((char *)(v2)) - 112) = v6;
        }
    continue_b30:
        v2 = ((char *)(v2)) + 144;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}

void sub_143aad980(struct s_143aad980_0 *a1, struct s_143aad980_1 *a2)
{
    uint128_t xmm9;
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v5, v45, v51;
    struct s_143aad980_32 *v4, *v8, *v9, *v44, *v48, *v49, *v84;
    struct s_143aad980_34 *v6, *v46;
    struct s_1451f2080_0 *v7, *v47;
    float v10, v12, v13, v17, v18, v19, v33, v34, v35, v50, v52, v53, v54, v58, v59, v60, v75, v76, v78,
        v87, v91, v92, v105, v106, v107, v108, v112, v113;
    int32_t v11, v28, v69;
    uint128_t v14, v15, v16, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v36, v37, v38, v39,
        v40, v41, v42, v55, v56, v57, v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v77,
        v79, v80, v81, v82, v83, v86, v88, v89, v90, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103,
        v104, v109, v110, v111, v114, v115, v116, v117, v118, v119;
    struct s_1405f74a0_2 *v20;
    void *v43, *v85, *v100;
    struct s_1405f74a0_2 *v61;
    uint32_t local_140;
    uint8_t local_13c[12];
    uint8_t local_130[4];
    uint32_t local_12c;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 1;
    v3 = (uint64_t)a1 + (int64_t)v1 * 144 + 16;
    v4 = (struct s_143aad980_32 *)a1->f0x80_64;
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (((v5 != -1) & (v4->f0x50_32 != -1)) == 1) {
            v6 = ((struct s_140336270_3 *)(*(ptr_u *)(a2->f0x18_64 + 8)));
            v7 = (struct s_1451f2080_0 *)v6->f0x0_64;
            v8 = (struct s_143aad980_32 *)sub_1451f1f90(v7, ((void *)(v6->f0x8_64)), v5);
            if (v8 != NULL && (v8->f0x98_8 & 0xc) == 0) {
                v9 = (struct s_143aad980_32 *)sub_145333a50(v7, v8, 1);
                if (v9 != NULL) {
                    *(uint64_u *)&local_13c[4] = v3;
                    *(ptr_u *)&local_128[24] = v9;
                    v10 = 0.0f;
                    v11 = 0;
                    for (;;) {
                        sub_143ab46b0(v9, v6, local_128, local_13c, ((uint64_t)(&local_140)));
                        if ((uint64_t)v9 == a1->f0x88_64) {
                            v12 = *(float_u *)local_13c;
                            v13 = *(float_u *)(a1->f0x80_64 + 84);
                            v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v9)) + 16), *(uint128_u *)v9);
                            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                            v18 = as_f32(rsqrtss(as_u32(v17)));
                            v6 = ((struct s_140336270_3 *)(*(ptr_u *)(a2->f0x18_64 + 8)));
                            v19 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < v12), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(as_f32(local_140), v13)))) - v12, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17)), v10);
                            break;
                        }
                        v19 = v10 + *(float_u *)local_128;
                        v10 = v19;
                        v6 = ((struct s_140336270_3 *)(*(ptr_u *)(a2->f0x18_64 + 8)));
                        v9 = (struct s_143aad980_32 *)sub_145333a50(((struct s_14000cce0_39 *)(v6->f0x0_64)), v9, 1);
                        if (v11 > 3) break;
                        if (v9 == NULL) break;
                        v11 = v11 + 1;
                    }
                    v20 = ((struct s_1405b87a0_40 *)(*(ptr_u *)&local_128[24]));
                    sub_143ab46b0(v20, v6, local_13c, &local_140, ((uint64_t)(&local_12c)));
                    v21 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)((void *)a1)) + 16));
                    sub_144f7ac60(&local_f8);
                    v22 = local_f8;
                    v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v21, v21, 1, 2, 4, 7)));
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = rsqrtps(v26);
                    v28 = local_140;
                    *(uint128_t *)local_128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
                    sub_1405f74a0(local_128, local_130, v20, v28, v19, 1, *(uint64_u *)(a2->f0x18_64 + 8));
                    v29 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                    v3 = *(uint64_u *)&local_13c[4];
                    v30 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 64), v29);
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
                    v34 = as_f32(rsqrtss(as_u32(v33)));
                    v35 = f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34);
                    v36 = insert128(0xbf000000, as_u32(v35), 0, 32);
                    v37 = *(uint128_t *)local_128;
                    v38 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(v35 * v33)) * 0.4f, 0.25f));
                    v39 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v36, v36)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v37);
                    v40 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37);
                    v41 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
                    v42 = v_fadd32x4(v40, v41);
                    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v41, v40), v42, 0, 4, 1, 5), v_shuffle32x4(v37, v42, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v29);
                    xmm9 = u128(0x1ac9ef951ac9ef95, 0x1ac9ef951ac9ef95);
                    v2 = 0;
                }
            }
        }
    }
    v43 = (void *)(v3 - 32);
    v44 = ((struct s_1405b87a0_40 *)(*(ptr_u *)v43));
    if (__builtin_expect(!!(v44 != NULL), 1)) {
        v45 = v44->f0x78_64;
        if (((v45 != -1) & (v44->f0x68_32 != -1)) == 1) {
            v46 = ((struct s_140336270_3 *)(*(ptr_u *)(a2->f0x18_64 + 8)));
            v47 = (struct s_1451f2080_0 *)v46->f0x0_64;
            v48 = (struct s_143aad980_32 *)sub_1451f1f90(v47, ((void *)(v46->f0x8_64)), v45);
            if (v48 != NULL) {
                if ((v48->f0x98_8 & 0xc) == 0) {
                    v49 = (struct s_143aad980_32 *)sub_145333a50(v47, v48, 0);
                    if (__builtin_expect(!!(v49 != NULL), 0)) {
                        *(ptr_u *)&local_13c[4] = v49;
                        v50 = 0.0f;
                        v51 = 0;
                        for (;;) {
                            sub_143ab46b0(v49, v46, local_128, local_13c, ((uint64_t)(&local_140)));
                            if (__builtin_expect(!!((uint64_t)v49 == *(uint64_u *)(v3 - 24)), 1)) {
                                v52 = *(float_u *)local_13c;
                                v53 = as_f32(local_140);
                                v54 = *(float_u *)(*(uint64_u *)v43 + 108);
                                v55 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v49)) + 16), *(uint128_u *)v49);
                                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                                v59 = as_f32(rsqrtss(as_u32(v58)));
                                v46 = ((struct s_140336270_3 *)(*(ptr_u *)(a2->f0x18_64 + 8)));
                                v60 = f32_fma(v53 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v54 < v52), (uint128_t)as_u32(v52), (uint128_t)as_u32(f32_min_x86(v53, v54)))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v58) & as_u32(f32_fma(f32_fma(v59 * v59 * v58, -0.5f, 0.5f), v59, v59) * v58)), v50);
                                break;
                            }
                            v60 = v50 + *(float_u *)local_128;
                            v50 = v60;
                            v46 = ((struct s_140336270_3 *)(*(ptr_u *)(a2->f0x18_64 + 8)));
                            v49 = (struct s_143aad980_32 *)sub_145333a50(((struct s_14000cce0_39 *)(v46->f0x0_64)), v49, 0);
                            if (v49 == NULL) break;
                            if ((uint32_t)v51 >= 4) break;
                            v51 = (uint32_t)(v51 + 1);
                        }
                        v61 = ((struct s_1405b87a0_40 *)(*(ptr_u *)&local_13c[4]));
                        sub_143ab46b0(v61, v46, local_13c, &local_140, ((uint64_t)(&local_12c)));
                        v62 = v_fsub32x4(*(uint128_t *)(v3 - 128), *(uint128_u *)(v3 - 144));
                        sub_144f7ac60(&local_108);
                        v63 = local_108;
                        v64 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7)), v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v_shuffle32x4(v62, v62, 1, 2, 4, 7)));
                        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        v68 = rsqrtps(v67);
                        v69 = local_12c;
                        *(uint128_t *)local_128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64);
                        sub_1405f74a0(local_128, local_130, v61, v69, v60, 1, *(uint64_u *)(a2->f0x18_64 + 8));
                        v70 = *(uint128_t *)(v3 - 112);
                        v71 = *(uint128_t *)(v3 - 96);
                        v72 = v_fsub32x4(v71, v70);
                        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                        v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
                        v76 = as_f32(rsqrtss(as_u32(v75)));
                        v77 = *(uint128_t *)local_128;
                        v78 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v75) & as_u32(f32_fma(f32_fma(-0.5f, v76 * v76 * v75, 0.5f), v76, v76) * v75)) * 0.4f, 0.25f);
                        v79 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(xmm9, xmm9)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v77);
                        v80 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v77);
                        v81 = v_shuffle32x4(v79, v79, 1, 0, 7, 7);
                        v82 = v_fadd32x4(v80, v81);
                        v83 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v81, v80), v82, 0, 4, 1, 5), v_shuffle32x4(v77, v82, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0), v71);
                        *(uint128_t *)(v3 - 64) = v83;
                        v44 = (struct s_143aad980_32 *)a1->f0x80_64;
                        v84 = ((struct s_1405b87a0_40 *)(*(ptr_u *)v43));
                        if (v44 != v84) {
                            v85 = (void *)(v3 - 80);
                            v86 = *(uint128_t *)v85;
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v86 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                v87 = 10.0f;
                            } else {
                                v88 = v_fsub32x4(v86, v70);
                                v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                                v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                                v92 = as_f32(rsqrtss(as_u32(v91)));
                                v87 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v91) & as_u32(f32_fma(f32_fma(v92 * v92 * v91, -0.5f, 0.5f), v92, v92) * v91));
                            }
                            v93 = v_fsub32x4(v83, v70);
                            v94 = (uint128_t)as_u32(f32_min_x86(v78, v87));
                            v95 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                            v98 = rsqrtps(v97);
                            *(uint128_t *)v85 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v93), v70);
                            v44 = v84;
                        }
                    }
                }
            }
        }
    }
    if ((v2 | (a1->f0x80_64 == (uint64_t)v44)) != 0) {
        return;
    }
    v99 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v100 = ((char *)((void *)a1)) + 96;
    v101 = *(uint128_t *)v100;
    v102 = v_fsub32x4(v99, *(uint128_u *)(((char *)((void *)a1)) + 48));
    v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)));
    v106 = as_f32(rsqrtss(as_u32(v105)));
    v107 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v105) & as_u32(f32_fma(f32_fma(-0.5f, v106 * v106 * v105, 0.5f), v106, v106) * v105)) * 0.4f, 0.25f);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v108 = 10.0f;
    } else {
        v109 = v_fsub32x4(v101, v99);
        v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)));
        v113 = as_f32(rsqrtss(as_u32(v112)));
        v108 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v112) & as_u32(f32_fma(f32_fma(v113 * v113 * v112, -0.5f, 0.5f), v113, v113) * v112));
    }
    v114 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), v99);
    v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
    v118 = rsqrtps(v117);
    v119 = (uint128_t)as_u32(f32_min_x86(v107, v108));
    *(uint128_t *)v100 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v114), v99);
    return;
}

void sub_143aae480(struct s_143aae480_0 *a1, struct s_143aae480_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v3, *v9, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v54, *v80, *v81, *v82, *v83, *v84,
        *v85, *v86, *v107, *v143, *v179, *v183, *v185, *v214, *v219, *v251;
    uint32_t v2, v19, v212, v217, v252, v253, v254;
    uint64_t v4, v7, v142, v182, v216, v218, v309;
    uint64_t v5, v6, v8, v23, v26, v31, v32, v33, v48, v49, v51, v55, v58, v59, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v92, v97, v98, v100, v108,
        v111, v113, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v139, v140, v144, v181, v308, v310, v312, v314, v317, v319, v331,
        v333, v334;
    struct s_143aae480_32 *v10;
    bool v11, v20, v316, v322, v332;
    struct s_1451f2080_0 *v12;
    struct s_143aae480_35 *v13;
    uint32_t v14, v30, v34, v35, v38, v53, v56, v60, v91, v94, v95, v96, v99, v102, v103, v104, v106,
        v109, v114, v159, v161, v180, v184;
    struct s_143aae480_36 *v15;
    struct s_143aae480_37 *v16;
    struct s_143aae480_38 *v17;
    struct s_143aae480_39 *v18;
    struct s_1451f2080_0 *v21;
    struct s_143aae480_42 *v22;
    uint8_t v24, v39, v112, v134, v137, v138, v315;
    struct s_143aae480_43 *v25;
    struct s_143aae480_44 *v27;
    struct s_143aae480_45 *v28;
    struct s_143aae480_46 *v29;
    uint128_t v36, v37, v135, v141, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v160, v162, v165, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v215, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v247, v249, v250, v256, v257, v258, v259, v260, v261, v262, v263, v264,
        v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v281, v283, v284, v285, v286, v287, v288, v290, v291, v292, v293, v294, v295, v296, v297, v298,
        v299, v300, v301, v302, v303, v304, v305, v311, v313, v318, v320, v321, v323, v324, v325, v326,
        v327, v328, v329, v330, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346,
        v347, v348, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364,
        v365, v368, v369, v370, v371, v372, v373;
    struct s_143aae480_47 *v47;
    struct s_143aae480_34 *v50, *v88;
    struct s_143aae480_48 *v52;
    v256_t v57, v110;
    struct s_143aae480_50 *v87;
    struct s_143aae480_51 *v89, *v90, *v105;
    struct s_143aae480_52 *v93;
    struct s_143aae480_53 *v101;
    float v136, v163, v164, v166, v167, v213, v248, v282, v289, v306, v349, v350, v366, v367;
    struct s_143aae480_54 *v178;
    struct s_143aae480_55 *v186;
    struct s_143aae480_56 *v220;
    struct s_143aae480_57 *v255;
    struct s_143aae480_58 *v307;
    uint8_t local_2cc8[47];
    uint8_t local_2c99[41];
    uint32_t local_2c70;
    uint8_t local_2c69[33];
    uint8_t local_2c48[64];
    uint8_t local_2c08[40];
    uint64_t local_2be0;
    uint8_t local_2bd8[64];
    uint8_t local_2b98[64];
    uint8_t local_2b50[17];
    uint128_t local_2b38;
    uint128_t local_2b28;
    uint128_t local_2b18;
    uint128_t local_2b08;
    uint128_t local_2af8;
    uint128_t local_2ae8;
    uint128_t local_2ad8;
    uint128_t local_2ac8;
    uint128_t local_2ab8;
    uint128_t local_2aa8;
    uint128_t local_2a98;
    uint128_t local_2a88;
    uint128_t local_2a78;
    uint128_t local_2a68;
    uint128_t local_2a58;
    uint128_t local_2a48;
    uint128_t local_2a38;
    uint128_t local_2a28;
    uint128_t local_2a18;
    uint128_t local_2a08;
    uint128_t local_29f8;
    uint128_t local_29e8;
    uint128_t local_29d8;
    uint128_t local_29c8;
    uint128_t local_29b8;
    uint128_t local_29a8;
    uint128_t local_2998;
    uint128_t local_2988;
    uint8_t local_2978[32];
    uint8_t local_2458[1296];
    uint8_t local_1f48[1296];
    uint8_t local_1a38[1296];
    uint8_t local_1528[1296];
    uint8_t local_1018[1296];
    uint8_t local_b08[1296];
    uint8_t local_5f8[1296];

    __chkstk();
    local_2c70 = 0;
    *(uint64_u *)&local_2bd8[56] = a4;
    a1->f0x0_8 = 0;
    *(uint8_t *)local_2c99 = 0;
    *(uint128_t *)local_2c08 = 0;
    v1 = ((char *)((void *)a1)) + 16;
    *(uint64_u *)v1 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f8000007f800000;
    a1->f0x20_32 = 0xbf800000;
    v2 = a2->f0x4_32;
    if (v2 < 1) {
        return;
    }
    *(ptr_u *)&local_2bd8[48] = a1;
    v3 = ((char *)((void *)a2)) + 16;
    *(uint64_u *)&local_2c48[16] = 0;
    *(uint64_u *)&local_2c69[1] = 0;
    *(ptr_u *)&local_2c99[33] = a2;
    *(uint64_u *)&local_2c99[9] = a3;
    *(ptr_u *)&local_2bd8[40] = v1;
    *(ptr_u *)&local_2c99[1] = v3;
    *(ptr_u *)&local_2c48[32] = local_1f48;
    *(ptr_u *)&local_2c48[8] = local_1a38;
    *(ptr_u *)&local_2c69[25] = local_2458;
    *(ptr_u *)&local_2c08[16] = local_5f8;
    *(ptr_u *)&local_2c48[48] = local_1528;
    *(ptr_u *)&local_2c08[32] = local_1018;
    *(ptr_u *)&local_2c08[24] = local_b08;
    v4 = 0;
    v5 = 0;
    v6 = (uint64_t)local_2978;
    v7 = (uint32_t)v2;
    v8 = 0;
    for (;;) {
        v9 = ((char *)(v3)) + v4 * 144;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v9)) + 128) == 0), 0)) {
            if (*(uint64_u *)(((char *)(v9)) + 112) == 0) break;
            v10 = ((struct s_143aae480_32 *)(*(ptr_u *)(((char *)(v9)) + 120)));
            if (v10 != NULL) {
                if ((v10->f0x98_8 & 0xc) != 0) {
                    v11 = v4 == 0;
                    if (v11) {
                        v12 = ((struct s_14000cce0_39 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)(a3 + 24) + 8)));
                        v13 = (struct s_143aae480_35 *)sub_1451f2080(v12, v10->f0x90_16);
                        if (v13 == NULL) {
                            v14 = v5;
                            v3 = *(ptr_u *)&local_2c99[1];
                        } else {
                            v14 = (v6 & 0xffffffffffffff00) | 1;
                            if ((v13->f0x98_8 & 0xc) == 0) {
                                v3 = *(ptr_u *)&local_2c99[1];
                            } else {
                                v15 = (struct s_143aae480_36 *)sub_1451f2080(v12, v13->f0x90_16);
                                if (v15 == NULL) {
                                    v14 = v5;
                                    v3 = *(ptr_u *)&local_2c99[1];
                                } else if ((v15->f0x98_8 & 0xc) == 0) {
                                    v3 = *(ptr_u *)&local_2c99[1];
                                } else {
                                    v16 = (struct s_143aae480_37 *)sub_1451f2080(v12, v15->f0x90_16);
                                    if (v16 == NULL) {
                                        v14 = v5;
                                        v3 = *(ptr_u *)&local_2c99[1];
                                    } else if ((v16->f0x98_8 & 0xc) == 0) {
                                        v3 = *(ptr_u *)&local_2c99[1];
                                    } else {
                                        v17 = (struct s_143aae480_38 *)sub_1451f2080(v12, v16->f0x90_16);
                                        if (v17 == NULL) {
                                            v14 = v5;
                                            v3 = *(ptr_u *)&local_2c99[1];
                                        } else if ((v17->f0x98_8 & 0xc) == 0) {
                                            v3 = *(ptr_u *)&local_2c99[1];
                                        } else {
                                            v18 = (struct s_143aae480_39 *)sub_1451f2080(v12, v17->f0x90_16);
                                            if (__builtin_expect(!!(v18 == NULL), 0)) {
                                                v14 = v5;
                                                v3 = *(ptr_u *)&local_2c99[1];
                                            } else {
                                                v14 = (v6 & 0xffffffffffffff00) | (((v18->f0x98_8 & 0xc) == 0) | (uint8_t)v5);
                                                v3 = *(ptr_u *)&local_2c99[1];
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v14 = v5;
                    }
                    v19 = v7 - 1;
                    v20 = (uint64_t)v4 != (uint32_t)v19;
                    if (v20) {
                        *(uint64_u *)&local_2c99[17] = v14;
                    } else {
                        v21 = ((struct s_14000cce0_39 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2c99[9] + 24) + 8)));
                        v22 = (struct s_143aae480_42 *)sub_1451f2080(v21, v10->f0x92_16);
                        if (__builtin_expect(!!(v22 == NULL), 0)) {
                            v23 = v14;
                            *(uint64_u *)&local_2c99[17] = v23;
                            v3 = *(ptr_u *)&local_2c99[1];
                        } else {
                            v24 = v22->f0x98_8 & 0xc;
                            *(uint64_u *)&local_2c99[17] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if (v24 == 0) {
                                v3 = *(ptr_u *)&local_2c99[1];
                            } else {
                                v25 = (struct s_143aae480_43 *)sub_1451f2080(v21, v22->f0x92_16);
                                if (v25 == NULL) {
                                    v26 = v14;
                                } else {
                                    if (__builtin_expect(!!((v25->f0x98_8 & 0xc) == 0), 0)) {
                                        v3 = *(ptr_u *)&local_2c99[1];
                                        goto L_b35;
                                    }
                                    v27 = (struct s_143aae480_44 *)sub_1451f2080(v21, v25->f0x92_16);
                                    if (v27 == NULL) {
                                        v26 = v14;
                                    } else {
                                        if ((v27->f0x98_8 & 0xc) == 0) {
                                            v3 = *(ptr_u *)&local_2c99[1];
                                            goto L_b35;
                                        }
                                        v28 = (struct s_143aae480_45 *)sub_1451f2080(v21, v27->f0x92_16);
                                        if (v28 == NULL) {
                                            v26 = v14;
                                        } else {
                                            if ((v28->f0x98_8 & 0xc) == 0) {
                                                v3 = *(ptr_u *)&local_2c99[1];
                                                goto L_b35;
                                            }
                                            v29 = (struct s_143aae480_46 *)sub_1451f2080(v21, v28->f0x92_16);
                                            if (v29 == NULL) {
                                                v26 = v14;
                                            } else {
                                                v26 = ((uint64_t)v29 & 0xffffffffffffff00) | (((v29->f0x98_8 & 0xc) == 0) | (uint8_t)v14);
                                            }
                                        }
                                    }
                                }
                                v3 = *(ptr_u *)&local_2c99[1];
                                *(uint64_u *)&local_2c99[17] = v26;
                            }
                        }
                    }
                L_b35:
                    v30 = v10->f0x9c_32;
                    v31 = (uint64_t)v30 & 0x1ffff;
                    if (v31 != 0x1ffff) {
                        a2 = ((struct s_140001550_33 *)(*(ptr_u *)&local_2c99[33]));
                        v32 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
                        if (v32 == 0) {
                            v33 = 0;
                        } else {
                            v34 = *(uint32_u *)(*(uint64_u *)(v32 + 40) + (v31 << 2));
                            v35 = *(uint32_u *)(v32 + 48);
                            v33 = (((v30 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v35) ^ v35)) != 0 ? 0 : *(uint32_u *)(v32 + 8) * (uint32_t)v31 + *(uint64_u *)v32;
                        }
                    } else {
                        a2 = ((struct s_140001550_33 *)(*(ptr_u *)&local_2c99[33]));
                        v33 = 0;
                    }
                    if (v8 == 0) {
                        a3 = *(uint64_u *)&local_2c99[9];
                        if (!v11 && v33 != 0) {
                            v5 = *(uint64_u *)&local_2c99[17];
                            if (v20) {
                                v8 = v33;
                                v6 = v14;
                                goto continue_b137;
                            }
                            break;
                        }
                        v8 = v33;
                    } else {
                        if (v8 != v33) {
                            v5 = *(uint64_u *)&local_2c99[17];
                            break;
                        }
                        a3 = *(uint64_u *)&local_2c99[9];
                    }
                    if (v20) {
                        v5 = *(uint64_u *)&local_2c99[17];
                        v6 = v14;
                        goto continue_b137;
                    }
                    v36 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v37 = *(uint128_t *)(((char *)(v3)) + (int64_t)v19 * 144 + 48);
                    v38 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v36, u128(0xbe800000be800000, 0xbe800000be800000)), v37) & v_fcmp_ole32x4(v37, v_fadd32x4(v36, u128(0x3e8000003e800000, 0x3e8000003e800000))));
                    v39 = (uint8_t)v38 & 7;
                    *(uint64_u *)&local_2c69[1] = ((uint64_t)v38 & 0xffffffffffffff00) | (uint8_t)(v39 == 7);
                    if (v39 == 7) {
                        v40 = *(ptr_u *)&local_2c69[25];
                        *(uint64_u *)local_2978 = 8;
                        v41 = *(ptr_u *)&local_2c48[32];
                        *(uint64_u *)&local_2978[16] = 0x8080808080808080;
                        *(uint64_u *)&local_2978[24] = 0x8080808080808080;
                        *(uint64_u *)v40 = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v40)) + 8) = 0x8080808080808080;
                        v42 = *(ptr_u *)&local_2c48[8];
                        *(uint64_u *)v41 = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v41)) + 8) = 0x8080808080808080;
                        *(uint64_u *)v42 = 0x8080808080808080;
                        v43 = *(ptr_u *)&local_2c48[48];
                        *(uint64_u *)(((char *)(v42)) + 8) = 0x8080808080808080;
                        v44 = *(ptr_u *)&local_2c08[32];
                        *(uint64_u *)v43 = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v43)) + 8) = 0x8080808080808080;
                        v45 = *(ptr_u *)&local_2c08[24];
                        *(uint64_u *)v44 = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v44)) + 8) = 0x8080808080808080;
                        v46 = *(ptr_u *)&local_2c08[16];
                        *(uint64_u *)v45 = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v45)) + 8) = 0x8080808080808080;
                        *(uint64_u *)v46 = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v46)) + 8) = 0x8080808080808080;
                        v47 = (struct s_143aae480_47 *)a5;
                        if (v47->f0x8_32 != 0) {
                            v48 = 8;
                            v49 = 0;
                            do {
                                v50 = ((struct s_140336270_3 *)(*(ptr_u *)(*(uint64_u *)(a3 + 24) + 8)));
                                v51 = v47->f0x0_64 + v48;
                                v52 = (struct s_143aae480_48 *)sub_1451f1f40(*(uint64_u *)(v51 - 8), ((void *)(*(uint64_u *)v51)), ((struct s_14000cce0_39 *)(v50->f0x0_64)), ((void *)(v50->f0x8_64)));
                                *(uint128_t *)local_2b98 = *(uint128_t *)v52;
                                *(uint128_t *)&local_2b98[16] = *(uint128_t *)(((char *)((void *)v52)) + 16);
                                *(uint128_t *)&local_2b98[32] = *(uint128_t *)(((char *)((void *)v52)) + 64);
                                *(uint128_t *)&local_2b98[48] = *(uint128_t *)(((char *)((void *)v52)) + 80);
                                sub_143ab3f20(((struct s_140005030_32 *)(local_2978)), ((struct s_1400155c0_1 *)(local_2bd8)), ((char *)((void *)v52)) + 176);
                                v53 = *(uint32_u *)&local_2bd8[12];
                                v54 = *(ptr_u *)local_2bd8;
                                v55 = v53 >> 4;
                                v56 = (uint64_t)(v53 & 0xf) * 5;
                                if (*(uint8_t *)&local_2bd8[16] == 1) {
                                    *(uint64_u *)(((char *)(v54)) + v55 * 1296 + (v56 << 4) + 16) = v52->f0xb0_64;
                                }
                                v57 = *(v256_u *)local_2b98;
                                v49 = v49 + 1;
                                v58 = (v56 << 4) + ((uint64_t)v54 + v55 * 1296);
                                *(v256_u *)(v58 + 64) = *(v256_u *)&local_2b98[32];
                                *(v256_u *)(v58 + 32) = v57;
                                v47 = (struct s_143aae480_47 *)a5;
                                v48 = v48 + 192;
                            } while (v49 < v47->f0x8_32);
                        }
                        v59 = sub_143ab3b60(((struct s_140005030_32 *)(local_2978)), 0, ((struct s_14005d3e0_0 *)(local_2c08)), &local_2c70);
                        *(uint8_t *)local_2c99 = v59;
                        *(uint64_u *)&local_2c48[16] = v59;
                        if ((uint8_t)v59 != 0) {
                            sub_143ab4260(((struct s_140005030_32 *)(local_2978)), *(uint32_u *)(*(uint64_u *)a3 + 156), a6, &local_2c70);
                        }
                        v60 = *(uint32_u *)local_2978;
                        v3 = *(ptr_u *)&local_2c99[1];
                        v5 = *(uint64_u *)&local_2c99[17];
                        if (v60 == 0) {
                            v6 = (uint64_t)local_2978;
                            goto continue_b137;
                        }
                        v61 = (uint64_t)v60 * 1296;
                        v62 = 0;
                        do {
                            v63 = (uint64_t)local_2cc8 + v62;
                            v64 = v63 + 864;
                            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                *(uint8_t *)v64 = 128;
                            }
                            v65 = v63 + 865;
                            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                                *(uint8_t *)v65 = 128;
                            }
                            v66 = v63 + 866;
                            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                                *(uint8_t *)v66 = 128;
                            }
                            v67 = v63 + 867;
                            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                                *(uint8_t *)v67 = 128;
                            }
                            v68 = v63 + 868;
                            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                                *(uint8_t *)v68 = 128;
                            }
                            v69 = v63 + 869;
                            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                                *(uint8_t *)v69 = 128;
                            }
                            v70 = v63 + 870;
                            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                                *(uint8_t *)v70 = 128;
                            }
                            v71 = v63 + 871;
                            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                                *(uint8_t *)v71 = 128;
                            }
                            v72 = v63 + 872;
                            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                                *(uint8_t *)v72 = 128;
                            }
                            v73 = v63 + 873;
                            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                                *(uint8_t *)v73 = 128;
                            }
                            v74 = v63 + 874;
                            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                                *(uint8_t *)v74 = 128;
                            }
                            v75 = v63 + 875;
                            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                                *(uint8_t *)v75 = 128;
                            }
                            v76 = v63 + 876;
                            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                                *(uint8_t *)v76 = 128;
                            }
                            v77 = v63 + 877;
                            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                                *(uint8_t *)v77 = 128;
                            }
                            v78 = v63 + 878;
                            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                                *(uint8_t *)v78 = 128;
                            }
                            v79 = v63 + 879;
                            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                                *(uint8_t *)v79 = 128;
                            }
                            v62 = v62 + 1296;
                        } while (v61 != v62);
                        v6 = (uint64_t)local_2978;
                        goto continue_b137;
                    }
                    v80 = *(ptr_u *)&local_2c69[25];
                    *(uint64_u *)local_2978 = 8;
                    v81 = *(ptr_u *)&local_2c48[32];
                    *(uint64_u *)&local_2978[16] = 0x8080808080808080;
                    *(uint64_u *)&local_2978[24] = 0x8080808080808080;
                    *(uint64_u *)v80 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v80)) + 8) = 0x8080808080808080;
                    v82 = *(ptr_u *)&local_2c48[8];
                    *(uint64_u *)v81 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v81)) + 8) = 0x8080808080808080;
                    v83 = *(ptr_u *)&local_2c48[48];
                    *(uint64_u *)v82 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v82)) + 8) = 0x8080808080808080;
                    v84 = *(ptr_u *)&local_2c08[32];
                    *(uint64_u *)v83 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v83)) + 8) = 0x8080808080808080;
                    v85 = *(ptr_u *)&local_2c08[24];
                    *(uint64_u *)v84 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v84)) + 8) = 0x8080808080808080;
                    v86 = *(ptr_u *)&local_2c08[16];
                    *(uint64_u *)v85 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v85)) + 8) = 0x8080808080808080;
                    v87 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_2bd8[56]));
                    *(uint64_u *)v86 = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v86)) + 8) = 0x8080808080808080;
                    v88 = ((struct s_140336270_3 *)(*(ptr_u *)(*(uint64_u *)(a3 + 24) + 8)));
                    v89 = (struct s_143aae480_51 *)sub_1451f1f40(v87->f0x0_64, ((void *)(v87->f0x8_64)), ((struct s_14000cce0_39 *)(v88->f0x0_64)), ((void *)(v88->f0x8_64)));
                    if (v89 == NULL) {
                        *(uint64_u *)local_2c48 = 0;
                        local_2be0 = 0;
                    } else if (v89->f0xb0_64 != 0x7fffffff7fffffff) {
                        if (v89->f0xb8_64 == 0) {
                            v90 = v89;
                            *(uint64_u *)local_2c48 = 0;
                        } else {
                            v91 = v89->f0xc8_32;
                            v92 = (uint64_t)v91 & 0x1ffff;
                            if (v92 != 0x1ffff) {
                                v93 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v91 >> 17) & 0x1f) << 3))));
                                if (__builtin_expect(!!(v93 == NULL), 0)) {
                                    v90 = (struct s_143aae480_51 *)(uint64_t)v91;
                                    *(uint64_u *)local_2c48 = 0;
                                    goto L_b146;
                                }
                                v94 = v91 >> 22;
                                v95 = *(uint32_u *)(v93->f0x28_64 + (v92 << 2));
                                if (__builtin_expect(!!(((v95 >> 17) & 0x3ff) != v94), 0)) {
                                    v90 = (struct s_143aae480_51 *)(uint64_t)v94;
                                    *(uint64_u *)local_2c48 = 0;
                                    goto L_b146;
                                }
                                v96 = v93->f0x30_32;
                                if (__builtin_expect(!!((v95 & v96) != v96), 0)) {
                                    v90 = (struct s_143aae480_51 *)(uint64_t)v96;
                                    *(uint64_u *)local_2c48 = 0;
                                    goto L_b146;
                                }
                                if (v93->f0x0_64 == 0) {
                                    v90 = (struct s_143aae480_51 *)(uint64_t)v96;
                                    *(uint64_u *)local_2c48 = 0;
                                    goto L_b146;
                                }
                            }
                            v97 = sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v89)) + 184)));
                            v98 = v89->f0xb0_64;
                            *(uint64_u *)local_2c48 = v97;
                            if (v98 == 0x7fffffff7fffffff) {
                                v89 = (struct s_143aae480_51 *)0x7fffffff7fffffff;
                                local_2be0 = 0;
                                goto L_b98;
                            }
                            v90 = (struct s_143aae480_51 *)0x7fffffff7fffffff;
                        }
                    L_b146:
                        if (v89->f0xe0_64 == 0) {
                            local_2be0 = 0;
                            v89 = v90;
                        } else {
                            v99 = v89->f0xf0_32;
                            v100 = (uint64_t)v99 & 0x1ffff;
                            if (__builtin_expect(!!(v100 != 0x1ffff), 1)) {
                                v101 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v99 >> 17) & 0x1f) << 3))));
                                if (__builtin_expect(!!(v101 == NULL), 0)) {
                                    v89 = (struct s_143aae480_51 *)(uint64_t)v99;
                                    local_2be0 = 0;
                                    goto L_b98;
                                }
                                v102 = v99 >> 22;
                                v103 = *(uint32_u *)(v101->f0x28_64 + (v100 << 2));
                                if (((v103 >> 17) & 0x3ff) != v102) {
                                    v89 = (struct s_143aae480_51 *)(uint64_t)v102;
                                    local_2be0 = 0;
                                    goto L_b98;
                                }
                                v104 = v101->f0x30_32;
                                if ((v103 & v104) != v104) {
                                    v89 = (struct s_143aae480_51 *)(uint64_t)v104;
                                    local_2be0 = 0;
                                    goto L_b98;
                                }
                                if (v101->f0x0_64 == 0) {
                                    v89 = (struct s_143aae480_51 *)(uint64_t)v104;
                                    local_2be0 = 0;
                                    goto L_b98;
                                }
                            }
                            v105 = (struct s_143aae480_51 *)sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v89)) + 224)));
                            local_2be0 = (uint64_t)v105;
                            if (__builtin_expect(!!(v105 == NULL), 1)) {
                                v89 = v105;
                            } else if (*(uint64_u *)local_2c48 == 0) {
                                v89 = v105;
                            } else {
                                *(uint8_t *)local_2c99 = 1;
                                *(ptr_u *)local_2bd8 = local_2c48;
                                *(ptr_u *)&local_2bd8[8] = &local_2be0;
                                *(ptr_u *)&local_2bd8[16] = local_2978;
                                *(ptr_u *)&local_2bd8[24] = local_2c69;
                                *(ptr_u *)&local_2bd8[32] = local_2c99;
                                *(uint128_t *)local_2b98 = *(uint128_t *)v89;
                                *(uint128_t *)&local_2b98[16] = *(uint128_t *)(((char *)((void *)v89)) + 16);
                                *(uint128_t *)&local_2b98[32] = *(uint128_t *)(((char *)((void *)v89)) + 64);
                                *(uint128_t *)&local_2b98[48] = *(uint128_t *)(((char *)((void *)v89)) + 80);
                                sub_143ab3f20(((struct s_140005030_32 *)(local_2978)), ((struct s_1400155c0_1 *)(local_2b50)), ((char *)((void *)v89)) + 176);
                                v106 = *(uint32_u *)&local_2b50[12];
                                v107 = *(ptr_u *)local_2b50;
                                v108 = v106 >> 4;
                                v109 = (uint64_t)(v106 & 0xf) * 5;
                                if (*(uint8_t *)&local_2b50[16] == 1) {
                                    *(uint64_u *)(((char *)(v107)) + v108 * 1296 + (v109 << 4) + 16) = v89->f0xb0_64;
                                }
                                v110 = *(v256_u *)local_2b98;
                                v111 = (v109 << 4) + ((uint64_t)v107 + v108 * 1296);
                                *(v256_u *)(v111 + 64) = *(v256_u *)&local_2b98[32];
                                *(v256_u *)(v111 + 32) = v110;
                                v89 = (struct s_143aae480_51 *)sub_143ab4310(local_2bd8, 0);
                                if (*(uint8_t *)local_2c99 == 1) {
                                    v89 = (struct s_143aae480_51 *)sub_143ab4310(local_2bd8, 1);
                                }
                            }
                        }
                    } else {
                        *(uint64_u *)local_2c48 = 0;
                        local_2be0 = 0;
                    }
                L_b98:
                    v112 = *(uint8_t *)local_2c99;
                    a3 = *(uint64_u *)&local_2c99[9];
                    *(uint64_u *)&local_2c48[16] = ((uint64_t)v89 & 0xffffffffffffff00) | v112;
                    if (v112 == 1) {
                        v113 = sub_143ab3b60(((struct s_140005030_32 *)(local_2978)), 0, ((struct s_14005d3e0_0 *)(local_2c08)), &local_2c70);
                        *(uint8_t *)local_2c99 = v113;
                        *(uint64_u *)&local_2c48[16] = v113;
                        if ((uint8_t)v113 != 0) {
                            sub_143ab4260(((struct s_140005030_32 *)(local_2978)), *(uint32_u *)(*(uint64_u *)a3 + 156), a6, &local_2c70);
                        }
                    }
                    v114 = *(uint32_u *)local_2978;
                    v3 = *(ptr_u *)&local_2c99[1];
                    v5 = *(uint64_u *)&local_2c99[17];
                    if (v114 == 0) {
                        v6 = (uint64_t)local_2978;
                        goto continue_b137;
                    }
                    v115 = (uint64_t)v114 * 1296;
                    v116 = 0;
                    do {
                        v117 = (uint64_t)local_2cc8 + v116;
                        v118 = v117 + 864;
                        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                            *(uint8_t *)v118 = 128;
                        }
                        v119 = v117 + 865;
                        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                            *(uint8_t *)v119 = 128;
                        }
                        v120 = v117 + 866;
                        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                            *(uint8_t *)v120 = 128;
                        }
                        v121 = v117 + 867;
                        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                            *(uint8_t *)v121 = 128;
                        }
                        v122 = v117 + 868;
                        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                            *(uint8_t *)v122 = 128;
                        }
                        v123 = v117 + 869;
                        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                            *(uint8_t *)v123 = 128;
                        }
                        v124 = v117 + 870;
                        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                            *(uint8_t *)v124 = 128;
                        }
                        v125 = v117 + 871;
                        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                            *(uint8_t *)v125 = 128;
                        }
                        v126 = v117 + 872;
                        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                            *(uint8_t *)v126 = 128;
                        }
                        v127 = v117 + 873;
                        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                            *(uint8_t *)v127 = 128;
                        }
                        v128 = v117 + 874;
                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                            *(uint8_t *)v128 = 128;
                        }
                        v129 = v117 + 875;
                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                            *(uint8_t *)v129 = 128;
                        }
                        v130 = v117 + 876;
                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                            *(uint8_t *)v130 = 128;
                        }
                        v131 = v117 + 877;
                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                            *(uint8_t *)v131 = 128;
                        }
                        v132 = v117 + 878;
                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                            *(uint8_t *)v132 = 128;
                        }
                        v133 = v117 + 879;
                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                            *(uint8_t *)v133 = 128;
                        }
                        v116 = v116 + 1296;
                    } while (v115 != v116);
                    v6 = (uint64_t)local_2978;
                    goto continue_b137;
                }
            }
            a2 = ((struct s_140001550_33 *)(*(ptr_u *)&local_2c99[33]));
            break;
        }
    continue_b137:
        v7 = (int32_t)a2->f0x4_32;
        v4 = v4 + 1;
        if (v4 >= v7) break;
    }
    v134 = *(uint64_u *)&local_2c48[16];
    if (__builtin_expect(!!((v134 & 1) != 0), 1)) {
        v135 = *(uint128_t *)local_2c08;
        v136 = as_f32(local_2c70);
        v137 = (~(uint8_t)v5 | !(v136 > *(float_u *)&g_149a6288c)) & (v136 > 0.0f);
        v138 = v137 & ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v135 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0);
        v134 = v138;
        *(uint8_t *)local_2c99 = v138;
        if (v138 == 1) {
            v139 = *(uint64_u *)&local_2c69[1];
            v140 = (v139 & 0xffffffffffffff00) | ((uint8_t)v139 & 1);
            if ((int32_t)v7 >= 1) {
                v141 = v_shuffle32x4((uint128_t)as_u32(v136), (uint128_t)as_u32(v136), 0, 0, 0, 0);
                *(uint64_u *)&local_2c69[1] = v140;
                *(uint128_t *)&local_2c99[17] = (uint128_t)as_u32(v136);
                v142 = (int32_t)(v7 - 1);
                v143 = ((char *)((void *)a2)) + 144;
                v144 = 0;
                do {
                    if (__builtin_expect(!!(*(uint8_t *)v143 != 0), 0)) {
                        v145 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        v146 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    } else {
                        v147 = *(uint128_t *)(((char *)(v143)) - 96);
                        v148 = *(uint128_t *)(((int64_t)v144 >= v142 ? (uint64_t)v143 : (uint64_t)v143 + 144) - 80);
                        *(uint32_u *)&local_2978[16] = 0;
                        *(uint128_t *)local_2978 = 0;
                        v149 = v_fsub32x4(v147, v135);
                        v150 = v_fsub32x4(v148, v135);
                        v151 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
                        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                        v154 = rsqrtps(v153);
                        v155 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                        local_29e8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v149);
                        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                        v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                        v158 = rsqrtps(v157);
                        sub_1452444e0(local_2978, &local_29e8);
                        v159 = *(uint32_u *)&local_2978[16];
                        local_29f8 = *(uint128_t *)local_2978;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_29f8, v159, 1,   &v160);
                        *(uint32_u *)&local_2978[16] = 0;
                        *(uint128_t *)local_2978 = 0;
                        local_2a08 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v150);
                        sub_1452444e0(local_2978, &local_2a08);
                        v161 = *(uint32_u *)&local_2978[16];
                        local_2a18 = *(uint128_t *)local_2978;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_2a18, v161, 1,   &v162);
                        v163 = as_f32((uint32_t)v162) - as_f32((uint32_t)v160);
                        v164 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v163), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v165 = fmodf(v164 + v163, 6.2831855f);
                        v166 = as_f32((uint32_t)v165) - v164;
                        v167 = as_f32((uint32_t)as_u128(tanf(v_select32x4(insert128(v165, (uint32_t)-(int32_t)(v166 <= -3.1415927f), 0, 32), u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb), insert128(v165, as_u32(v166 * -0.25f), 0, 32))))) * 1.3333334f;
                        v168 = cosf(v160);
                        v169 = sinf(v160);
                        v170 = v169 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v171 = v_shuffle32x4(v_shuffle32x4(v170, v168, 0, 4, -1, -1), v170, 0, 1, -1, 4);
                        v172 = cosf(v162);
                        v173 = sinf(v162);
                        v174 = v173 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v175 = v_shuffle32x4((uint128_t)as_u32(v167), (uint128_t)as_u32(v167), 0, 0, 0, 0);
                        v3 = *(ptr_u *)&local_2c99[1];
                        v176 = v_shuffle32x4(v_shuffle32x4(v174, v172, 0, 4, -1, -1), v174, 0, 1, -1, 4);
                        *(uint128_t *)(((char *)(v143)) - 64) = v_fmuladd32x4(v141, v_fmuladd32x4(v175, v_shuffle32x4(v_shuffle32x4(v168, v169, 0, 4, -1, -1), v168, 0, 1, -1, 4), v171), v135);
                        *(uint128_t *)(((char *)(v143)) - 48) = v_fmuladd32x4(v141, v_fmuladd32x4(v_fneg32x4(v175), v_shuffle32x4(v_shuffle32x4(v172, v173, 0, 4, -1, -1), v172, 0, 1, -1, 4), v176), v135);
                        *(uint128_t *)(((char *)(v143)) - 32) = *(uint128_t *)local_2c08;
                        v145 = v_fmuladd32x4(v171, v141, v135);
                        v146 = v_fmuladd32x4(v141, v176, v135);
                        v134 = __clobbered_rdx;
                    }
                    *(uint128_t *)(((char *)(v143)) - 96) = v145;
                    *(uint128_t *)(((char *)(v143)) - 80) = v146;
                    v144 = v144 + 1;
                    v143 = ((char *)(v143)) + 144;
                } while (v144 < (uint32_t)v7);
                v140 = *(uint64_u *)&local_2c69[1];
                v136 = as_f32((uint32_t)*(uint128_t *)&local_2c99[17]);
                v134 = *(uint8_t *)local_2c99;
                a2 = ((struct s_140001550_33 *)(*(ptr_u *)&local_2c99[33]));
            }
            v177 = *(uint128_t *)local_2c08;
            v178 = ((struct s_143aae480_54 *)(*(ptr_u *)&local_2bd8[48]));
            v179 = *(ptr_u *)&local_2bd8[40];
            v178->f0x0_8 = v140;
            *(uint128_t *)v179 = v177;
            v178->f0x20_f32 = v136;
        }
    }
    if ((int32_t)v7 < 1 || (v134 & 1) != 0) {
        return;
    }
    v180 = *(uint32_u *)&g_14a94fcb0;
    v181 = (int32_t)a2->f0x4_32;
    *(uint64_u *)&local_2c99[9] = v181;
    *(uint64_u *)&local_2c48[8] = v181 - 1;
    *(uint32_u *)&local_2c69[25] = v180;
    v182 = 0;
    v183 = ((char *)((void *)a2)) + 288;
    v184 = 2;
    do {
        v185 = ((char *)(v3)) + v182 * 144;
        if (*(uint64_u *)(((char *)(v185)) + 112) == 0 || *(uint8_t *)(((char *)(v185)) + 128) != 0) goto continue_b225;
        v186 = ((struct s_1401af7e0_32 *)(*(ptr_u *)(((char *)(v185)) + 120)));
        if (v186 == NULL) goto continue_b225;
        if ((v186->f0x98_8 & 0xc) == 0) goto continue_b225;
        v187 = *(uint128_t *)(((char *)(v185)) + 32);
        v188 = *(uint128_t *)(((char *)(v185)) + 48);
        v189 = v_fsub32x4(v187, v188);
        v190 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
        v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
        v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
        if (1.1920929e-7f > as_f32((uint32_t)v192)) goto continue_b225;
        sub_144f7ac60(&local_2988);
        v193 = v_fsub32x4(v188, v187);
        v194 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
        v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
        v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
        v197 = rsqrtps(v196);
        v198 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197), v193);
        v199 = local_2988;
        *(uint128_t *)&local_2c99[17] = v198;
        v200 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v198, v198, 2, 0, 5, 7)), v_shuffle32x4(v199, v199, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v198, v198, 1, 2, 4, 7), v_shuffle32x4(v199, v199, 2, 0, 5, 7)));
        v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
        v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
        v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
        v204 = rsqrtps(v203);
        v205 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v204, v204), v203), u128(0x3f0000003f000000, 0x3f0000003f000000)), v204, v204), v200);
        sub_144f7ac60(&local_2998);
        v206 = local_2998;
        *(uint128_t *)&local_2c48[16] = v205;
        v207 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v205, v205, 2, 0, 5, 7)), v_shuffle32x4(v206, v206, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v205, v205, 1, 2, 4, 7), v_shuffle32x4(v206, v206, 2, 0, 5, 7)));
        v208 = rsqrtps(v192);
        v209 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fadd32x4(v188, v187), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207), 0, 0, 1, 2, 7);
        v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
        *(uint128_t *)&local_2c48[48] = v_shuffle32x4(v207, v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7)), 0, 1, 2, 7);
        v211 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v192, v_fmul32x4(v208, v208)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208);
        if (v182 == 0) {
            *(uint64_u *)&local_2c69[1] = 0x7f8000007f800000;
            *(uint64_u *)&local_2c69[9] = 0x7f8000007f800000;
            v212 = 0;
            v213 = as_f32((uint32_t)v211);
        } else {
            v214 = *(ptr_u *)&local_2c99[1];
            v215 = v_fmul32x4(v211, v189);
            *(uint64_u *)&local_2c69[1] = 0x7f8000007f800000;
            *(uint64_u *)&local_2c69[9] = 0x7f8000007f800000;
            *(uint128_t *)&local_2c48[32] = v211;
            v216 = v182;
            v212 = 0;
            v217 = 0;
            v213 = as_f32((uint32_t)v211);
            for (;;) {
                v218 = v216 - 1;
                v219 = ((char *)(v214)) + (uint64_t)(uint32_t)v218 * 144;
                if (__builtin_expect(!!(*(uint64_u *)(((char *)(v219)) + 112) != 0 && *(uint8_t *)(((char *)(v219)) + 128) == 0), 0)) {
                    v220 = ((struct s_1401af7e0_32 *)(*(ptr_u *)(((char *)(v219)) + 120)));
                    if (v220 == NULL || (v220->f0x98_8 & 0xc) == 0) break;
                    v221 = *(uint128_t *)(((char *)(v219)) + 32);
                    v222 = *(uint128_t *)(((char *)(v219)) + 48);
                    v223 = v_fsub32x4(v221, v222);
                    v224 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
                    v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                    v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                    if (__builtin_expect(!!(!(1.1920929e-7f > as_f32((uint32_t)v226))), 0)) {
                        v227 = rsqrtps(v226);
                        v228 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v223, v215), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v227, v227), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v227, v227)), 0, 0, 1, 2, 7);
                        v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                        if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7)))) {
                            v217 = v217 + 1;
                            goto L_b192;
                        }
                        sub_144f7ac60(local_2978);
                        v230 = v_fsub32x4(v222, v221);
                        v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
                        v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                        v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                        v234 = rsqrtps(v233);
                        v235 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v234, v234), v233), u128(0x3f0000003f000000, 0x3f0000003f000000)), v234, v234), v230);
                        v236 = *(uint128_t *)local_2978;
                        v237 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v235, v235, 2, 0, 5, 7)), v_shuffle32x4(v236, v236, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v235, v235, 1, 2, 4, 7), v_shuffle32x4(v236, v236, 2, 0, 5, 7)));
                        v238 = v_shuffle32x4(v_fmul32x4(v237, v237), 0, 0, 1, 2, 7);
                        v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                        v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                        v241 = rsqrtps(v240);
                        v242 = v_fmul32x4(v237, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v241, v241), v240), u128(0x3f0000003f000000, 0x3f0000003f000000))), v241, v_fneg32x4(v241)));
                        v243 = v_shuffle32x4(v_fmul32x4(v242, *(uint128_u *)&local_2c48[16]), 0, 0, 1, 2, 7);
                        v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7)) & 0x7fffffff) > 0.8f)) {
                            v245 = v_shuffle32x4(v_fmul32x4(v215, v242), 0, 0, 1, 2, 7);
                            v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7))) > -0.1f) {
                                v214 = *(ptr_u *)&local_2c99[1];
                                v213 = as_f32((uint32_t)*(uint128_t *)&local_2c48[32]);
                                goto L_b191;
                            }
                            local_2a38 = v242;
                            v247 = v_fmul32x4(v_fadd32x4(v222, v221), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            local_2a28 = v247;
                            local_2a48 = *(uint128_t *)&local_2c48[48];
                            if ((uint8_t)sub_1450e7a40(&local_2a28, &local_2a38, ((struct s_140004550_0 *)(&local_2a48)), local_2b98, 0) == 0) {
                                v214 = *(ptr_u *)&local_2c99[1];
                            } else {
                                v248 = *(float_u *)local_2b98;
                                if (v248 > 0.0f) {
                                    v249 = *(uint128_t *)&local_2c69[1];
                                    v214 = *(ptr_u *)&local_2c99[1];
                                    v250 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v248), (uint128_t)as_u32(v248), 0, 0, 0, 0), v242, v247);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v249 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                        v250 = v_fadd32x4(v250, v249);
                                    }
                                    *(uint128_t *)&local_2c69[1] = v250;
                                    v212 = v212 + 1;
                                    v213 = as_f32((uint32_t)*(uint128_t *)&local_2c48[32]);
                                    v217 = v217 + 1;
                                    goto L_b192;
                                }
                                v214 = *(ptr_u *)&local_2c99[1];
                            }
                        } else {
                            v214 = *(ptr_u *)&local_2c99[1];
                        }
                        v213 = as_f32((uint32_t)*(uint128_t *)&local_2c48[32]);
                        v217 = v217 + 1;
                        goto L_b192;
                    }
                L_b191:
                    v217 = v217 + 1;
                }
            L_b192:
                if (v216 < 2) break;
                if (v217 >= 4) break;
                v216 = v218;
            }
        }
        if (v182 < *(int64_u *)&local_2c48[8]) {
            v251 = v183;
            v252 = 0;
            v253 = *(uint64_u *)&local_2c99[9];
            v254 = v184;
            for (;;) {
                if (*(uint64_u *)(((char *)(v251)) - 16) != 0 && *(uint8_t *)v251 == 0) {
                    v255 = ((struct s_1401af7e0_32 *)(*(ptr_u *)(((char *)(v251)) - 8)));
                    if (v255 == NULL || (v255->f0x98_8 & 0xc) == 0) break;
                    v256 = *(uint128_t *)(((char *)(v251)) - 96);
                    v257 = *(uint128_t *)(((char *)(v251)) - 80);
                    v258 = v_fsub32x4(v256, v257);
                    v259 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
                    v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                    if (1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7)))) {
                        v252 = v252 + 1;
                    } else {
                        v261 = v_fsub32x4(v257, v256);
                        v262 = v_shuffle32x4(v_fmul32x4(v261, v261), 0, 0, 1, 2, 7);
                        v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                        v264 = v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
                        v265 = rsqrtps(v264);
                        v266 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v265, v265), v264), u128(0x3f0000003f000000, 0x3f0000003f000000)), v265, v265);
                        v267 = v_shuffle32x4(v_fmul32x4(v266, v_fmul32x4(v261, *(uint128_u *)&local_2c99[17])), 0, 0, 1, 2, 7);
                        v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                        if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7)))) {
                            v252 = v252 + 1;
                        } else {
                            sub_144f7ac60(local_2978);
                            v269 = *(uint128_t *)local_2978;
                            v270 = v_fmul32x4(v266, v261);
                            v271 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v270, v270, 2, 0, 5, 7)), v_shuffle32x4(v269, v269, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v270, v270, 1, 2, 4, 7), v_shuffle32x4(v269, v269, 2, 0, 5, 7)));
                            v272 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                            v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                            v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
                            v275 = rsqrtps(v274);
                            v276 = v_fmul32x4(v271, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v275, v275), v274), u128(0x3f0000003f000000, 0x3f0000003f000000))), v275, v_fneg32x4(v275)));
                            v277 = v_shuffle32x4(v_fmul32x4(v276, *(uint128_u *)&local_2c48[16]), 0, 0, 1, 2, 7);
                            v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7)) & 0x7fffffff) > 0.8f) {
                                v253 = *(uint64_u *)&local_2c99[9];
                                v252 = v252 + 1;
                            } else {
                                v279 = v_shuffle32x4(v_fmul32x4(v276, *(uint128_u *)&local_2c99[17]), 0, 0, 1, 2, 7);
                                v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7))) > -0.1f)) {
                                    local_2a68 = v276;
                                    v281 = v_fmul32x4(v_fadd32x4(v257, v256), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    local_2a58 = v281;
                                    local_2a78 = *(uint128_t *)&local_2c48[48];
                                    if ((uint8_t)sub_1450e7a40(&local_2a58, &local_2a68, ((struct s_140004550_0 *)(&local_2a78)), local_2b98, 0) == 0) {
                                        v253 = *(uint64_u *)&local_2c99[9];
                                        v252 = v252 + 1;
                                    } else {
                                        v282 = *(float_u *)local_2b98;
                                        if (!(v282 > 0.0f)) {
                                            v253 = *(uint64_u *)&local_2c99[9];
                                            v252 = v252 + 1;
                                        } else {
                                            v283 = *(uint128_t *)&local_2c69[1];
                                            v253 = *(uint64_u *)&local_2c99[9];
                                            v284 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v282), (uint128_t)as_u32(v282), 0, 0, 0, 0), v276, v281);
                                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v283 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                                v284 = v_fadd32x4(v284, v283);
                                            }
                                            *(uint128_t *)&local_2c69[1] = v284;
                                            v212 = v212 + 1;
                                            v252 = v252 + 1;
                                        }
                                    }
                                } else {
                                    v253 = *(uint64_u *)&local_2c99[9];
                                    v252 = v252 + 1;
                                }
                            }
                        }
                    }
                }
                if (v253 <= v254) break;
                if (v252 >= 4) break;
                v251 = ((char *)(v251)) + 144;
                v254 = v254 + 1;
            }
        }
        v285 = *(uint128_t *)&local_2c69[1];
        if (v212 >= 1 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v285 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v286 = (uint128_t)as_u32((float)v212);
            v287 = v_shuffle32x4(v286, v286, 0, 0, 0, 0);
            v288 = rcpps(v287);
            *(uint128_t *)(((char *)(v185)) + 96) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v288, v287, u128(0xbf800000bf800000, 0xbf800000bf800000))), v288, v288), v285);
        }
        v289 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v192)) & as_u32(v213 * as_f32((uint32_t)v192))) * *(float_u *)&local_2c69[25];
        v290 = *(uint128_t *)(((char *)(v185)) + 96);
        v291 = v_fsub32x4(v187, v290);
        v292 = v_fsub32x4(v188, v290);
        v293 = v_shuffle32x4(v_fmul32x4(v291, v291), 0, 0, 1, 2, 7);
        v294 = v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
        v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
        v296 = rsqrtps(v295);
        v297 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v296, v296), v295), u128(0x3f0000003f000000, 0x3f0000003f000000)), v296, v296), v291);
        v298 = v_shuffle32x4(v_fmul32x4(v292, v292), 0, 0, 1, 2, 7);
        v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
        v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
        v301 = rsqrtps(v300);
        v302 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v301, v301), v300), u128(0x3f0000003f000000, 0x3f0000003f000000)), v301, v301), v292);
        sub_144f7ac60(&local_29a8);
        v303 = local_29a8;
        sub_144f7ac60(&local_29b8);
        v304 = local_29b8;
        v3 = *(ptr_u *)&local_2c99[1];
        v7 = (uint32_t)*(uint64_u *)&local_2c99[9];
        v305 = v_shuffle32x4((uint128_t)as_u32(v289), (uint128_t)as_u32(v289), 0, 0, 0, 0);
        *(uint128_t *)(((char *)(v185)) + 64) = v_fmuladd32x4(v305, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v303, v303, 2, 0, 5, 7)), v_shuffle32x4(v297, v297, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v303, v303, 1, 2, 4, 7), v_shuffle32x4(v297, v297, 2, 0, 5, 7))), v187);
        *(uint128_t *)(((char *)(v185)) + 80) = v_fmuladd32x4(v305, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v302, v302, 2, 0, 5, 7)), v_shuffle32x4(v304, v304, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v302, v302, 1, 2, 4, 7), v_shuffle32x4(v304, v304, 2, 0, 5, 7))), v188);
    continue_b225:
        v182 = v182 + 1;
        v183 = ((char *)(v183)) + 144;
        v184 = v184 + 1;
    } while (v182 < (int32_t)v7);
    v306 = *(float_u *)&local_2c69[25];
    v307 = ((struct s_140001550_33 *)(*(ptr_u *)&local_2c99[33]));
    if ((int32_t)v7 < 1) {
        return;
    }
    v308 = (uint64_t)v307 + 192;
    v309 = 0;
    do {
        v310 = v308 - 144;
        v311 = *(uint128_t *)v310;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v311 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b248;
        v312 = v308 - 128;
        v313 = *(uint128_t *)v312;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v313 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || v309 == 0 || *(uint8_t *)(v308 - 48) == 0 || v309 >= (int32_t)(v7 - 1)) goto continue_b248;
        v314 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(v308 - 224) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 ? 0 : v308 - 320;
        v315 = (uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(v308 + 64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
        v316 = v314 != 0;
        if (!v316 && v315 != 7) goto continue_b248;
        v317 = v308 - 96;
        v318 = *(uint128_t *)v317;
        v319 = v308 - 112;
        v320 = *(uint128_t *)v319;
        v321 = v_fsub32x4(v318, v313);
        *(uint128_t *)local_2978 = v_fmul32x4(v_fadd32x4(v320, v318), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v322 = v314 == 0;
        if (v322) {
            if (v315 != 7) goto L_b246;
            v323 = v_fsub32x4(*(uint128_t *)(v308 + 32), *(uint128_u *)v308);
            v324 = v_shuffle32x4(v_fmul32x4(v323, v323), 0, 0, 1, 2, 7);
            v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
            v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
            v327 = rsqrtps(v326);
            v328 = v321;
            v329 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v327, v327), v326), u128(0x3f0000003f000000, 0x3f0000003f000000)), v327, v327);
        } else {
            v330 = v_fsub32x4(v320, v311);
            v331 = v314 + 48;
            v332 = v315 != 7;
            if (v332) {
                v323 = v330;
                v333 = v331;
            } else {
                v323 = v_fsub32x4(*(uint128_t *)(v308 + 32), *(uint128_u *)v308);
                v333 = (uint64_t)local_2978;
            }
            v334 = v314 + 80;
            v335 = v_fsub32x4(*(uint128_t *)v334, *(uint128_u *)v331);
            v336 = v_shuffle32x4(v_fmul32x4(v323, v323), 0, 0, 1, 2, 7);
            v337 = v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7));
            local_2a88 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
            v339 = rsqrtps(v338);
            v340 = v_shuffle32x4(v_fmul32x4(v335, v335), 0, 0, 1, 2, 7);
            v341 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
            v329 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v339, v339), v338), u128(0x3f0000003f000000, 0x3f0000003f000000)), v339, v339);
            v342 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
            v343 = rsqrtps(v342);
            local_2a98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v343, v343), v342), u128(0x3f0000003f000000, 0x3f0000003f000000)), v343, v343), v335);
            local_2aa8 = v_fmul32x4(v329, v323 ^ u128(0x8000000080000000, 0x8000000080000000));
            sub_145180510(local_2b98, &local_2a88, &local_2a98, &local_2aa8);
            *(uint128_t *)v331 = *(uint128_t *)v333;
            v344 = *(uint128_t *)v331;
            v345 = v_fsub32x4(v344, *(uint128_u *)(v314 + 32));
            v346 = v_shuffle32x4(v_fmul32x4(v345, v345), 0, 0, 1, 2, 7);
            v347 = v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7));
            v348 = *(uint128_t *)local_2b98;
            v349 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7)));
            v350 = as_f32(rsqrtss(as_u32(v349)));
            v351 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v349) & as_u32(f32_fma(f32_fma(v350 * v350 * v349, -0.5f, 0.5f), v350, v350) * v349)) * *(float_u *)&g_14a94fcb0);
            v352 = v_shuffle32x4(v_fmul32x4(v330, v330), 0, 0, 1, 2, 7);
            v353 = v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7));
            *(uint128_t *)v334 = v_fmuladd32x4(v348, v_shuffle32x4(v351, v351, 0, 0, 0, 0), v344);
            v311 = *(uint128_t *)v310;
            v354 = v_fadd32x4(v_shuffle32x4(v353, v353, 0, 2, 4, 6), v_shuffle32x4(v353, v353, 1, 3, 5, 7));
            v355 = rsqrtps(v354);
            v356 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v354) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v355, v355), v354), u128(0x3f0000003f000000, 0x3f0000003f000000)), v355, v355), v354);
            v320 = v_fmuladd32x4(v_fneg32x4(v348), v_shuffle32x4(v356, v356, 0, 0, 0, 0), v311);
            *(uint128_t *)v319 = v320;
            if (v332) {
                v318 = *(uint128_t *)v317;
                v313 = *(uint128_t *)v312;
                v306 = *(float_u *)&g_14a94fcb0;
                v307 = ((struct s_140001550_33 *)(*(ptr_u *)&local_2c99[33]));
                goto L_b246;
            }
            v328 = v_fsub32x4(*(uint128_t *)v334, *(uint128_u *)v331);
            v313 = *(uint128_t *)v312;
            v307 = ((struct s_140001550_33 *)(*(ptr_u *)&local_2c99[33]));
        }
        v357 = v_shuffle32x4(v_fmul32x4(v328, v328), 0, 0, 1, 2, 7);
        local_2ac8 = v_fmul32x4(v329, v323);
        v358 = v_fadd32x4(v_shuffle32x4(v357, v357, 0, 2, 4, 6), v_shuffle32x4(v357, v357, 1, 3, 5, 7));
        local_2ab8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v359 = v_fadd32x4(v_shuffle32x4(v358, v358, 0, 2, 4, 6), v_shuffle32x4(v358, v358, 1, 3, 5, 7));
        v360 = rsqrtps(v359);
        local_2ad8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v360, v360), v359), u128(0x3f0000003f000000, 0x3f0000003f000000))), v360, v_fneg32x4(v360)), v328);
        sub_145180510(local_2b98, &local_2ab8, &local_2ac8, &local_2ad8);
        *(uint128_t *)v308 = *(uint128_t *)(v316 ? (uint64_t)local_2978 : v308);
        v361 = *(uint128_t *)v308;
        v306 = *(float_u *)&g_14a94fcb0;
        v362 = v_fsub32x4(*(uint128_t *)(v308 + 16), v361);
        v363 = v_shuffle32x4(v_fmul32x4(v362, v362), 0, 0, 1, 2, 7);
        v364 = v_fadd32x4(v_shuffle32x4(v363, v363, 0, 2, 4, 6), v_shuffle32x4(v363, v363, 1, 3, 5, 7));
        v365 = *(uint128_t *)local_2b98;
        v366 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7)));
        v367 = as_f32(rsqrtss(as_u32(v366)));
        v368 = (uint128_t)as_u32(v306 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v366) & as_u32(f32_fma(f32_fma(v367 * v367 * v366, -0.5f, 0.5f), v367, v367) * v366)));
        v369 = v_shuffle32x4(v_fmul32x4(v321, v321), 0, 0, 1, 2, 7);
        v370 = v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7));
        *(uint128_t *)(v308 + 32) = v_fmuladd32x4(v365, v_shuffle32x4(v368, v368, 0, 0, 0, 0), v361);
        v371 = v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7));
        v372 = rsqrtps(v371);
        v373 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v371) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v372, v372), v371), u128(0x3f0000003f000000, 0x3f0000003f000000)), v372, v372), v371);
        v318 = v_fmuladd32x4(v_fneg32x4(v365), v_shuffle32x4(v373, v373, 0, 0, 0, 0), v313);
        *(uint128_t *)v317 = v318;
        if (!v322 && v315 == 7) {
            *(uint64_u *)v310 = 0x7f8000007f800000;
            *(uint64_u *)(((char *)((void *)v310)) + 8) = 0x7f8000007f800000;
            *(uint64_u *)v312 = 0x7f8000007f800000;
            *(uint64_u *)(((char *)((void *)v312)) + 8) = 0x7f8000007f800000;
            v7 = v307->f0x4_32;
            goto continue_b248;
        }
    L_b246:
        local_2af8 = v313;
        local_2ae8 = v311;
        local_2b08 = v_fsub32x4(v318, v313);
        sub_1405148b0(&local_29c8, &local_2ae8, &local_2af8, &local_2b08, v306);
        *(uint128_t *)v317 = v_fadd32x4(v311, local_29c8);
        local_2b28 = v313;
        local_2b18 = v311;
        local_2b38 = v_fsub32x4(v320, v311);
        sub_1405148b0(&local_29d8, &local_2b18, &local_2b28, &local_2b38, v306);
        *(uint128_t *)v319 = v_fadd32x4(v313, local_29d8);
        v7 = v307->f0x4_32;
    continue_b248:
        v309 = v309 + 1;
        v308 = v308 + 144;
    } while (v309 < (int32_t)v7);
    return;
}

void sub_143ab03e0(struct s_143ab03e0_0 *a1)
{
    int32_t v1;
    void *v2, *v5;
    uint64_t v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24,
        v25;
    float v22, v26;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 96;
    v3 = 0;
    do {
        v4 = *(uint128_t *)(((char *)(v2)) - 48);
        v5 = ((char *)(v2)) - 16;
        v6 = v_fsub32x4(*(uint128_t *)v5, v4);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b14;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) goto continue_b14;
        v9 = *(uint128_t *)(((char *)(v2)) - 32);
        v10 = v_fsub32x4(*(uint128_t *)v2, v9);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b14;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (1.1920929e-7f >= as_f32((uint32_t)v13)) goto continue_b14;
        v14 = v_fsub32x4(v9, v4);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) goto continue_b14;
        v17 = rsqrtps(v13);
        local_f8 = v6;
        local_e8 = v4;
        v18 = v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v13, v_fmul32x4(v17, v17)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
        v19 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), 0x3f800000));
        v20 = v_shuffle32x4(v_fmul32x4(v9, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        local_108 = v_shuffle32x4(v19, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0, 1, 2, 7);
        if ((uint8_t)sub_1450e7a40(&local_e8, &local_f8, ((struct s_140004550_0 *)(&local_108)), &local_10c, 0) != 0) {
            v22 = as_f32(local_10c);
            if (1.0f > v22) {
                if (v22 > 0.0f) {
                    v23 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v6, v4);
                    v24 = v_shuffle32x4(v_fmul32x4(v10, v_fsub32x4(v23, v9)), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) / as_f32((uint32_t)v13);
                    if (1.0f > v26 && v26 > 0.0f) {
                        *(uint128_t *)v5 = v23;
                        *(uint128_t *)v2 = v23;
                    }
                }
            }
        }
    continue_b14:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 144;
    } while (v3 < (uint64_t)v1);
    return;
}

uint64_t sub_143ab06b0(struct s_143ab06b0_0 *a1)
{
    uint32_t v1, v3, v18, v28, v54, v96, v98, v108, v117;
    void *v2, *v94, *v100;
    uint64_t v4, v5, v6, v9, v11, v55, v56, v57, v60, v80;
    int32_t v7, v51, v52, v53, v91;
    uint128_t v8, v10, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v26, v27, v30, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v48, v49, v58, v59, v61, v62, v63, v64,
        v65, v67, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v93, v101, v102, v103, v104, v105, v106, v107, v109, v110, v111, v112, v113, v114,
        v115, v116, v118, v121, v123, v126, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148;
    struct s_143ab06b0_32 *v20;
    uint8_t v29, v97, v99;
    float v31, v32, v43, v44, v66, v68, v70, v119, v120, v122, v124, v125, v127;
    struct s_143ab06b0_34 *v47;
    struct s_143ab06b0_33 *v50;
    int64_t v92, v95;
    uint32_t local_1d6c;
    uint8_t local_1d68[64];
    uint128_t local_1d28;
    uint128_t local_1d18;
    uint128_t local_1d08;
    uint128_t local_1cf8;
    uint128_t local_1ce8;
    uint128_t local_1cd8;
    uint128_t local_1cc8;
    uint128_t local_1cb8;
    uint128_t local_1ca8;
    uint8_t local_1c98[24];
    uint8_t local_1c78[112];
    uint8_t local_1bc8[96];
    uint8_t local_1b68[6784];

    __chkstk();
    v1 = a1->f0x4_32;
    if ((int32_t)v1 < 2) {
        return 7512;
    }
    v2 = ((char *)((void *)a1)) + 16;
    *(ptr_u *)&local_1d68[48] = v2;
    *(uint32_u *)&local_1c98[16] = v1 > 49 ? v1 : 49;
    memcpy(local_1c78, v2, ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7));
    *(uint32_u *)&local_1c98[20] = v1;
    a1->f0x4_32 = 0;
    local_1d6c = v1 - 1;
    v3 = 0;
    v4 = 1;
    v5 = (uint64_t)local_1bc8;
    do {
        v6 = (int64_t)(int32_t)v3 * 144 + (uint64_t)local_1c78;
        if (__builtin_expect(!!(v1 == v4), 1)) {
            v7 = a1->f0x4_32;
            a1->f0x4_32 = v7 + 1;
            memcpy(((void *)(*(uint64_u *)&local_1d68[48] + (int64_t)v7 * 144)), ((void *)(v6)), 144);
            break;
        }
        v8 = *(uint128_t *)(v6 + 32);
        v9 = v6 + 64;
        v10 = *(uint128_t *)v9;
        v11 = v6 + 80;
        v12 = *(uint128_t *)v11;
        *(uint128_t *)local_1d68 = 0;
        *(uint32_u *)&local_1d68[16] = 0;
        v13 = v_fsub32x4(v10, v8);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        local_1ca8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        sub_1452444e0(local_1d68, &local_1ca8);
        v18 = *(uint32_u *)&local_1d68[16];
        local_1cb8 = *(uint128_t *)local_1d68;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1cb8, v18, 1,   &v19);
        v20 = ((struct s_1412e0310_34 *)(*(ptr_u *)(v5 + 80)));
        if (v20 == NULL || v20->f0x68_32 == -1 || v20->f0x78_64 == -1) {
            v21 = *(uint128_t *)(v5 + 32);
            v22 = *(uint128_t *)(v5 + 48);
            *(uint128_t *)local_1d68 = 0;
            *(uint32_u *)&local_1d68[16] = 0;
            v23 = v_fsub32x4(v21, *(uint128_u *)v5);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            local_1cc8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
            sub_1452444e0(local_1d68, &local_1cc8);
            v28 = *(uint32_u *)&local_1d68[16];
            v29 = 1;
            local_1cd8 = *(uint128_t *)local_1d68;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1cd8, v28, 1,   &v30);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(v6 + 96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 && ((int32_t)v3 < 1 || *(uint8_t *)(v6 + 128) != 1 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(local_1c78 + (uint64_t)v3 * 144 - 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0)) {
                v29 = 0;
            }
            v31 = as_f32((uint32_t)v30) - as_f32((uint32_t)v19);
            v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
            v33 = fmodf(v32 + v31, 6.2831855f);
            v34 = insert128(v33, as_u32(as_f32((uint32_t)v33) - v32), 0, 32);
            if ((((uint8_t)((uint32_t)v_fcmp_ole32x4(v34, 0xc0490fdb) | (uint32_t)v_fcmp_uge32x4(v34, 0xbd0f5c29)) | v29) & 1) == 0) {
                v35 = v_fmul32x4(v_fadd32x4(v12, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v36 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v22, v21), v_fneg32x4(v35));
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
                    v39 = *(uint128_t *)(v5 + 16);
                    v40 = v_fsub32x4(v39, v8);
                    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                    if (!(v43 > 1.1920929e-7f)) {
                        v44 = 1.0f;
                    } else {
                        v45 = v_shuffle32x4(v_fmul32x4(v40, v_fsub32x4(v35, v8)), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) / v43;
                    }
                    if (__builtin_expect(!!(v3 == 0), 1)) {
                        v47 = ((struct s_143ab06b0_34 *)(*(ptr_u *)(v6 + 112)));
                        if (v47 != NULL && v47->f0x50_32 != -1 && v47->f0x60_64 != -1) goto L_143ab0af0;
                    }
                    v48 = (uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44));
                    v49 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v40);
                    *(uint128_t *)v9 = v_fmuladd32x4(u128(0x3f59999a3f59999a, 0x3f59999a3f59999a), v_fmuladd32x4(u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), v_fsub32x4(v35, v_fadd32x4(v49, v8)), v49), v8);
                L_143ab0af0:
                    if (v3 == local_1d6c) {
                        v50 = ((struct s_1412e0310_34 *)(*(ptr_u *)(v6 + 112)));
                        if (v50 != NULL && v50->f0x68_32 != -1) {
                            if (v50->f0x78_64 != -1) {
                                v51 = local_1d6c;
                                goto continue_b24;
                            }
                        }
                    }
                    *(uint128_t *)(v6 + 48) = v39;
                    *(uint128_t *)v11 = v22;
                    v51 = v3;
                    goto continue_b24;
                }
            }
            v52 = a1->f0x4_32;
            a1->f0x4_32 = v52 + 1;
            memcpy(((void *)((int64_t)v52 * 144 + *(uint64_u *)&local_1d68[48])), ((void *)(v6)), 144);
            v51 = v4;
        } else {
            v53 = a1->f0x4_32;
            a1->f0x4_32 = v53 + 1;
            memcpy(((void *)((int64_t)v53 * 144 + *(uint64_u *)&local_1d68[48])), ((void *)(v6)), 144);
            v51 = v4;
        }
    continue_b24:
        v3 = v51;
        v4 = v4 + 1;
        v5 = v5 + 144;
    } while ((int32_t)v3 < (int32_t)v1);
    v54 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_1c78[96] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v55 = ((uint64_t)v54 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)v54;
    } else {
        v56 = (uint64_t)local_1b68;
        v57 = (uint64_t)local_1d6c - 1;
        for (;;) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(v56 - 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 || (*(uint8_t *)v56 == 1 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(v56 - 176) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0)) goto continue_143ab0dd3;
            v58 = *(uint128_t *)(v56 - 96);
            v59 = *(uint128_t *)(v56 - 80);
            v60 = v56 - 64;
            v61 = *(uint128_t *)v60;
            v62 = v_fsub32x4(v59, v58);
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = as_f32(rsqrtss((uint32_t)v65));
            v67 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v65)), 0, 32) & insert128(v65, as_u32(f32_fma(f32_fma(-0.5f, v66 * v66 * as_f32((uint32_t)v65), 0.5f), v66, v66) * as_f32((uint32_t)v65)), 0, 32);
            v68 = as_f32((uint32_t)v67) * 0.15f;
            v69 = insert128(v67, as_u32(v68), 0, 32);
            v70 = as_f32((uint32_t)v67) * 0.45f;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
                v71 = v_fmul32x4(v62, u128(0x3ee666663ee66666, 0x3ee666663ee66666));
            } else {
                v72 = v_fsub32x4(v61, v58);
                v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = rsqrtps(v75);
                v77 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v75, v_fmul32x4(v76, v76)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76);
                v78 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v75)), 0, 32) & insert128(v75, as_u32(as_f32((uint32_t)v75) * as_f32((uint32_t)v77)), 0, 32);
                v79 = (uint32_t)v_select32x4(insert128(v78, (uint32_t)-(int32_t)(as_f32((uint32_t)v78) < v68), 0, 32), v69, insert128(v67, as_u32(f32_min_x86(v70, as_f32((uint32_t)v78))), 0, 32));
                v71 = v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v72, v77));
            }
            *(uint128_t *)v60 = v_fadd32x4(v71, v58);
            v80 = v56 - 48;
            v81 = *(uint128_t *)v80;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v82 = v_fmul32x4(v_fsub32x4(v58, v59), u128(0x3ee666663ee66666, 0x3ee666663ee66666));
            } else {
                v83 = v_fsub32x4(v81, v59);
                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = rsqrtps(v86);
                v88 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87);
                v89 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v86)), 0, 32) & insert128(v88, as_u32(as_f32((uint32_t)v88) * as_f32((uint32_t)v86)), 0, 32);
                v90 = (uint32_t)v_select32x4(insert128(v89, (uint32_t)-(int32_t)(as_f32((uint32_t)v89) < v68), 0, 32), v69, insert128(v67, as_u32(f32_min_x86(v70, as_f32((uint32_t)v89))), 0, 32));
                v82 = v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v88, v83));
            }
            *(uint128_t *)v80 = v_fadd32x4(v82, v59);
        continue_143ab0dd3:
            v55 = v57 - 1;
            if (v57 != 1) {
                v56 = v56 + 144;
                v57 = v55;
            } else {
                break;
            }
        }
    }
    v91 = a1->f0x4_32;
    if (v91 < 2) {
        return v55;
    }
    v92 = (int64_t)v91 - 1;
    *(uint64_u *)&local_1d68[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1d68[56] = 0x7fffffff7fffffff;
    v93 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v94 = ((char *)((void *)a1)) + 224;
    v95 = 0;
    do {
        v96 = movemask32x4(v_fcmp_olt32x4(v93 & *(uint128_u *)(((char *)(v94)) - 112), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v97 = ~(uint8_t)v96;
        if ((v97 & 7) == 0) {
            v55 = ((uint64_t)v96 & 0xffffffffffffff00) | v97;
            goto continue_b55;
        }
        if (v95 != 0 && *(uint8_t *)(((char *)(v94)) - 80) == 1) {
            v98 = movemask32x4(v_fcmp_olt32x4(v93 & *(uint128_u *)(((char *)(v94)) - 256), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v99 = ~(uint8_t)v98;
            if ((v99 & 7) == 0) {
                v55 = ((uint64_t)v98 & 0xffffffffffffff00) | v99;
                goto continue_b55;
            }
        }
        v100 = ((char *)(v94)) - 128;
        v101 = *(uint128_t *)v100;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v101 & v93, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v102 = *(uint128_t *)(((char *)(v94)) - 160);
            v101 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fsub32x4(*(uint128_t *)(((char *)(v94)) - 176), v102), v102);
        } else {
            v102 = *(uint128_t *)(((char *)(v94)) - 160);
        }
        v103 = v_fsub32x4(v101, v102);
        *(uint128_t *)local_1d68 = 0;
        *(uint32_u *)&local_1d68[16] = 0;
        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = rsqrtps(v106);
        local_1ce8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103);
        sub_1452444e0(local_1d68, &local_1ce8);
        v108 = *(uint32_u *)&local_1d68[16];
        local_1cf8 = *(uint128_t *)local_1d68;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1cf8, v108, 1,   &v109);
        v110 = *(uint128_t *)v94;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v110 & v93, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v111 = *(uint128_t *)(((char *)(v94)) - 32);
            v110 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fsub32x4(*(uint128_t *)(((char *)(v94)) - 16), v111), v111);
        } else {
            v111 = *(uint128_t *)(((char *)(v94)) - 32);
        }
        v112 = v_fsub32x4(v110, v111);
        *(uint128_t *)local_1d68 = 0;
        *(uint32_u *)&local_1d68[16] = 0;
        v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = rsqrtps(v115);
        local_1d08 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v112);
        sub_1452444e0(local_1d68, &local_1d08);
        v117 = *(uint32_u *)&local_1d68[16];
        local_1d18 = *(uint128_t *)local_1d68;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1d18, v117, 1,   &v118);
        v119 = as_f32((uint32_t)v118) - as_f32((uint32_t)v109);
        v120 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v119), 0x40490fdb, 0xc0490fdb));
        v121 = fmodf(v120 + v119, 6.2831855f);
        v122 = as_f32((uint32_t)v121) - v120;
        v123 = v_select32x4(insert128(v121, (uint32_t)-(int32_t)(v122 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v121, as_u32(v122), 0, 32));
        v124 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v123)), v123, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v123)), 0, 32))), 0.5f, as_f32((uint32_t)v109));
        v125 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v124), 0x40490fdb, 0xc0490fdb));
        v126 = fmodf(v125 + v124, 6.2831855f);
        v127 = as_f32((uint32_t)v126) - v125;
        *(uint128_t *)local_1d68 = 0;
        *(uint64_u *)&local_1d68[16] = 0x3f00000000000000;
        *(uint8_t *)&local_1d68[24] = 2;
        sub_144e2d0f0(local_1d68, v_select32x4(insert128(v126, (uint32_t)-(int32_t)(v127 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v126, as_u32(v127), 0, 32)));
        v55 = sub_144fb81a0(((struct s_140030e40_0 *)(local_1d68)), local_1c98, 1);
        local_1d28 = *(uint128_t *)local_1c98;
        sub_1452445a0(local_1d68, &local_1d28);
        v128 = *(uint128_t *)&local_1d68[16];
        v129 = *(uint128_t *)local_1d68;
        v130 = *(uint128_t *)&local_1d68[32];
        v131 = v_shuffle32x4(v129, v130, 0, 4, 1, 5);
        v132 = v_shuffle32x4(v128, 0, 0, 4, 1, 5);
        v133 = v_shuffle32x4(v131, v132, 0, 4, 1, 5);
        v134 = v_shuffle32x4(v131, v132, 2, 6, 3, 7);
        v135 = (uint32_t)v102;
        v136 = v_shuffle32x4(v_shuffle32x4(v129, v130, 2, 6, 3, 7), v_shuffle32x4(v128, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v137 = (uint32_t)v101;
        v138 = v_fmuladd32x4(v136, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v134, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v133, v_shuffle32x4(v135, v135, 0, 0, 0, 0))));
        v139 = v_fneg32x4(v133);
        v140 = v_fneg32x4(v134);
        v141 = (uint32_t)v110;
        v93 = *(uint128_t *)&local_1d68[48];
        v142 = v_fmuladd32x4(v136, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v140, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmuladd32x4(v139, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v138))));
        v143 = v_fmuladd32x4(v136, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v140, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmuladd32x4(v139, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v138))));
        v144 = (uint128_t)as_u32(f32_max_x86(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v142, v142, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v143, v143, 1, 1, 3, 3))), 0.0f));
        v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
        v146 = (uint128_t)as_u32(as_f32((uint32_t)v142) * 0.85f);
        v147 = (uint128_t)as_u32(as_f32((uint32_t)v143) * 0.85f);
        v148 = v_fmuladd32x4(0, v130, v_fmuladd32x4(v145, v128, v_fmuladd32x4(0, v129, v102)));
        *(uint128_t *)v100 = v_fmuladd32x4(v130, 0, v_fmuladd32x4(v145, v128, v_fmuladd32x4(v129, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v102)));
        *(uint128_t *)(((char *)(v94)) - 160) = v148;
        *(uint128_t *)v94 = v_fmuladd32x4(v130, 0, v_fmuladd32x4(v145, v128, v_fmuladd32x4(v129, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v102)));
        *(uint128_t *)(((char *)(v94)) - 32) = v148;
    continue_b55:
        v95 = v95 + 1;
        v94 = ((char *)(v94)) + 144;
    } while (v95 < v92);
    return v55;
}

void sub_143ab1260(struct s_143ab1260_0 *a1, struct s_143ab1260_1 *a2, struct s_143ab1260_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_143ab1260_32 *v1;
    void *v2, *v8, *v23, *v24, *v29, *v30, *v43, *v57, *v104, *v111, *v117, *v125, *v132, *v139, *v152,
        *v160, *v167, *v168;
    uint64_t v3, v10, v12, v13, v15, v17, v19, v27, v35, v38, v41, v49, v52, v53, v54, v55, v80, v82,
        v97, v98, v100, v110, v112, v113, v116, v118, v119, v140, v141, v142, v146, v149, v150, v156,
        v157, v158, v159, v161;
    uint8_t v4, v39, v40, v50, v58, v64, v67, v107, v108, v143, v144;
    uint128_t v5, v14, v16, v25, v26, v128, v129, v130, v131, v134, v135, v136, v137, v169, v170, v171,
        v172, v173, v174, v175, v176, v177;
    struct s_1405f3dd0_1 *v6;
    int32_t v7, v11, v165;
    int64_t v9;
    uint32_t v18, v21, v22, v28, v37, v45, v47, v48, v51, v60, v61, v63, v77, v81, v83, v84, v99, v101,
        v103, v105, v109, v115, v145, v148, v151, v153, v154, v155, v162;
    struct s_143ab1260_36 *v20;
    v256_t v31, v32;
    struct s_143ab1260_37 *v33;
    bool v34, v74, v78, v87, v93, v123, v147, v163;
    struct s_143ab1260_38 *v36, *v65, *v75, *v79;
    struct s_1451f2080_0 *v42;
    struct s_143ab1260_39 *v44;
    float v46, v62, v66, v68, v69, v70, v71, v72, v76, v85, v86, v88, v89, v90, v91, v96, v127, v133,
        v166;
    struct s_1451f2080_0 *v56;
    struct s_143ab1260_40 *v59;
    struct s_143ab1260_42 *v73;
    struct s_143ab1260_46 *v92;
    struct s_145333a50_0 *v94;
    struct s_143ab1260_47 *v95;
    struct s_143ab1260_49 *v102;
    struct s_143ab1260_50 *v106;
    struct s_143ab1260_51 *v114;
    struct s_143ab1260_52 *v120;
    struct s_143ab1260_53 *v121;
    struct s_140e1b3f0_0 *v122;
    struct s_143ab1260_54 *v124;
    struct s_143ab1260_55 *v126;
    struct s_143ab1260_57 *v138;
    struct s_143ab1260_58 *v164;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[112];
    uint8_t local_1c8[16];
    uint8_t local_1b8[128];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_143ab1260_32 *)a2->f0x8_64;
    v2 = ((char *)((void *)v1)) + 0x31370;
    v3 = (uint64_t)v1 + 0x308d0;
    sub_144e2cca0(((struct s_140513ef0_32 *)(v3)));
    *(ptr_u *)&local_138[40] = ((char *)((void *)v1)) + 0x31330;
    sub_14090f910(((struct s_140907750_32 *)(((char *)((void *)v1)) + 0x31330)));
    *(ptr_u *)&local_238[96] = v2;
    sub_1458ab4b0(v2);
    *(uint64_u *)&local_238[88] = v3;
    sub_140f7c370(((struct s_140513ef0_32 *)(v3)));
    *(ptr_u *)&local_1b8[32] = a3;
    v4 = a3->f0x0_8;
    v1->f0x31300_8 = v4;
    *(uint128_t *)(((char *)((void *)v1)) + 0x31310) = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v1->f0x31320_32 = a3->f0x20_32;
    ((void (*)(FD_ANYARGS))sub_1405f3720)(a2->f0x0_64,   &v5);
    v6 = (struct s_1405f3dd0_1 *)a2->f0x0_64;
    *(ptr_u *)&local_1b8[72] = a2;
    sub_1405f3dd0(((struct s_14020bbd0_32 *)(local_1b8)), v6);
    v1->f0x337c0_64 = 0;
    *(ptr_u *)&local_1b8[104] = v1;
    *(ptr_u *)&local_1b8[80] = ((char *)((void *)v1)) + 0x33790;
    *(ptr_u *)&local_1b8[112] = ((char *)((void *)v1)) + 0x33798;
    v7 = a1->f0x4_32;
    if (v7 < 1) {
        *(uint64_u *)&local_1b8[64] = 0;
        *(uint64_u *)&local_1b8[48] = 0;
        *(uint64_u *)&local_1b8[88] = 0;
        *(uint64_u *)&local_1b8[56] = 0;
    } else {
        v8 = ((char *)((void *)a1)) + 16;
        *(uint64_u *)&local_1b8[56] = 0;
        *(uint64_u *)&local_1b8[48] = 0;
        *(uint64_u *)&local_1b8[88] = 0;
        *(uint64_u *)&local_1b8[64] = 0;
        *(ptr_u *)&local_1b8[120] = a1;
        *(ptr_u *)&local_238[80] = ((char *)((void *)v1)) + 0x308e0;
        v9 = 0;
        v10 = (uint64_t)&local_2b8;
        v11 = v7;
        do {
            v3 = v9 * 144;
            v12 = (uint64_t)v8 + v3;
            v13 = v12 + 32;
            v14 = *(uint128_t *)v13;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b133;
            v15 = v12 + 48;
            v16 = *(uint128_t *)v15;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v3 = v12;
                goto continue_b133;
            }
            v17 = v12 + 112;
            if (*(uint64_u *)v17 != 0 && *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_1b8[72] + 24) + 20) == 0) {
                v18 = *(uint32_u *)(*(uint64_u *)(v12 + 120) + 156);
                v19 = (uint64_t)v18 & 0x1ffff;
                if (v19 != 0x1ffff) {
                    v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                    if (v20 != NULL) {
                        v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                        if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                            v22 = v20->f0x30_32;
                            if ((v21 & v22) == v22) {
                                v23 = (void *)v20->f0x0_64;
                                if (v23 != NULL) {
                                    v24 = ((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32;
                                    if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v24)) + 48) & 0x1f)) & 1) {
                                        sub_1424cd8e0(((struct s_140003fc0_0 *)(*(uint64_u *)*(uint64_u *)&g_1492defb8)), ((struct s_1424cd8e0_1 *)(v24)));
                                        v16 = *(uint128_t *)v15;
                                        v14 = *(uint128_t *)v13;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            sub_144e2cc80(((struct s_1402b1050_0 *)(local_238)));
            *(uint8_t *)&local_238[72] = 4;
            v25 = *(uint128_t *)(v12 + 64);
            v26 = *(uint128_t *)(v12 + 80);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v25 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fsub32x4(v16, v14), v14);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v26 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fsub32x4(v14, v16), v16);
            }
            local_298 = v26;
            local_288 = v25;
            local_278 = v16;
            local_268 = v14;
            v27 = v10 - 48;
            *(ptr_u *)(v10 - 16) = &local_298;
            sub_144e2ccd0(((struct s_1402b1050_0 *)(local_238)), &local_268, &local_278, &local_288, __unset(stack_28));
            v28 = v1->f0x308d4_32;
            v29 = *(ptr_u *)&local_238[80];
            v1->f0x308d4_32 = v28 + 1;
            v30 = ((char *)(v29)) + (uint64_t)v28 * 80;
            sub_144e2cc80(((struct s_1402b1050_0 *)(v30)));
            v31 = *(v256_u *)local_238;
            v32 = *(v256_u *)&local_238[32];
            *(v256_u *)(((char *)(v30)) + 48) = *(v256_u *)&local_238[48];
            *(v256_u *)(((char *)(v30)) + 32) = v32;
            *(v256_u *)v30 = v31;
            v33 = ((struct s_143ab1260_37 *)(*(ptr_u *)v17));
            *(uint32_u *)&local_138[76] = v1->f0x308d4_32 - 1;
            if (__builtin_expect(!!(as_f32((uint32_t)v5) > 0.0f && v33 != NULL), 1)) {
                v34 = v9 == 0;
                if (v34) {
                    v35 = v12 + 120;
                    v36 = ((struct s_143ab1260_38 *)(*(ptr_u *)v35));
                    v37 = a1->f0x4_32;
                    *(uint64_u *)&local_1b8[24] = v35;
                    v38 = v36->f0xb0_64;
                    if (v38 != 0x7fffffff7fffffff) {
                        *(uint64_u *)&local_138[56] = v38;
                        v39 = v33->f0x40_8;
                        v40 = v39;
                        v41 = v33->f0x60_64;
                        if (__builtin_expect(!!((v39 & 1) != 0), 0)) {
                            v42 = ((struct s_14000cce0_39 *)(*(ptr_u *)local_1b8));
                            v43 = *(ptr_u *)&local_1b8[8];
                            *(ptr_u *)&local_138[64] = v42;
                            *(uint64_u *)&local_138[48] = v41;
                            v44 = (struct s_143ab1260_39 *)sub_1451f1f90(v42, v43, v41);
                            if (v44 == NULL) goto L_b43;
                            v44 = (struct s_143ab1260_39 *)sub_145333a50(((struct s_14000cce0_39 *)(*(uint64_u *)&local_138[64])), v44, 1);
                            if (v44 == NULL) goto L_b43;
                            v45 = v44->f0x98_32;
                            if (((uint8_t)v45 & 1) == 0) {
                                v44 = (struct s_143ab1260_39 *)(uint64_t)v45;
                                goto L_b43;
                            }
                            v44 = (struct s_143ab1260_39 *)(uint64_t)((v45 & 2) >> 1);
                            v41 = *(uint64_u *)&local_138[48];
                        } else {
                            v44 = (struct s_143ab1260_39 *)0x7fffffff7fffff01;
                        }
                        if ((uint8_t)(uint64_t)v44 != 0 && v33->f0x50_32 != -1 && v41 != -1 && v33->f0x84_32 != 0) {
                            v38 = *(uint64_u *)&local_138[56];
                            v46 = v33->f0x88_f32 - v33->f0x54_f32;
                            if (0.05f >= f32_max_x86(as_f32(as_u32(v46) ^ 0x80000000), v46)) goto L_b29;
                            goto L_b38;
                        }
                    L_b43:
                        if (v37 == 1) {
                            *(uint32_u *)&local_138[48] = 0;
                            goto L_b45;
                        }
                        *(uint32_u *)&local_138[48] = 0;
                        v38 = *(uint64_u *)&local_138[56];
                        goto L_b64;
                    }
                    if (__builtin_expect(!!(v36->f0xc0_64 == -1), 0)) {
                    L_b38:
                        if (v37 == 1) {
                            *(uint32_u *)&local_138[48] = 0;
                            goto L_b23;
                        }
                        *(uint32_u *)&local_138[48] = 0;
                        goto L_b64;
                    }
                    v44 = (struct s_143ab1260_39 *)0x7fffffff7fffffff;
                L_b29:
                    v47 = ((uint64_t)v44 & 0xffffffffffffff00) | 1;
                    if (v37 == 1) {
                        *(uint32_u *)&local_138[48] = v47;
                        *(uint64_u *)&local_1b8[88] = v12;
                        goto L_b23;
                    }
                    *(uint32_u *)&local_138[48] = v47;
                    *(uint64_u *)&local_1b8[88] = v12;
                L_b64:
                    v48 = v36->f0x9c_32;
                    *(uint32_u *)&local_138[64] = 0;
                    *(uint32_u *)&local_1b8[100] = v48;
                    v49 = sub_141239b90(v48, 0);
                    v50 = v49;
                    v51 = 0;
                    v52 = v37;
                    goto L_b65;
                }
                if ((uint64_t)v9 != a1->f0x4_32 - 1) goto L_b111;
                v53 = v12 + 120;
                v36 = ((struct s_143ab1260_38 *)(*(ptr_u *)v53));
                *(uint64_u *)&local_1b8[24] = v53;
                v38 = v36->f0xb0_64;
                *(uint32_u *)&local_138[48] = 0;
            L_b23:
                if (v38 == 0x7fffffff7fffffff) {
                    if (v36->f0xc8_64 != -1) {
                        v54 = 0x7fffffff7fffffff;
                        v38 = 0x7fffffff7fffffff;
                        goto L_b26;
                    }
                    v38 = 0x7fffffff7fffffff;
                    *(uint32_u *)&local_138[64] = 0;
                    goto L_b58;
                }
                *(uint64_u *)&local_138[56] = v38;
                v44 = (struct s_143ab1260_39 *)0x7fffffff7fffffff;
                v40 = v33->f0x40_8;
            L_b45:
                v55 = v33->f0x78_64;
                if ((v40 & 2) != 0) {
                    v56 = ((struct s_14000cce0_39 *)(*(ptr_u *)local_1b8));
                    v57 = (void *)sub_1451f1f90(v56, ((void *)(*(uint64_u *)&local_1b8[8])), v55);
                    if (v57 == NULL) {
                        v58 = 0;
                    } else {
                        v59 = (struct s_143ab1260_40 *)sub_145333a50(v56, v57, 1);
                        if (v59 == NULL) {
                            v58 = 0;
                        } else {
                            v60 = v59->f0x98_32;
                            if (__builtin_expect(!!(((uint8_t)v60 & 1) != 0), 0)) {
                                v58 = (v60 & 2) >> 1;
                            } else {
                                v58 = 0;
                            }
                        }
                    }
                } else {
                    v58 = 1;
                }
                if (v58 == 0) {
                    v38 = *(uint64_u *)&local_138[56];
                    *(uint32_u *)&local_138[64] = 0;
                    goto L_b58;
                }
                v38 = *(uint64_u *)&local_138[56];
                if (__builtin_expect(!!(v33->f0x68_32 == -1), 1)) {
                    *(uint32_u *)&local_138[64] = 0;
                    goto L_b58;
                }
                if (v55 == -1) {
                    *(uint32_u *)&local_138[64] = 0;
                    goto L_b58;
                }
                v61 = v33->f0x84_32;
                if (v61 == 0) {
                    *(uint32_u *)&local_138[64] = 0;
                    goto L_b58;
                }
                v54 = v61 - 1;
                v62 = *(float_u *)(((char *)((void *)v33)) + (v54 << 3) + 140) - v33->f0x6c_f32;
                if (!(0.05f >= f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62))) {
                    *(uint32_u *)&local_138[64] = 0;
                    goto L_b58;
                }
            L_b26:
                *(uint32_u *)&local_138[64] = (v54 & 0xffffffffffffff00) | 1;
                *(uint64_u *)&local_1b8[64] = v12;
            L_b58:
                v63 = v36->f0x9c_32;
                v49 = sub_141239b90(v63, 0);
                if (!v34) {
                    v64 = v49;
                    v65 = v36;
                    goto L_b88;
                }
                *(uint32_u *)&local_1b8[100] = v63;
                v50 = v49;
                v51 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                v52 = v63;
            L_b65:
                v66 = v33->f0x88_f32;
                v67 = v33->f0x3c_8 & 3;
                *(uint8_t *)&local_138[56] = v50;
                *(uint64_u *)&local_1b8[56] = (v49 & 0xffffffffffffff00) | (uint8_t)(v67 == 0);
                v68 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v66 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v66)), 0, 32)));
                if (v50 != 0) {
                    v69 = as_f32(v36->f0x8c_32);
                    v70 = v36->f0x84_f32;
                } else {
                    v69 = as_f32(v36->f0x88_32);
                    v70 = v36->f0x80_f32;
                }
                v71 = f32_fma(v69 - v70, v68, v70);
                v72 = v71;
                v73 = ((struct s_143ab1260_42 *)(*(ptr_u *)(*(uint64_u *)&local_1b8[72] + 8)));
                if (*(uint8_t *)&local_138[48] == 0) {
                    if (*(uint8_t *)*(uint64_u *)&local_1b8[32] == 0) {
                        v74 = !(v71 > as_f32((uint32_t)v5));
                        *(uint32_u *)&local_138[48] = v51;
                        sub_14354a240(((struct s_14014ede0_33 *)(local_138)));
                        *(uint32_u *)&local_138[16] = 0;
                        *(uint32_u *)&local_138[24] = ((uint32_t)v74 << 11) + 2048;
                        sub_14354a260(((struct s_140907750_32 *)(*(uint64_u *)&local_138[40])), local_138, *(uint32_u *)&local_138[76]);
                        v52 = (uint64_t)local_138;
                        v51 = *(uint32_u *)&local_138[48];
                    }
                    v64 = *(uint8_t *)&local_138[56];
                    v73->f0x35998_64 = 0xffffffffffffffff;
                } else {
                    *(ptr_u *)&local_1b8[40] = v73;
                    *(uint32_u *)&local_138[48] = v51;
                    if (v38 != 0x7fffffff7fffffff) {
                        v52 = *(uint64_u *)local_1b8;
                        *(uint64_u *)&local_238[104] = v33->f0x60_64;
                        v75 = (struct s_143ab1260_38 *)sub_145333a50(((struct s_14000cce0_39 *)(v52)), v36, 0);
                        if (v75 == NULL) {
                            v76 = v71;
                            v75 = v36;
                        } else if ((v75->f0x98_32 & 3) == 1) {
                            v76 = v71;
                            v75 = v36;
                        } else {
                            v77 = 0;
                            for (;;) {
                                v78 = *(uint8_t *)&local_138[56] != 0;
                                v76 = f32_max_x86(v72, f32_max_x86(*(float_u *)(v78 ? (uint64_t)&v75->f0x8c_32 : (uint64_t)&v75->f0x88_32), *(float_u *)(v78 ? (uint64_t)&v75->f0x84_32 : (uint64_t)&v75->f0x80_32)));
                                v72 = v76;
                                v79 = (struct s_143ab1260_38 *)sub_145333a50(((struct s_14000cce0_39 *)(v52)), v75, 0);
                                if (v79 == NULL) break;
                                if (v77 > 10) break;
                                if ((v79->f0x98_32 & 3) != 1) {
                                    v75 = v79;
                                    v77 = v77 + 1;
                                } else {
                                    break;
                                }
                            }
                        }
                        v71 = f32_max_x86(v71, v76);
                        v80 = *(uint64_u *)&local_238[104];
                    } else {
                        v80 = v36->f0xc0_64;
                        v75 = v36;
                    }
                    v81 = *(uint32_u *)&local_1b8[100];
                    if (!(v71 > as_f32((uint32_t)v5))) {
                        local_258 = v36->f0xa0_64;
                        if ((uint32_t)sub_143ab2750(v81, &local_258) == 0) {
                            v82 = sub_143ab2900(((void *)(*(uint64_u *)&local_1b8[40])), 0);
                            sub_14354a240(((struct s_14014ede0_33 *)(local_138)));
                            v64 = *(uint8_t *)&local_138[56];
                            *(uint32_u *)&local_138[16] = 0;
                            if ((uint8_t)v82 != 0) {
                                v83 = 32;
                                goto L_b85;
                            }
                            v83 = 64;
                            goto L_b85;
                        }
                    }
                    sub_14354a240(((struct s_14014ede0_33 *)(local_138)));
                    v64 = *(uint8_t *)&local_138[56];
                    *(uint32_u *)&local_138[16] = 0;
                    v83 = 32;
                L_b85:
                    *(uint32_u *)&local_138[24] = v83;
                    sub_14354a260(((struct s_140907750_32 *)(*(uint64_u *)&local_138[40])), local_138, *(uint32_u *)&local_138[76]);
                    v51 = *(uint32_u *)&local_138[48];
                    *(uint64_u *)(*(uint64_u *)&local_1b8[40] + 0x35998) = v80;
                    v36 = v75;
                }
                *(float_u *)(*(uint64_u *)&local_1b8[104] + 0x337c0) = v71;
                v33 = ((struct s_143ab1260_37 *)(*(ptr_u *)v17));
                if (__builtin_expect(!!((uint8_t)v51 == 0), 0)) {
                    v1 = ((struct s_143ab1260_32 *)(*(ptr_u *)&local_1b8[104]));
                    a1 = ((struct s_143aabb00_0 *)(*(ptr_u *)&local_1b8[120]));
                    goto L_b110;
                }
                v65 = v36;
                v36 = ((struct s_143ab1260_38 *)(*(ptr_u *)*(uint64_u *)&local_1b8[24]));
            L_b88:
                v84 = v33->f0x3c_32 & 3;
                v85 = *(float_u *)(((char *)((void *)v33)) + ((uint64_t)(v33->f0x84_32 - 1) << 3) + 140);
                *(uint64_u *)&local_1b8[48] = ((uint64_t)v84 & 0xffffffffffffff00) | (uint8_t)(v84 == 1);
                v86 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v85 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v85)), 0, 32)));
                v87 = v64 != 0;
                if (__builtin_expect(!!(v87), 0)) {
                    v88 = as_f32(v36->f0x8c_32);
                    v89 = v36->f0x84_f32;
                } else {
                    v88 = as_f32(v36->f0x88_32);
                    v89 = v36->f0x80_f32;
                }
                v90 = f32_fma(v88 - v89, v86, v89);
                v91 = v90;
                v92 = ((struct s_143ab1260_46 *)(*(ptr_u *)(*(uint64_u *)&local_1b8[72] + 8)));
                if ((uint8_t)*(uint32_u *)&local_138[64] == 0) {
                    if (*(uint8_t *)*(uint64_u *)&local_1b8[32] == 0) {
                        v93 = !(v90 > as_f32((uint32_t)v5));
                        sub_14354a240(((struct s_14014ede0_33 *)(local_138)));
                        *(uint32_u *)&local_138[16] = 0x3f800000;
                        *(uint32_u *)&local_138[24] = ((uint32_t)v93 << 11) + 2048;
                        sub_14354a260(((struct s_140907750_32 *)(*(uint64_u *)&local_138[40])), local_138, *(uint32_u *)&local_138[76]);
                    }
                    v1 = ((struct s_143ab1260_32 *)(*(ptr_u *)&local_1b8[104]));
                    a1 = ((struct s_143aabb00_0 *)(*(ptr_u *)&local_1b8[120]));
                    v92->f0x359a0_64 = 0xffffffffffffffff;
                    v1->f0x337c4_f32 = v90;
                    v33 = ((struct s_143ab1260_37 *)(*(ptr_u *)v17));
                } else {
                    *(ptr_u *)&local_138[56] = v92;
                    if (v36->f0xb0_64 != 0x7fffffff7fffffff) {
                        v94 = ((struct s_14000cce0_39 *)(*(ptr_u *)local_1b8));
                        *(uint64_u *)&local_138[64] = v33->f0x78_64;
                        v95 = (struct s_143ab1260_47 *)sub_145333a50(v94, v65, 1);
                        if (v95 == NULL) {
                            v96 = v90;
                        } else {
                            v97 = 0;
                            for (;;) {
                                if ((v95->f0x98_32 & 3) == 1) {
                                    v96 = v91;
                                    break;
                                }
                                v96 = f32_max_x86(v91, f32_max_x86(*(float_u *)(v87 ? (uint64_t)v95 + 140 : (uint64_t)v95 + 136), *(float_u *)(v87 ? (uint64_t)v95 + 132 : (uint64_t)v95 + 128)));
                                v91 = v96;
                                v95 = (struct s_143ab1260_47 *)sub_145333a50(v94, v95, 1);
                                if (v95 == NULL) break;
                                if ((uint32_t)v97 < 11) {
                                    v97 = (uint32_t)(v97 + 1);
                                } else {
                                    break;
                                }
                            }
                        }
                        v90 = f32_max_x86(v90, v96);
                        v98 = *(uint64_u *)&local_138[64];
                    } else {
                        v98 = v36->f0xc8_64;
                    }
                    v1 = ((struct s_143ab1260_32 *)(*(ptr_u *)&local_1b8[104]));
                    a1 = ((struct s_143aabb00_0 *)(*(ptr_u *)&local_1b8[120]));
                    if (!(v90 > as_f32((uint32_t)v5))) {
                        v99 = v36->f0x9c_32;
                        local_248 = v36->f0xa0_64;
                        if ((uint32_t)sub_143ab2750(v99, &local_248) == 0) {
                            v100 = sub_143ab2900(((void *)(*(uint64_u *)&local_138[56])), 1);
                            sub_14354a240(((struct s_14014ede0_33 *)(local_138)));
                            *(uint32_u *)&local_138[16] = 0x3f800000;
                            a1 = ((struct s_143aabb00_0 *)(*(ptr_u *)&local_1b8[120]));
                            if ((uint8_t)v100 != 0) {
                                v101 = 32;
                                goto L_b108;
                            }
                            v101 = 64;
                            goto L_b108;
                        }
                    }
                    sub_14354a240(((struct s_14014ede0_33 *)(local_138)));
                    *(uint32_u *)&local_138[16] = 0x3f800000;
                    v101 = 32;
                L_b108:
                    *(uint32_u *)&local_138[24] = v101;
                    sub_14354a260(((struct s_140907750_32 *)(*(uint64_u *)&local_138[40])), local_138, *(uint32_u *)&local_138[76]);
                    *(uint64_u *)(*(uint64_u *)&local_138[56] + 0x359a0) = v98;
                    v1->f0x337c4_f32 = v90;
                    v33 = ((struct s_143ab1260_37 *)(*(ptr_u *)v17));
                }
            }
        L_b110:
            if (v33 != NULL) {
            L_b111:
                if ((v33->f0x40_8 & 3) != 0) {
                    v102 = ((struct s_140015330_32 *)(*(ptr_u *)(v12 + 120)));
                    __chkstk();
                    v103 = v1->f0x31330_32;
                    v104 = (void *)v1->f0x31338_64;
                    v105 = *(uint32_u *)&local_138[76];
                    *(uint64_u *)(v10 - 64) = v27;
                    *(uint32_u *)(v10 - 56) = 6;
                    sub_14354a4e0(v103, v104, ((struct s_140003fc0_0 *)(local_1c8)), v105, __unset(stack_28), __unset(stack_30));
                    v106 = ((struct s_140081150_36 *)(*(ptr_u *)v17));
                    v107 = v106->f0x40_8;
                    if ((v107 & 1) == 0) {
                        v108 = v107;
                    } else {
                        v109 = *(uint32_u *)&local_1c8[4];
                        if (v109 == 0) {
                            v110 = 0;
                        } else {
                            v111 = *(ptr_u *)&local_1c8[8];
                            v112 = 0;
                            for (;;) {
                                v110 = *(uint64_u *)(((char *)(v111)) + (v112 << 3));
                                if (1.1920929e-7f >= *(float_u *)(v110 + 16)) break;
                                v112 = v112 + 1;
                                if (v109 == v112) {
                                    v110 = 0;
                                    break;
                                }
                            }
                        }
                        sub_14354a240(((struct s_14014ede0_33 *)(local_138)));
                        v113 = v110 == 0 ? (uint64_t)local_138 : v110;
                        *(uint32_u *)(v113 + 16) = 0;
                        *(uint32_u *)(v113 + 24) = 512;
                        if (__builtin_expect(!!(v110 == 0), 0)) {
                            sub_14354a260(((struct s_140907750_32 *)(*(uint64_u *)&local_138[40])), local_138, *(uint32_u *)&local_138[76]);
                        }
                        a1 = ((struct s_143aabb00_0 *)(*(ptr_u *)&local_1b8[120]));
                        *(uint64_u *)*(uint64_u *)&local_1b8[80] = v102->f0xb0_64;
                        v114 = ((struct s_140081150_36 *)(*(ptr_u *)v17));
                        v108 = v114->f0x40_8;
                    }
                    if ((v108 & 2) == 0) {
                        v10 = v27;
                    } else {
                        v115 = *(uint32_u *)&local_1c8[4];
                        if (v115 == 0) {
                            v116 = 0;
                        } else {
                            v117 = *(ptr_u *)&local_1c8[8];
                            v118 = 0;
                            for (;;) {
                                v116 = *(uint64_u *)(((char *)(v117)) + (v118 << 3));
                                if (*(float_u *)(v116 + 16) >= 0.9999999f) break;
                                v118 = v118 + 1;
                                if (v115 == v118) {
                                    v116 = 0;
                                    break;
                                }
                            }
                        }
                        sub_14354a240(((struct s_14014ede0_33 *)(local_138)));
                        v119 = v116 == 0 ? (uint64_t)local_138 : v116;
                        *(uint32_u *)(v119 + 16) = 0x3f800000;
                        *(uint32_u *)(v119 + 24) = 512;
                        if (v116 == 0) {
                            sub_14354a260(((struct s_140907750_32 *)(*(uint64_u *)&local_138[40])), local_138, *(uint32_u *)&local_138[76]);
                        }
                        a1 = ((struct s_143aabb00_0 *)(*(ptr_u *)&local_1b8[120]));
                        *(uint64_u *)*(uint64_u *)&local_1b8[112] = v102->f0xb0_64;
                        v10 = v27;
                    }
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(v12 + 96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    sub_14354a240(((struct s_14014ede0_33 *)(local_138)));
                    *(uint32_u *)&local_138[16] = 0;
                    *(uint32_u *)&local_138[24] = 1024;
                    sub_14354a260(((struct s_140907750_32 *)(*(uint64_u *)&local_138[40])), local_138, *(uint32_u *)&local_138[76]);
                    v12 = (uint64_t)local_138;
                }
            }
            v11 = a1->f0x4_32;
            v3 = v12;
        continue_b133:
            v9 = v9 + 1;
        } while (v9 < v11);
    }
    v120 = ((struct s_143ab1260_52 *)(*(ptr_u *)&local_1b8[88]));
    v121 = ((struct s_143ab1260_53 *)(*(ptr_u *)&local_1b8[64]));
    v122 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_238[88]));
    if (((uint64_t)v120 | (uint64_t)v121) != 0) {
        v123 = v120 == NULL;
        if (!v123) {
            v124 = (struct s_143ab1260_54 *)v120->f0x70_64;
            if (__builtin_expect(!!(v124 != NULL), 0)) {
                v125 = (void *)v120->f0x78_64;
                if (v125 != NULL) {
                    if (__builtin_expect(!!((v124->f0x38_8 & 0x30) == 0), 1)) {
                        if (v121 != NULL) {
                            v126 = (struct s_143ab1260_55 *)v121->f0x70_64;
                            if ((void *)v124 == v126) goto L_b150;
                        }
                        v127 = v124->f0x54_f32;
                        if (v127 >= 0.0f) {
                            v128 = (uint128_t)as_u32(v127 - v124->f0x34_f32);
                            v129 = v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v125)) + 16), *(uint128_u *)v125));
                            v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
                            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                            if (0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)))) {
                                v1->f0x35940_8 = v1->f0x35940_8 | 1;
                            }
                        }
                    } else {
                        v1->f0x35940_8 = v1->f0x35940_8 | 1;
                    }
                }
            }
        }
        if (v121 == NULL) goto L_b158;
        v126 = (struct s_143ab1260_55 *)v121->f0x70_64;
    L_b150:
        if (v126 != NULL) {
            v132 = (void *)v121->f0x78_64;
            if (v132 != NULL) {
                if (__builtin_expect(!!(v126->f0x38_8 > 63), 0)) {
                    v1->f0x35940_8 = v1->f0x35940_8 | 2;
                } else if (v123 || (uint64_t)v126 != v120->f0x70_64) {
                    v133 = v126->f0x6c_f32;
                    if (1.0f >= v133 && (v134 = (uint128_t)as_u32(v133 - v126->f0x34_f32), v135 = v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v132)) + 16), *(uint128_u *)v132)), v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7), v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7)), 0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7))))) {
                        v1->f0x35940_8 = v1->f0x35940_8 | 2;
                    }
                }
            }
        }
    }
L_b158:
    if (__builtin_expect(!!(*(uint64_u *)*(uint64_u *)&local_1b8[80] != -1 || *(uint64_u *)*(uint64_u *)&local_1b8[112] != -1), 1)) {
        v138 = ((struct s_14000bb80_33 *)(*(ptr_u *)(*(uint64_u *)&local_1b8[72] + 16)));
        v139 = ((char *)((void *)v138)) + 32;
        v140 = v138->f0x24_32;
        do {
            v140 = v140 - 1;
            *(uint32_u *)local_138 = v140;
        } while ((int32_t)v140 >= 0 && (*(uint8_t *)(v138->f0x28_64 + (uint64_t)((uint32_t)v140 & 0x7fffffff) * 192 + 57) & 2) != 0);
        v141 = *(uint64_u *)&local_1b8[112];
        *(uint64_u *)local_238 = *(uint64_u *)&local_1b8[80];
        *(uint64_u *)&local_238[8] = v141;
        v142 = *(uint64_u *)&local_238[96];
        *(ptr_u *)&local_238[24] = v139;
        *(ptr_u *)&local_238[16] = local_1b8;
        *(ptr_u *)&local_238[32] = local_138;
        *(uint64_u *)&local_238[40] = v142;
        v143 = 1;
        sub_143ab2950(local_238, (v140 & 0xffffffffffffff00) | 1);
        sub_143ab2950(local_238, 0);
    } else {
        v143 = 0;
    }
    if (0.12f > as_f32((uint32_t)sub_140e1b3f0(v122))) {
        v144 = *(uint64_u *)&local_1b8[48];
        if (__builtin_expect(!!((*(uint8_t *)&local_1b8[56] & 1) != 0 || (v144 & 1) != 0), 1)) {
            v145 = v144 & 1;
            v146 = *(uint64_u *)*(uint64_u *)&local_1b8[112];
        } else {
            if (v143 == 0) goto L_b173;
            v146 = *(uint64_u *)*(uint64_u *)&local_1b8[112];
            v147 = v146 == -1;
            if ((v147 | (*(uint64_u *)*(uint64_u *)&local_1b8[80] == -1)) != 1) goto L_b173;
            v145 = v147;
        }
        sub_14354a240(((struct s_14014ede0_33 *)(local_238)));
        if (v145 == 0) {
            v148 = 0;
        } else {
            v148 = 0x3f800000;
        }
        *(uint32_u *)&local_238[16] = v148;
        *(uint32_u *)&local_238[24] = 8192;
        if (v146 != -1) {
            v149 = 0;
            sub_14354a260(((struct s_140907750_32 *)(*(uint64_u *)&local_138[40])), local_238, v149);
        } else {
            v150 = v1->f0x308d4_32 - 1;
            sub_14354a260(((struct s_140907750_32 *)(*(uint64_u *)&local_138[40])), local_238, v150);
        }
    }
L_b173:
    v151 = v1->f0x31330_32;
    v153 = v151 << 4;
    v152 = (void *)v1->f0x31338_64;
    if (v153 == 0) {
        v154 = 0;
    } else {
        v154 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v152)) + (uint64_t)(v154 >> 4) * 5136 + (v154 & 0xf)))) break;
            v155 = v154 + 1;
            if (v153 == v155) {
                v154 = v153;
                break;
            }
            v154 = v155;
        }
    }
    v156 = (uint64_t)(v151 & 0xfffffff) * 5136;
    v157 = (uint64_t)(v154 >> 4) * 5136 + (v154 & 0xf) * 320;
    if (v157 != v156) {
        v158 = v156 + 16;
        v159 = v157 + 16;
        do {
            v160 = ((char *)(v152)) + v159;
            v161 = *(uint32_u *)(((char *)(v160)) + 20);
            sub_143ab2e40(((char *)(v160)) + 32, ((struct s_140756640_36 *)(((char *)(v160)) + (v161 << 5) + 32)), v161);
            if (v154 == v153) {
                v162 = v153;
                goto continue_b189;
            }
            v162 = v154 + 1;
            for (;;) {
                v163 = v162 == v153;
                if (v162 >= v153) {
                    if (v163) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v152)) + (uint64_t)(v162 >> 4) * 5136 + (v162 & 0xf)))) goto continue_b189;
                v162 = v162 + 1;
            }
            v162 = v153;
        continue_b189:
            v159 = (uint64_t)(v162 >> 4) * 5136 + (v162 & 0xf) * 320 + 16;
            v154 = v162;
        } while (v159 != v158);
    }
    v164 = ((struct s_140e17600_35 *)(*(ptr_u *)&local_1b8[104]));
    v165 = v164->f0x308d4_32;
    if (v165 >= 1) {
        v166 = as_f32((uint32_t)sub_140e1b3f0(v122));
        if (0.05f > v166) {
            v167 = ((char *)((void *)v164)) + (uint64_t)(uint32_t)(v165 - 1) * 80 + 0x308e0;
            v168 = ((char *)((void *)v164)) + 0x308e0;
            sub_145149940(((struct s_1402b1050_0 *)(v168)), local_238, 0);
            sub_145149940(((struct s_1402b1050_0 *)(v167)), local_138, 3);
            v169 = *(uint128_t *)local_238;
            v170 = *(uint128_t *)local_138;
            v171 = v_fsub32x4(v170, v169);
            v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
            v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
            v175 = rsqrtps(v174);
            v176 = (uint128_t)as_u32(f32_fma(v166, -0.5f, 0.025f));
            v177 = v_fmul32x4(v_fmul32x4(v171, v_shuffle32x4(v176, v176, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v175, v175), v174), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v175, v175));
            local_2b8 = v_fsub32x4(v169, v177);
            ((void (*)(FD_ANYARGS))sub_140514800)(v168, &local_2b8, 3);
            local_2a8 = v_fadd32x4(v177, v170);
            sub_1411c77b0(((struct s_1402b1050_0 *)(v167)), &local_2a8);
        }
    }
    return;
}

int32_t sub_143ab2750(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v9;
    struct s_143ab2750_32 *v2;
    void *v5, *v6;
    struct s_143ab2750_33 *v7;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t local_2c;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    v7 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v6)) + 32)));
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(uint128_t *)a2;
    local_2c = 0;
    if ((uint8_t)sub_141239b90(a1, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143ab3b40(v7->f0x60_64, &local_2c) == 0) {
        return 0;
    }
    v9 = local_2c;
    if (v9 == 7) {
        return 1;
    }
    v10 = *(uint128_t *)(((char *)(v6)) + 80);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    v16 = (uint64_t)v15;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fmul32x4(v15, v8));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if ((((uint8_t)v9 & 1) == 0 || !(as_f32((uint32_t)v22) > 0.4f)) && (((uint8_t)v9 & 2) == 0 || !(-0.4f > as_f32((uint32_t)v22)))) {
        if (((uint8_t)v9 & 4) == 0) {
            return 0;
        }
        if (!(0.4f >= f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22)))) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_143ab2900(void *a1, int32_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)(a1)) + (int64_t)a2 * 272 + 0x333c0;
    sub_140066dc0(((struct s_140066dc0_0 *)(v1)));
    v2 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
}

void sub_143ab2950(void *a1, uint32_t a2)
{
    uint8_t v1, v33;
    uint64_t v2, v3, v18, v40, v42, v49, v53;
    void *v4, *v36, *v38, *v41, *v44, *v46, *v48, *v50, *v52, *v54, *v56;
    struct s_143ab2950_32 *v5, *v37;
    struct s_1451f2080_0 *v6, *v45;
    struct s_143ab2950_33 *v7, *v8, *v32;
    uint32_t v9, v17, v35, v39;
    uint128_t v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30;
    float v16, v23, v31;
    struct s_143ab2950_34 *v34;
    uint32_t v43;
    struct s_143ab2950_35 *v47;
    struct s_143ab2950_36 *v51;
    struct s_143ab2950_37 *v55;
    uint8_t local_108[8];
    uint8_t local_100[4];
    uint8_t local_fc[4];
    uint128_t local_f8;

    v1 = (uint8_t)a2 ^ 1;
    v2 = (uint64_t)v1 << 3;
    v3 = *(uint64_u *)*(uint64_u *)(((char *)(a1)) + v2);
    if (v3 == -1) {
        return;
    }
    v4 = ((char *)(a1)) + 16;
    v5 = ((struct s_140336270_3 *)(*(ptr_u *)v4));
    v6 = (struct s_1451f2080_0 *)v5->f0x0_64;
    v7 = (struct s_143ab2950_33 *)sub_1451f1f90(v6, ((void *)(v5->f0x8_64)), v3);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_143ab2950_33 *)sub_145333a50(v6, v7, v1);
    if (v8 == NULL) {
        return;
    }
    *(uint32_u *)local_108 = a2;
    v9 = (uint32_t)128 << ((uint8_t)a2 & 0x1f);
    v10 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v7)) + 16), *(uint128_u *)v7), 0, 0, 1, 6, 3);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    v16 = 1.0f;
    v17 = 0;
    v18 = 0xffffffffffffffff;
    do {
        local_f8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_145333170(v7, v8, &local_f8, local_fc, ((uint64_t)(local_100)));
        v19 = local_f8;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v15 = v19;
        } else {
            v20 = v_fsub32x4(v19, v15);
            v21 = v_fmul32x4(v20, v20);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32(rsqrtss((uint32_t)v22));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(v23 * v23 * as_f32((uint32_t)v22), -0.5f, 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32))) > 0.45f) break;
        }
        if ((v8->f0x98_32 & v9) != 0) {
            v24 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v8)) + 16), *(uint128_u *)v8);
            v25 = v_shuffle32x4(v24, 0, 0, 1, 6, 3);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v24));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            if (v16 > v31) {
                v16 = v31;
                v18 = v8->f0xb0_64;
            }
        }
        v32 = (struct s_143ab2950_33 *)sub_145333a50(((struct s_14000cce0_39 *)(*(uint64_u *)*(uint64_u *)v4)), v8, v1);
        if (v17 > 3) break;
        v7 = v8;
        v17 = v17 + 1;
        v8 = v32;
    } while (v8 != NULL);
    v33 = *(uint32_u *)local_108;
    if (v18 == -1) {
        return;
    }
    v34 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a1)) + 24)));
    v35 = v34->f0x4_32;
    if (v35 == 0) {
        return;
    }
    v36 = (void *)v34->f0x8_64;
    v37 = ((struct s_140336270_3 *)(*(ptr_u *)v4));
    v38 = *(ptr_u *)(((char *)(a1)) + 32);
    v39 = (uint32_t)v33 + 1;
    v40 = ((uint64_t)v35 << 6) + ((uint64_t)v35 << 7);
    v41 = v36;
    v42 = v40;
    for (;;) {
        if (v18 != *(uint64_u *)v41) goto continue_143ab2c12;
        v43 = ((int64_t)((uint64_t)v41 - (uint64_t)v36) >> 6) * -6148914691236517205;
        if (v43 >= 0 && *(int32_u *)v38 >= v43) break;
    L_b22:
        v44 = (void *)v37->f0x8_64;
        v45 = (struct s_1451f2080_0 *)v37->f0x0_64;
        *(ptr_u *)local_108 = v38;
        v46 = (void *)sub_1451f1f90(v45, v44, v18);
        if (v46 == NULL) {
            return;
        }
        v47 = (struct s_143ab2950_35 *)sub_145333a50(v45, v46, v1);
        if (v47 == NULL) {
            return;
        }
        v18 = v47->f0xb0_64;
        v48 = v36;
        v49 = v40;
        for (;;) {
            if (v18 != *(uint64_u *)v48) goto continue_143ab2c93;
            v43 = ((int64_t)((uint64_t)v48 - (uint64_t)v36) >> 6) * -6148914691236517205;
            if (v43 < 0 || *(int32_u *)*(uint64_u *)local_108 < v43) break;
            goto break_b46;
        continue_143ab2c93:
            if (v49 == 192) break;
            v48 = ((char *)(v48)) + 192;
            v49 = v49 - 192;
        }
        v50 = (void *)sub_1451f1f90(v45, v44, v18);
        if (v50 == NULL) {
            return;
        }
        v51 = (struct s_143ab2950_36 *)sub_145333a50(v45, v50, v1);
        if (v51 == NULL) {
            return;
        }
        v18 = v51->f0xb0_64;
        v52 = v36;
        v53 = v40;
        for (;;) {
            if (v18 != *(uint64_u *)v52) goto continue_143ab2d0c;
            v43 = ((int64_t)((uint64_t)v52 - (uint64_t)v36) >> 6) * -6148914691236517205;
            if (v43 < 0 || *(int32_u *)*(uint64_u *)local_108 < v43) break;
            goto break_b46;
        continue_143ab2d0c:
            if (v53 == 192) break;
            v52 = ((char *)(v52)) + 192;
            v53 = v53 - 192;
        }
        v54 = (void *)sub_1451f1f90(v45, v44, v18);
        if (v54 == NULL) {
            return;
        }
        v55 = (struct s_143ab2950_37 *)sub_145333a50(v45, v54, v1);
        if (v55 == NULL) {
            return;
        }
        v18 = v55->f0xb0_64;
        v56 = v36;
        while (v18 != *(uint64_u *)v56) {
            if (v40 == 192) {
                return;
            }
            v56 = ((char *)(v56)) + 192;
            v40 = v40 - 192;
        }
        v43 = ((int64_t)((uint64_t)v56 - (uint64_t)v36) >> 6) * -6148914691236517205;
        if (v43 >= 0 && *(int32_u *)*(uint64_u *)local_108 >= v43) break;
        return;
    continue_143ab2c12:
        if (v42 == 192) goto L_b22;
        v41 = ((char *)(v41)) + 192;
        v42 = v42 - 192;
    }
break_b46:
    if ((*(uint8_t *)(((char *)(v36)) + (uint64_t)((uint32_t)v43 & 0x7fffffff) * 192 + 64) & v39) != 0) {
        *(uint64_u *)(*(uint64_u *)(((char *)(a1)) + 40) + v2 + 9264) = v18;
    }
    return;
}

void sub_143ab2e40(void *a1, struct s_143ab2e40_1 *a2, uint64_t a3)
{
    int64_t v1, v4, v6, v7, v8, v12, v16, v17, v31, v38, v45, v73, v74, v84, v85, v102;
    struct s_143ab2e40_1 *v2, *v28, *v52, *v65, *v161, *v171, *v180, *v184;
    int64_t v3, v5, v14, v15, v23, v33, v34, v35, v36, v37, v39, v46, v53;
    void *v9, *v18, *v20, *v24, *v27, *v40, *v42, *v47, *v50, *v51, *v55, *v58, *v71, *v75, *v76, *v78,
        *v80, *v95, *v96, *v98, *v110, *v111, *v112, *v114, *v116, *v118, *v151, *v160, *v188, *v189,
        *v191, *v200, *v201, *v204;
    uint128_t v10, v29, v194;
    float v11, v19, v21, v25, v30, v41, v43, v48, v54, v56, v61, v63, v67, v68, v72, v77, v86, v89, v90,
        v93, v97, v103, v106, v107, v113, v117, v122, v125, v126, v129, v130, v134, v136, v139, v140,
        v143, v144, v152, v153, v162, v163, v172, v173, v190, v192, v198, v202;
    uint32_t v13, v22, v26, v32, v44, v49, v57, v59, v60, v64, v69, v79, v81, v82, v87, v91, v94, v99,
        v100, v104, v108, v115, v119, v120, v123, v127, v131, v132, v133, v137, v141, v145, v146, v148,
        v150, v154, v155, v157, v159, v164, v165, v167, v169, v174, v175, v177, v179, v193, v195, v196,
        v197, v199, v203;
    v256_t v62, v66, v70, v83, v88, v92, v101, v105, v109, v121, v124, v128, v135, v138, v142, v170, v181,
        v182, v183, v185, v186, v187;
    bool v147, v149, v156, v158, v166, v168, v176, v178;
    uint8_t local_98[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        do {
            v3 = v1 >> 6;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 5) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 5) + (uint64_t)a1;
                v7 = (v5 << 5) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = ((char *)(a1)) + (v8 << 5);
                    v10 = *(uint128_t *)v9;
                    v11 = *(float_u *)(((char *)(v9)) + 16);
                    v12 = *(uint64_u *)(((char *)(v9)) + 20);
                    v13 = *(uint32_u *)(((char *)(v9)) + 28);
                    if (v3 > v5) {
                        v14 = v8;
                    } else {
                        v15 = v8;
                        do {
                            v16 = v15 << 1;
                            v17 = v16 + 2;
                            v14 = v16 + 1;
                            v18 = ((char *)(a1)) + (v17 << 5);
                            v19 = *(float_u *)(((char *)(v18)) + 16);
                            v20 = ((char *)(a1)) + (v14 << 5);
                            v21 = *(float_u *)(((char *)(v20)) + 16);
                            v22 = v21 > v19;
                            if ((uint8_t)(f32_unordered(v19, v21) ? v22 : (f32_lessgreater(v19, v21) ? v22 : (uint32_t)(*(uint32_u *)(((char *)(v18)) + 24) < *(uint32_u *)(((char *)(v20)) + 24)))) == 0) {
                                v14 = v17;
                            }
                            *(v256_u *)(((char *)(a1)) + (v15 << 5)) = *(v256_u *)(((char *)(a1)) + (v14 << 5));
                            v15 = v14;
                        } while (v15 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v14 == v5) {
                        *(v256_u *)v7 = *(v256_u *)v6;
                        v14 = v4;
                    }
                    if (v14 >= v3) {
                        for (;;) {
                            v23 = (v14 - 1) >> 1;
                            v24 = ((char *)(a1)) + (v23 << 5);
                            v25 = *(float_u *)(((char *)(v24)) + 16);
                            v26 = v11 > v25;
                            if ((uint8_t)(f32_unordered(v11, v25) ? v26 : (f32_lessgreater(v11, v25) ? v26 : (uint32_t)(*(uint32_u *)(((char *)(v24)) + 24) < (uint32_t)(v12 >> 32)))) != 1) break;
                            *(v256_u *)(((char *)(a1)) + (v14 << 5)) = *(v256_u *)v24;
                            if (v23 < v3) {
                                v14 = v23;
                                break;
                            }
                            v14 = v23;
                        }
                    }
                    v27 = ((char *)(a1)) + (v14 << 5);
                    *(uint128_t *)v27 = v10;
                    *(float_u *)(((char *)(v27)) + 16) = v11;
                    *(uint64_u *)(((char *)(v27)) + 20) = v12;
                    *(uint32_u *)(((char *)(v27)) + 28) = v13;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                for (;;) {
                    v28 = ((struct s_140756640_36 *)(((char *)((void *)a2)) - 32));
                    v29 = *(uint128_t *)v28;
                    v30 = *(float_u *)(((char *)((void *)a2)) - 16);
                    v31 = *(uint64_u *)(((char *)((void *)a2)) - 12);
                    v32 = *(uint32_u *)(((char *)((void *)a2)) - 4);
                    *(v256_u *)v28 = *(v256_u *)a1;
                    v33 = (uint64_t)v28 - (uint64_t)a1;
                    v34 = (v33 >> 5) - 1;
                    v35 = v34 >> 1;
                    if (v35 < 1) {
                        v36 = 0;
                    } else {
                        v37 = 0;
                        do {
                            v38 = v37 << 1;
                            v39 = v38 + 2;
                            v36 = v38 + 1;
                            v40 = ((char *)(a1)) + (v39 << 5);
                            v41 = *(float_u *)(((char *)(v40)) + 16);
                            v42 = ((char *)(a1)) + (v36 << 5);
                            v43 = *(float_u *)(((char *)(v42)) + 16);
                            v44 = v43 > v41;
                            if ((uint8_t)(f32_unordered(v41, v43) ? v44 : (f32_lessgreater(v41, v43) ? v44 : (uint32_t)(*(uint32_u *)(((char *)(v40)) + 24) < *(uint32_u *)(((char *)(v42)) + 24)))) == 0) {
                                v36 = v39;
                            }
                            *(v256_u *)(((char *)(a1)) + (v37 << 5)) = *(v256_u *)(((char *)(a1)) + (v36 << 5));
                            v37 = v36;
                        } while (v37 < v35);
                    }
                    if (((uint8_t)v33 & 0x20) == 0 && v36 == v35) {
                        *(v256_u *)(((char *)(a1)) + (v35 << 5)) = *(v256_u *)(((char *)(a1)) + (v34 << 5));
                        v36 = v34;
                    }
                    if (v36 < 1) goto continue_b110;
                    for (;;) {
                        v45 = v36 - 1;
                        v46 = v45 >> 1;
                        v47 = ((char *)(a1)) + (v46 << 5);
                        v48 = *(float_u *)(((char *)(v47)) + 16);
                        v49 = v30 > v48;
                        if ((uint8_t)(f32_unordered(v30, v48) ? v49 : (f32_lessgreater(v30, v48) ? v49 : (uint32_t)(*(uint32_u *)(((char *)(v47)) + 24) < (uint32_t)(v31 >> 32)))) != 1) break;
                        *(v256_u *)(((char *)(a1)) + (v36 << 5)) = *(v256_u *)v47;
                        if (v45 <= 1) {
                            v36 = 0;
                            break;
                        }
                        v36 = v46;
                    }
                continue_b110:
                    v50 = ((char *)(a1)) + (v36 << 5);
                    *(uint128_t *)v50 = v29;
                    *(float_u *)(((char *)(v50)) + 16) = v30;
                    *(uint64_u *)(((char *)(v50)) + 20) = v31;
                    *(uint32_u *)(((char *)(v50)) + 28) = v32;
                    if (v33 <= 32) {
                        return;
                    }
                    a2 = v28;
                }
            }
            v51 = ((char *)((void *)a2)) - 32;
            v52 = ((struct s_140756640_36 *)(((char *)(a1)) + (v3 << 5)));
            v53 = (int64_t)((uint64_t)v51 - (uint64_t)a1) >> 5;
            if (v53 < 41) {
                v54 = v52->f0x10_f32;
                v55 = ((char *)(a1)) + 16;
                v56 = *(float_u *)v55;
                v57 = v52->f0x18_32;
                v58 = ((char *)(a1)) + 24;
                v59 = v56 > v54;
                if ((uint8_t)(f32_unordered(v54, v56) ? v59 : (f32_lessgreater(v54, v56) ? v59 : (uint32_t)(v57 < *(uint32_u *)v58))) != 1) {
                    v60 = v57;
                    v61 = v54;
                } else {
                    v62 = *(v256_u *)v52;
                    *(v256_u *)local_98 = v62;
                    *(v256_u *)a1 = v62;
                    *(v256_u *)v52 = *(v256_u *)a1;
                    v60 = v52->f0x18_32;
                    v61 = v52->f0x10_f32;
                }
                v63 = *(float_u *)(((char *)((void *)a2)) - 16);
                v64 = v61 > v63;
                if ((uint8_t)(f32_unordered(v61, v63) ? v64 : (f32_lessgreater(v61, v63) ? v64 : (uint32_t)(*(uint32_u *)(((char *)((void *)a2)) - 8) < v60))) != 1) {
                    v65 = v52;
                } else {
                    v66 = *(v256_u *)v51;
                    *(v256_u *)local_98 = v66;
                    *(v256_u *)v52 = v66;
                    *(v256_u *)v51 = *(v256_u *)v52;
                    v68 = *(float_u *)v55;
                    v67 = v52->f0x10_f32;
                    v69 = v68 > v67;
                    if ((uint8_t)(f32_unordered(v67, v68) ? v69 : (f32_lessgreater(v67, v68) ? v69 : (uint32_t)(v52->f0x18_32 < *(uint32_u *)v58))) != 1) {
                        v65 = v52;
                    } else {
                        v70 = *(v256_u *)v52;
                        *(v256_u *)local_98 = v70;
                        *(v256_u *)a1 = v70;
                        *(v256_u *)v52 = *(v256_u *)a1;
                        v65 = v52;
                    }
                }
            } else {
                v71 = ((char *)(a1)) + 16;
                v72 = *(float_u *)v71;
                v73 = (uint64_t)(v53 + 1) >> 3;
                v74 = v73 << 5;
                v75 = ((char *)(a1)) + v74;
                v76 = ((char *)(v75)) + 16;
                v77 = *(float_u *)v76;
                v78 = ((char *)(v75)) + 24;
                v79 = *(uint32_u *)v78;
                v80 = ((char *)(a1)) + 24;
                v81 = v72 > v77;
                if (__builtin_expect(!!((uint8_t)(f32_unordered(v77, v72) ? v81 : (f32_lessgreater(v77, v72) ? v81 : (uint32_t)(v79 < *(uint32_u *)v80))) != 1), 1)) {
                    v82 = v79;
                } else {
                    v83 = *(v256_u *)v75;
                    *(v256_u *)local_98 = v83;
                    *(v256_u *)a1 = v83;
                    *(v256_u *)v75 = *(v256_u *)a1;
                    v82 = *(uint32_u *)v78;
                    v77 = *(float_u *)v76;
                }
                v84 = v73 << 6;
                v85 = v84 + (uint64_t)a1;
                v86 = *(float_u *)(v85 + 16);
                v87 = v77 > v86;
                if ((uint8_t)(f32_unordered(v77, v86) ? v87 : (f32_lessgreater(v77, v86) ? v87 : (uint32_t)(*(uint32_u *)(v85 + 24) < v82))) == 1) {
                    v88 = *(v256_u *)v85;
                    *(v256_u *)local_98 = v88;
                    *(v256_u *)v75 = v88;
                    *(v256_u *)v85 = *(v256_u *)v75;
                    v89 = *(float_u *)v76;
                    v90 = *(float_u *)v71;
                    v91 = v90 > v89;
                    if ((uint8_t)(f32_unordered(v89, v90) ? v91 : (f32_lessgreater(v89, v90) ? v91 : (uint32_t)(*(uint32_u *)v78 < *(uint32_u *)v80))) == 1) {
                        v92 = *(v256_u *)v75;
                        *(v256_u *)local_98 = v92;
                        *(v256_u *)a1 = v92;
                        *(v256_u *)v75 = *(v256_u *)a1;
                    }
                }
                v93 = v52->f0x10_f32;
                v94 = v52->f0x18_32;
                v95 = ((char *)((void *)v52)) - v74;
                v96 = ((char *)(v95)) + 16;
                v97 = *(float_u *)v96;
                v98 = ((char *)(v95)) + 24;
                v99 = v97 > v93;
                if ((uint8_t)(f32_unordered(v93, v97) ? v99 : (f32_lessgreater(v93, v97) ? v99 : (uint32_t)(v94 < *(uint32_u *)v98))) != 1) {
                    v100 = v94;
                } else {
                    v101 = *(v256_u *)v52;
                    *(v256_u *)local_98 = v101;
                    *(v256_u *)v95 = v101;
                    *(v256_u *)v52 = *(v256_u *)v95;
                    v100 = v52->f0x18_32;
                    v93 = v52->f0x10_f32;
                }
                v102 = v74 + (uint64_t)v52;
                v103 = *(float_u *)(v102 + 16);
                v104 = v93 > v103;
                if ((uint8_t)(f32_unordered(v93, v103) ? v104 : (f32_lessgreater(v93, v103) ? v104 : (uint32_t)(*(uint32_u *)(v102 + 24) < v100))) == 1) {
                    v105 = *(v256_u *)v102;
                    *(v256_u *)local_98 = v105;
                    *(v256_u *)v52 = v105;
                    *(v256_u *)v102 = *(v256_u *)v52;
                    v106 = v52->f0x10_f32;
                    v107 = *(float_u *)v96;
                    v108 = v107 > v106;
                    if ((uint8_t)(f32_unordered(v106, v107) ? v108 : (f32_lessgreater(v106, v107) ? v108 : (uint32_t)(v52->f0x18_32 < *(uint32_u *)v98))) == 1) {
                        v109 = *(v256_u *)v52;
                        *(v256_u *)local_98 = v109;
                        *(v256_u *)v95 = v109;
                        *(v256_u *)v52 = *(v256_u *)v95;
                    }
                }
                v110 = ((char *)(v51)) - v84;
                v111 = ((char *)(v51)) + (-v73 << 5);
                v112 = ((char *)(v111)) + 16;
                v113 = *(float_u *)v112;
                v114 = ((char *)(v111)) + 24;
                v115 = *(uint32_u *)v114;
                v116 = ((char *)(v110)) + 16;
                v117 = *(float_u *)v116;
                v118 = ((char *)(v110)) + 24;
                v119 = v117 > v113;
                if ((uint8_t)(f32_unordered(v113, v117) ? v119 : (f32_lessgreater(v113, v117) ? v119 : (uint32_t)(v115 < *(uint32_u *)v118))) != 1) {
                    v120 = v115;
                } else {
                    v121 = *(v256_u *)v111;
                    *(v256_u *)local_98 = v121;
                    *(v256_u *)v110 = v121;
                    *(v256_u *)v111 = *(v256_u *)v110;
                    v120 = *(uint32_u *)v114;
                    v113 = *(float_u *)v112;
                }
                v122 = *(float_u *)(((char *)((void *)a2)) - 16);
                v123 = v113 > v122;
                if ((uint8_t)(f32_unordered(v113, v122) ? v123 : (f32_lessgreater(v113, v122) ? v123 : (uint32_t)(*(uint32_u *)(((char *)((void *)a2)) - 8) < v120))) == 1) {
                    v124 = *(v256_u *)v51;
                    *(v256_u *)local_98 = v124;
                    *(v256_u *)v111 = v124;
                    *(v256_u *)v51 = *(v256_u *)v111;
                    v125 = *(float_u *)v112;
                    v126 = *(float_u *)v116;
                    v127 = v126 > v125;
                    if ((uint8_t)(f32_unordered(v125, v126) ? v127 : (f32_lessgreater(v125, v126) ? v127 : (uint32_t)(*(uint32_u *)v114 < *(uint32_u *)v118))) == 1) {
                        v128 = *(v256_u *)v111;
                        *(v256_u *)local_98 = v128;
                        *(v256_u *)v111 = *(v256_u *)v110;
                        *(v256_u *)v110 = v128;
                    }
                }
                v129 = v52->f0x10_f32;
                v130 = *(float_u *)v76;
                v131 = v52->f0x18_32;
                v132 = v130 > v129;
                if ((uint8_t)(f32_unordered(v129, v130) ? v132 : (f32_lessgreater(v129, v130) ? v132 : (uint32_t)(v131 < *(uint32_u *)v78))) != 1) {
                    v133 = v131;
                    v134 = v129;
                } else {
                    v135 = *(v256_u *)v52;
                    *(v256_u *)local_98 = v135;
                    *(v256_u *)v75 = v135;
                    *(v256_u *)v52 = *(v256_u *)v75;
                    v133 = v52->f0x18_32;
                    v134 = v52->f0x10_f32;
                }
                v136 = *(float_u *)v112;
                v137 = v134 > v136;
                if ((uint8_t)(f32_unordered(v134, v136) ? v137 : (f32_lessgreater(v134, v136) ? v137 : (uint32_t)(*(uint32_u *)v114 < v133))) != 1) {
                    v65 = v52;
                } else {
                    v138 = *(v256_u *)v111;
                    *(v256_u *)local_98 = v138;
                    *(v256_u *)v52 = v138;
                    *(v256_u *)v111 = *(v256_u *)v52;
                    v139 = v52->f0x10_f32;
                    v140 = *(float_u *)v76;
                    v141 = v140 > v139;
                    if ((uint8_t)(f32_unordered(v139, v140) ? v141 : (f32_lessgreater(v139, v140) ? v141 : (uint32_t)(v52->f0x18_32 < *(uint32_u *)v78))) != 1) {
                        v65 = v52;
                    } else {
                        v142 = *(v256_u *)v52;
                        *(v256_u *)local_98 = v142;
                        *(v256_u *)v75 = v142;
                        *(v256_u *)v52 = *(v256_u *)v75;
                        v65 = v52;
                    }
                }
            }
            while ((uint64_t)v65 > (uint64_t)a1) {
                v143 = *(float_u *)(((char *)((void *)v65)) - 16);
                v144 = v65->f0x10_f32;
                v145 = *(uint32_u *)(((char *)((void *)v65)) - 8);
                v146 = v65->f0x18_32;
                v147 = f32_lessgreater(v143, v144);
                v148 = v144 > v143;
                v149 = f32_unordered(v143, v144);
                if ((uint8_t)(v149 ? v148 : (v147 ? v148 : (uint32_t)(v145 < v146))) != 0) break;
                v150 = v143 > v144;
                if ((uint8_t)(v149 ? v150 : (v147 ? v150 : (uint32_t)(v146 < v145))) == 1) break;
                v65 = ((struct s_140756640_36 *)(((char *)((void *)v65)) - 32));
            }
            v151 = ((char *)((void *)v52)) + 32;
            while ((uint64_t)v151 < (uint64_t)a2) {
                v152 = *(float_u *)(((char *)(v151)) + 16);
                v153 = v65->f0x10_f32;
                v154 = *(uint32_u *)(((char *)(v151)) + 24);
                v155 = v65->f0x18_32;
                v156 = f32_lessgreater(v152, v153);
                v157 = v153 > v152;
                v158 = f32_unordered(v152, v153);
                if ((uint8_t)(v158 ? v157 : (v156 ? v157 : (uint32_t)(v154 < v155))) != 0) break;
                v159 = v152 > v153;
                if ((uint8_t)(v158 ? v159 : (v156 ? v159 : (uint32_t)(v155 < v154))) == 1) break;
                v151 = ((char *)(v151)) + 32;
            }
            v160 = v151;
            v161 = v65;
            for (;;) {
                if ((uint64_t)v151 < (uint64_t)a2) {
                    v162 = v65->f0x10_f32;
                    v163 = *(float_u *)(((char *)(v151)) + 16);
                    v164 = v65->f0x18_32;
                    v165 = *(uint32_u *)(((char *)(v151)) + 24);
                    v166 = f32_lessgreater(v162, v163);
                    v167 = v163 > v162;
                    v168 = f32_unordered(v162, v163);
                    if ((uint8_t)(v168 ? v167 : (v166 ? v167 : (uint32_t)(v164 < v165))) == 0) {
                        v169 = v162 > v163;
                        if ((uint8_t)(v168 ? v169 : (v166 ? v169 : (uint32_t)(v165 < v164))) != 0) goto L_b44;
                        if (v151 != v160) {
                            v170 = *(v256_u *)v160;
                            *(v256_u *)local_98 = v170;
                            *(v256_u *)v151 = v170;
                            *(v256_u *)v160 = *(v256_u *)v151;
                        }
                        v160 = ((char *)(v160)) + 32;
                    }
                    v151 = ((char *)(v151)) + 32;
                    continue;
                }
            L_b44:
                if ((uint64_t)v161 <= (uint64_t)a1) {
                    v171 = v161;
                } else {
                    do {
                        v172 = *(float_u *)(((char *)((void *)v161)) - 16);
                        v173 = v65->f0x10_f32;
                        v174 = *(uint32_u *)(((char *)((void *)v161)) - 8);
                        v175 = v65->f0x18_32;
                        v171 = ((struct s_140756640_36 *)(((char *)((void *)v161)) - 32));
                        v176 = f32_lessgreater(v172, v173);
                        v177 = v173 > v172;
                        v178 = f32_unordered(v172, v173);
                        if ((uint8_t)(v178 ? v177 : (v176 ? v177 : (uint32_t)(v174 < v175))) == 0) {
                            v179 = v172 > v173;
                            if ((uint8_t)(v178 ? v179 : (v176 ? v179 : (uint32_t)(v175 < v174))) != 0) {
                                v171 = v161;
                                goto L_b54;
                            }
                            v180 = ((struct s_140756640_36 *)(((char *)((void *)v65)) - 32));
                            if (v161 == v65) {
                                v65 = v180;
                            } else {
                                v181 = *(v256_u *)v180;
                                *(v256_u *)local_98 = v181;
                                *(v256_u *)v171 = v181;
                                *(v256_u *)v180 = *(v256_u *)v171;
                                v65 = v180;
                            }
                        }
                        v161 = v171;
                    } while ((uint64_t)v161 > (uint64_t)a1);
                }
            L_b54:
                if (v151 == a2 && v171 == a1) break;
                if (v171 == a1) {
                    if (v160 != v151) {
                        *(v256_u *)v65 = *(v256_u *)v160;
                        v182 = *(v256_u *)v65;
                        *(v256_u *)v160 = v182;
                    }
                    v183 = *(v256_u *)v65;
                    *(v256_u *)local_98 = v183;
                    *(v256_u *)v151 = v183;
                    *(v256_u *)v65 = *(v256_u *)v151;
                    v151 = ((char *)(v151)) + 32;
                    v65 = ((struct s_140756640_36 *)(((char *)((void *)v65)) + 32));
                    v160 = ((char *)(v160)) + 32;
                    v161 = v171;
                } else {
                    v161 = ((struct s_140756640_36 *)(((char *)((void *)v171)) - 32));
                    if (v151 == a2) {
                        v184 = ((struct s_140756640_36 *)(((char *)((void *)v65)) - 32));
                        if (v171 != v65) {
                            *(v256_u *)v161 = *(v256_u *)v184;
                            v185 = *(v256_u *)v161;
                            *(v256_u *)v184 = v185;
                        }
                        v186 = *(v256_u *)v184;
                        *(v256_u *)local_98 = v186;
                        v160 = ((char *)(v160)) - 32;
                        *(v256_u *)v160 = v186;
                        *(v256_u *)v184 = *(v256_u *)v160;
                        v65 = v184;
                    } else {
                        v187 = *(v256_u *)v151;
                        *(v256_u *)local_98 = v187;
                        *(v256_u *)v161 = v187;
                        *(v256_u *)v151 = *(v256_u *)v161;
                        v151 = ((char *)(v151)) + 32;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v65 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v160)), 0)) {
                sub_143ab2e40(v160, a2, a3);
                v2 = v65;
                a2 = v65;
                v160 = a1;
            } else {
                sub_143ab2e40(a1, v65, a3);
                v2 = a2;
                a1 = v160;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1024);
        a1 = v160;
    }
    if (a1 == a2) {
        return;
    }
    v188 = ((char *)(a1)) + 32;
    if (v188 == a2) {
        return;
    }
    v189 = a1;
    do {
        v190 = *(float_u *)(((char *)(v189)) + 48);
        v191 = ((char *)(a1)) + 16;
        v192 = *(float_u *)v191;
        v193 = *(uint32_u *)(((char *)(v189)) + 56);
        v194 = *(uint128_t *)(((char *)(v189)) + 32);
        v195 = *(uint32_u *)(((char *)(v189)) + 52);
        v196 = *(uint32_u *)(((char *)(v189)) + 60);
        v197 = v192 > v190;
        if ((uint8_t)(f32_unordered(v190, v192) ? v197 : (f32_lessgreater(v190, v192) ? v197 : (uint32_t)(v193 < *(uint32_u *)(((char *)(a1)) + 24)))) == 0) {
            v198 = *(float_u *)(((char *)(v188)) - 16);
            v199 = v198 > v190;
            if ((uint8_t)(f32_unordered(v190, v198) ? v199 : (f32_lessgreater(v190, v198) ? v199 : (uint32_t)(v193 < *(uint32_u *)(((char *)(v188)) - 8)))) != 1) {
                v200 = v188;
            } else {
                v201 = v188;
                for (;;) {
                    v200 = ((char *)(v201)) - 32;
                    *(v256_u *)v201 = *(v256_u *)v200;
                    v202 = *(float_u *)(((char *)(v201)) - 48);
                    v203 = v202 > v190;
                    if ((uint8_t)(f32_unordered(v190, v202) ? v203 : (f32_lessgreater(v190, v202) ? v203 : (uint32_t)(v193 < *(uint32_u *)(((char *)(v201)) - 40)))) != 0) {
                        v201 = v200;
                    } else {
                        break;
                    }
                }
            }
            *(uint128_t *)v200 = v194;
            *(float_u *)(((char *)(v200)) + 16) = v190;
            *(uint32_u *)(((char *)(v200)) + 20) = v195;
        } else {
            sub_140301860(a1, v188, ((char *)(v189)) + 64);
            *(uint128_t *)a1 = v194;
            *(float_u *)v191 = v190;
            *(uint32_u *)(((char *)(a1)) + 20) = v195;
            v200 = a1;
        }
        *(uint32_u *)(((char *)(v200)) + 24) = v193;
        *(uint32_u *)(((char *)(v200)) + 28) = v196;
        v204 = ((char *)(v188)) + 32;
        v189 = v188;
        v188 = v204;
    } while (v188 != a2);
    return;
}

int8_t sub_143ab3b40(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149251010;
    if (v1 == a1) {
        *(uint32_u *)a2 = *(uint32_u *)&g_149251018;
    }
    return v1 == a1;
}

int8_t sub_143ab3b60(struct s_143ab3b60_0 *a1, uint8_t a2, struct s_143ab3b60_2 *a3, void *a4)
{
    int32_t v1;
    uint32_t v2, v4, v6, v7, v21, v41, v42, v50;
    void *v3;
    bool v5, v22, v51;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v23, v24, v25, v44, v46, v47, v48, v52;
    double v15, v17, v33, v34, v37, v38, v45, v49, v58;
    uint128_t v16, v18, v19, v20, v26, v27, v28, v29, v30, v31, v32, v35, v36, v39, v40, v43, v53, v54,
        v55, v56, v57;

    v1 = a1->f0x4_32 << 1;
    if (v1 < 3) {
        return 0;
    }
    v2 = a1->f0x0_32;
    v3 = ((char *)((void *)a1)) + 16;
    v4 = v2 << 4;
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v6 >> 4) * 1296 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v4 == v7) {
                v6 = v4;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v2 & 0xfffffff) * 1296;
    v9 = v8 + 16;
    v10 = (uint64_t)(v6 >> 4) * 1296 + (v6 & 0xf) * 80;
    if (__builtin_expect(!!(v10 != v8), 1)) {
        v11 = (uint32_t)a2 << 5;
        v12 = v11 + 16;
        v13 = v11 + 32;
        v14 = v10 + 16;
        v15 = 0.0;
        v16 = 0;
        v17 = 0.0;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        do {
            if (v6 == v4) {
                v21 = v4;
                goto continue_b17;
            }
            v21 = v6 + 1;
            for (;;) {
                v22 = v21 == v4;
                if (v21 >= v4) {
                    if (v22) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v21 >> 4) * 1296 + (v21 & 0xf)))) goto continue_b17;
                v21 = v21 + 1;
            }
            v21 = v4;
        continue_b17:
            v23 = v14 + (uint64_t)v3;
            v24 = v12 + v23;
            v25 = v13 + v23;
            v15 = v15 + (double)*(float_u *)(v24 + 8) + (double)*(float_u *)(v25 + 8);
            v26 = v_fconvert32to64x2(*(uint64_u *)v24);
            v27 = v_fmul64x2(v26, v26);
            v28 = v_shuffle64x2(v27, v27, 1, 2);
            v29 = v_fconvert32to64x2(*(uint64_u *)v25);
            v14 = (uint64_t)(v21 >> 4) * 1296 + (v21 & 0xf) * 80 + 16;
            v30 = v_fmul64x2(v29, v29);
            v16 = v_fadd64x2(v_fadd64x2(v16, v26), v29);
            v17 = f64_fma(as_f64((uint64_t)v29), as_f64((uint64_t)v_shuffle64x2(v29, v29, 1, 2)), f64_fma(as_f64((uint64_t)v26), as_f64((uint64_t)v_shuffle64x2(v26, v26, 1, 2)), v17));
            v31 = v_shuffle64x2(v30, v30, 1, 2);
            v18 = v_fmuladd64x2(v29, v30, v_fmuladd64x2(v26, v27, v18));
            v19 = v_fmuladd64x2(v31, v29, v_fmuladd64x2(v28, v26, v19));
            v20 = v_fadd64x2(v31, v_fadd64x2(v28, v20));
            v6 = v21;
        } while (v14 != v9);
    } else {
        v16 = 0;
        v17 = 0.0;
        v20 = 0;
        v19 = 0;
        v18 = 0;
        v15 = 0.0;
    }
    v32 = v_fmul64x2(v16, v16);
    v33 = (double)v1;
    v34 = f64_fma(v33, v17, -(as_f64((uint64_t)v_shuffle64x2(v16, v16, 1, 2)) * as_f64((uint64_t)v16)));
    v35 = v_shuffle64x2((uint128_t)as_u64(v33), (uint128_t)as_u64(v33), 0, 0);
    v36 = v_fmuladd64x2(v20, v35, v_fneg64x2(v_shuffle64x2(v32, v32, 1, 2)));
    v37 = f64_fma(-v34, v34, as_f64((uint64_t)v_shuffle64x2(v36, v36, 1, 2)) * as_f64((uint64_t)v36));
    v38 = v37 + v37;
    if (1e-6 > as_f64(as_u64(v38) & 0x7fffffffffffffff)) {
        return 0;
    }
    v39 = v_fmuladd64x2(v_fadd64x2(v19, v18), v35, v_fneg64x2(v_fmul64x2(v_fadd64x2(v_shuffle64x2(v20, v20, 0, 2), v_shuffle64x2(v20, v20, 1, 3)), v16)));
    v40 = (uint128_t)as_u64(1.0 / v38);
    if (v5) {
        v41 = 0;
    } else {
        v41 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v41 >> 4) * 1296 + (v41 & 0xf)))) break;
            v42 = v41 + 1;
            if (v4 == v42) {
                v41 = v4;
                break;
            }
            v41 = v42;
        }
    }
    v43 = v_fmul64x2(v_fmuladd64x2(v39, v36, v_fneg64x2(v_fmul64x2(v_shuffle64x2(v39, v39, 1, 2), v_shuffle64x2((uint128_t)as_u64(v34), (uint128_t)as_u64(v34), 0, 0)))), v_shuffle64x2(v40, v40, 0, 0));
    v44 = (uint64_t)(v41 >> 4) * 1296 + (v41 & 0xf) * 80 + 16;
    if (__builtin_expect(!!(v44 == v9), 0)) {
        v45 = 0.0;
    } else {
        v46 = (uint32_t)a2 << 5;
        v47 = v46 + 16;
        v48 = v46 + 32;
        v49 = 0.0;
        do {
            if (v41 == v4) {
                v50 = v4;
                goto continue_b34;
            }
            v50 = v41 + 1;
            for (;;) {
                v51 = v50 == v4;
                if (v50 >= v4) {
                    if (v51) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v50 >> 4) * 1296 + (v50 & 0xf)))) goto continue_b34;
                v50 = v50 + 1;
            }
            v50 = v4;
        continue_b34:
            v52 = v44 + (uint64_t)v3;
            v53 = v_fsub64x2(v_fconvert32to64x2(*(uint64_u *)(v47 + v52)), v43);
            v54 = v_fmul64x2(v53, v53);
            v55 = v_fadd64x2(v_shuffle64x2(v54, v54, 0, 2), v_shuffle64x2(v54, v54, 1, 3));
            v44 = (uint64_t)(v50 >> 4) * 1296 + (v50 & 0xf) * 80 + 16;
            v41 = v50;
            v56 = v_fsub64x2(v_fconvert32to64x2(*(uint64_u *)(v48 + v52)), v43);
            v57 = v_fmul64x2(v56, v56);
            v49 = f64_sqrt(as_f64((uint64_t)v55)) + v49 + f64_sqrt(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v57, v57, 0, 2), v_shuffle64x2(v57, v57, 1, 3))));
        } while (v44 != v9);
        v45 = v49;
    }
    v58 = 1.0 / v33;
    a3->f0x0_64 = v_fconvert64to32x2(v43);
    a3->f0x8_f32 = (float)(v15 * v58);
    *(float_u *)a4 = (float)(v45 * v58);
    return 1;
}

void sub_143ab3f20(struct s_143ab3f20_0 *a1, struct s_143ab3f20_1 *a2, void *a3)
{
    void *v1, *v11, *v14;
    uint32_t v2, v3, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v4, v5, v6;
    uint8_t v8;
    uint128_t v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = v2 - 1;
    v4 = *(uint64_u *)a3;
    v5 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v9 = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 1296;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v14)) + v16 * 80) != v4) goto continue_143ab3fe9;
                v17 = v2 << 4;
                v18 = v16 | (v10 << 4);
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf)))), 0)) {
                            v19 = v20;
                            goto L_b16;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b16:
                a2->f0x8_32 = v17;
                a2->f0xc_32 = v19;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_143ab3fe9:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_143ab3ffe;
        v24 = a1->f0x4_32;
        if (v24 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v2 << 4;
        *(uint8_t *)(((char *)(v11)) + v25) = v8;
        a1->f0x4_32 = v24 + 1;
        v27 = (v10 << 4) | v25;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v29 >> 4) * 1296 + (v29 & 0xf)))) {
                    v28 = v29;
                    goto L_b24;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        break;
    continue_143ab3ffe:
        v9 = v10 + 1;
    }
    return;
}

void sub_143ab4260(struct s_143ab3b60_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    float v1, v3, v5, v6;
    struct s_143ab4260_32 *v2;
    struct s_143ab4260_33 *v4;
    uint32_t local_3c;
    uint8_t local_38[16];

    local_3c = 0;
    if ((uint8_t)sub_143ab3b60(a1, 1, ((struct s_14005d3e0_0 *)(local_38)), &local_3c) == 0) {
        return;
    }
    v1 = as_f32(local_3c);
    if (!(v1 > 1.1920929e-7f)) {
        return;
    }
    v2 = (struct s_143ab4260_32 *)sub_144e63d10(a2);
    if (v2 == NULL) {
        v3 = 0.25f;
    } else {
        v4 = (struct s_143ab4260_33 *)v2->f0x928_64;
        if (v4 == NULL || (uint8_t)(v4->f0xc_8 - 1) > 1) {
            v3 = 0.25f;
        } else {
            v3 = *(float_u *)(((char *)((void *)v4)) + ((uint32_t)(a3 == 1) << 4) + 112);
        }
    }
    v5 = *(float_u *)a4;
    v6 = v1 + 0.1f + v3;
    if (v5 > v6) {
        if (v6 > v5 - v3) {
            *(float_u *)a4 = v6;
        }
    }
    return;
}

void *sub_143ab4310(void *a1, uint32_t a2)
{
    void *v1, *v4, *v15, *v19, *v22, *v30;
    bool v2;
    struct s_143ab4310_32 *v3;
    struct s_143ab4310_33 *v5, *v8;
    uint64_t v6, v10, v12, v13, v31, v34;
    struct s_143ab4310_34 *v7;
    uint32_t v9, v11, v14, v17, v18, v21, v23, v24, v25, v29, v32;
    uint128_t v16, v20, v26, v27, v28, v37;
    v256_t v33;
    struct s_143ab4310_35 *v35;
    struct s_143ab4310_36 *v36;
    uint8_t local_238[32];
    uint8_t local_218[24];
    uint8_t local_200[88];
    uint8_t local_1a8[160];
    uint64_t local_f8;
    uint8_t local_90[40];
    uint8_t local_68[40];

    v1 = ((char *)(a1)) + 8;
    *(ptr_u *)&local_238[24] = v1;
    v2 = a2 == 0;
    v3 = ((struct s_143ab4310_32 *)(*(ptr_u *)*(uint64_u *)(v2 ? (uint64_t)a1 : (uint64_t)v1)));
    *(uint64_u *)&local_238[16] = v3->f0x10_64;
    *(uint128_t *)local_238 = *(uint128_u *)v3;
    v4 = ((char *)(a1)) + 16;
    v5 = ((struct s_140005030_32 *)(*(ptr_u *)v4));
    if (v5->f0x4_32 == v5->f0x0_32 * 1392 / 100) {
        return (void *)v5;
    }
    v6 = 0;
    for (;;) {
        v7 = ((struct s_143ab4310_34 *)(*(ptr_u *)local_238));
        if (v2) {
            if (v7 == NULL) {
                return (void *)v5;
            }
            if (v7->f0x18_32 == -1 || (v7->f0x1c_32 == -1 && v7->f0x10_64 == -1)) {
                return (void *)v5;
            }
            sub_145316770(((struct s_1400854e0_0 *)(local_238)), ((struct s_1400854e0_0 *)(local_218)));
        } else {
            if (v7 == NULL) {
                return (void *)v5;
            }
            if (v7->f0x28_32 == -1 || (v7->f0x2c_32 == -1 && v7->f0x20_64 == -1)) {
                return (void *)v5;
            }
            sub_1453167c0(((struct s_1400854e0_0 *)(local_238)), ((struct s_1400854e0_0 *)(local_218)));
        }
        v5 = ((struct s_140005030_32 *)(*(ptr_u *)local_218));
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            return (void *)v5;
        }
        if ((*(uint8_t *)((v2 ? (uint64_t)v5 : (uint64_t)v7) + 143) & 4) == 0 || (*(uint8_t *)((v2 ? (uint64_t)v7 : (uint64_t)v5) + 127) & 4) == 0) {
            v5 = ((struct s_140005030_32 *)(*(ptr_u *)(((char *)(a1)) + 32)));
            *(uint8_t *)v5 = 0;
            return (void *)v5;
        }
        *(uint16_u *)&local_1a8[150] = 255;
        *(uint64_u *)&local_1a8[152] = 0x1ffff00000000;
        local_f8 = 0xffffffffffffffff;
        sub_1405d02f0(((struct s_1400854e0_0 *)(local_68)), ((struct s_1400854e0_0 *)(local_218)));
        sub_1405d02f0(((struct s_1400854e0_0 *)(local_90)), ((struct s_1400854e0_0 *)(local_238)));
        sub_14060acd0(local_1a8, ((struct s_1400854e0_0 *)(local_90)), ((struct s_1400854e0_0 *)(local_68)), 0);
        v8 = ((struct s_140005030_32 *)(*(ptr_u *)v4));
        v9 = v8->f0x0_32;
        if (__builtin_expect(!!(v9 != 0), 1)) {
            v10 = local_f8;
            v11 = v9 - 1;
            v12 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v14 = (v13 >> 33) ^ v13;
            v15 = ((char *)((void *)v8)) + 16;
            v16 = (uint8_t)v14 & 0x7f;
            v17 = v14 >> 7;
            for (;;) {
                v18 = v17 & v11;
                v19 = ((char *)(v15)) + (uint64_t)v18 * 1296;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = ((char *)(v19)) + 16;
                    v23 = (uint16_t)v21;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint64_u *)(((char *)(v22)) + v24 * 80) == v10) {
                            if ((v24 | (v18 << 4)) != -1) goto L_b28;
                            goto break_b25;
                        }
                        v25 = (v23 - 1) & v23;
                        v23 = v25;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
        }
    break_b25:
        v26 = *(uint128_t *)&local_1a8[16];
        v27 = *(uint128_t *)&local_1a8[64];
        *(uint128_t *)&local_200[24] = *(uint128_t *)local_1a8;
        *(uint128_t *)&local_200[40] = v26;
        v28 = *(uint128_t *)&local_1a8[80];
        *(uint128_t *)&local_200[56] = v27;
        *(uint128_t *)&local_200[72] = v28;
        sub_143ab3f20(v8, ((struct s_1400155c0_1 *)(local_200)), &local_f8);
        v29 = *(uint32_u *)&local_200[12];
        v30 = *(ptr_u *)local_200;
        v31 = v29 >> 4;
        v32 = (uint64_t)(v29 & 0xf) * 5;
        if (*(uint8_t *)&local_200[16] == 1) {
            *(uint64_u *)(((char *)(v30)) + v31 * 1296 + (v32 << 4) + 16) = local_f8;
        }
        v33 = *(v256_u *)&local_200[24];
        v34 = (v32 << 4) + ((uint64_t)v30 + v31 * 1296);
        *(v256_u *)(v34 + 64) = *(v256_u *)&local_200[56];
        *(v256_u *)(v34 + 32) = v33;
    L_b28:
        v35 = ((struct s_1400f8e20_33 *)(*(ptr_u *)local_218));
        v36 = ((struct s_1400f8e20_33 *)(*(ptr_u *)*(uint64_u *)*(uint64_u *)(v2 ? (uint64_t)a1 : *(uint64_u *)&local_238[24])));
        if (v35->f0x8_32 == v36->f0x8_32 && v35->f0xc_32 == v36->f0xc_32) {
            v5 = (struct s_143ab4310_33 *)v35->f0x0_64;
            if ((uint64_t)v5 == v36->f0x0_64) {
                return (void *)v5;
            }
        }
        v37 = *(uint128_u *)local_218;
        *(uint64_u *)&local_238[16] = *(uint64_u *)&local_218[16];
        *(uint128_t *)local_238 = v37;
        v5 = ((struct s_140005030_32 *)(*(ptr_u *)v4));
        if (v5->f0x4_32 == v5->f0x0_32 * 1392 / 100) {
            return (void *)v5;
        }
        v5 = (struct s_143ab4310_33 *)(uint64_t)(uint32_t)(v6 + 1);
        if ((uint32_t)v6 < 64) {
            v6 = (uint64_t)v5;
        } else {
            break;
        }
    }
    return (void *)v5;
}

void sub_143ab46b0(struct s_143ab46b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6, v7;
    struct s_145333a50_0 *v8;
    struct s_143ab46b0_32 *v9;
    struct s_143ab46b0_33 *v10;
    uint32_t local_50;
    uint8_t local_4c[4];
    uint8_t local_48[24];

    v1 = (void *)a5;
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), *(uint128_u *)a1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    *(uint32_u *)a3 = (uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5);
    *(uint32_u *)v1 = 0x3f800000;
    *(uint32_u *)a4 = 0;
    if (a1->f0xb0_64 == 0x7fffffff7fffffff) {
        v7 = *(float_u *)v1 - *(float_u *)a4;
        *(float_u *)a3 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32))) * *(float_u *)a3;
        return;
    }
    v8 = ((struct s_14000cce0_39 *)(*(ptr_u *)a2));
    v9 = (struct s_143ab46b0_32 *)sub_145333a50(v8, a1, 0);
    if (v9 != NULL && v9->f0x92_16 == a1->f0x96_16) {
        if ((uint8_t)sub_145333170(a1, v9, local_48, &local_50, ((uint64_t)(local_4c))) != 0) {
            *(uint32_u *)a4 = local_50;
        }
        v8 = ((struct s_14000cce0_39 *)(*(ptr_u *)a2));
    }
    v10 = (struct s_143ab46b0_33 *)sub_145333a50(v8, a1, 1);
    if (v10 != NULL && v10->f0x90_16 == a1->f0x96_16) {
        if ((uint8_t)sub_145333170(a1, v10, local_48, &local_50, ((uint64_t)(local_4c))) != 0) {
            *(uint32_u *)v1 = local_50;
        }
    }
    v7 = *(float_u *)v1 - *(float_u *)a4;
    *(float_u *)a3 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32))) * *(float_u *)a3;
    return;
}

void sub_143ab4840(struct s_143ab4840_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v4;
    uint64_t v3, v5;
    float v6, v7;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_48[40];

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0x3f80000000000000;
    } else {
        memcpy(local_48, ((char *)((void *)a1)) + 8, (uint64_t)v1 << 3);
        a1->f0x4_32 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = (uint64_t)local_98 + (v3 << 3);
            v6 = *(float_u *)(v5 + 80);
            if (f32_lessgreater(as_f32((uint32_t)v4), v6) || f32_unordered(as_f32((uint32_t)v4), v6)) {
                local_78 = v_shuffle32x4(v4, (uint128_t)as_u32(v6), 0, 4, 2, 3);
                sub_140da0e50(a1, &local_78);
            }
            v7 = *(float_u *)(v5 + 84);
            v3 = v3 + 1;
            v4 = (uint128_t)as_u32(v7);
        } while (v1 != v3);
        if (v7 == 1.0f) {
            return;
        }
        v2 = v_shuffle32x4((uint128_t)as_u32(v7), 0x3f80000000000000, 0, 5, 6, 7);
    }
    local_68 = v2;
    sub_140da0e50(a1, &local_68);
    return;
}

void sub_143ab48f0(void *a1, uint32_t a2)
{
    void *v1, *v4, *v6, *v7, *v10, *v12, *v17, *v72, *v73, *v98, *v121, *v123, *v163, *v196, *v216, *v241,
        *v242, *v261, *v263, *v268, *v269, *v291, *v293, *v302, *v305, *v316, *v324, *v329, *v330, *v331,
        *v332, *v339, *v356, *v375, *v383, *v403, *v407;
    struct s_143ab48f0_32 *v2;
    uint64_t v3, v5, v8, v11, v55, v106, v115, v125, v136, v141, v156, v186, v187, v188, v218, v229, v235,
        v244, v255, v260, v290, v292, v303, v304, v319, v377, v404, v405, v406, v408, v409, v410;
    uint32_t v9, v15, v25, v39, v57, v64, v99, v114, v118, v119, v124, v135, v139, v140, v142, v144, v155,
        v159, v160, v217, v228, v233, v234, v243, v254, v258, v259, v264, v265, v266, v318, v322, v323,
        v341, v343, v376, v380, v381;
    struct s_143ab48f0_34 *v13, *v52, *v68;
    struct s_143ab48f0_35 *v14;
    struct class_1462e6510 *v16;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v56, v61, v63, v71, v74, v75,
        v76, v77, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v100, v101, v102, v103, v104, v105, v107, v108, v111, v112, v113, v122, v132, v133, v143,
        v146, v147, v148, v149, v150, v152, v153, v154, v161, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v189, v190,
        v191, v192, v193, v194, v195, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v225, v226, v237, v238, v239, v251, v252, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v288, v289, v294, v295, v296, v297, v298, v299, v301, v306, v307, v308, v309, v310, v311, v313,
        v314, v317, v333, v334, v335, v336, v337, v340, v342, v344, v347, v349, v350, v351, v353, v354,
        v355, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373,
        v374, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398,
        v399, v400, v401, v402;
    bool v26, v79;
    struct s_1405f4f70_1 *v53;
    struct s_143ab48f0_38 *v54;
    float v58, v59, v60, v62, v65, v70, v109, v110, v230, v236, v315, v326, v327, v345, v346, v348, v358;
    struct s_143ab48f0_40 *v66;
    struct s_143ab48f0_39 *v67;
    struct s_1405f74a0_2 *v69;
    struct s_143ab48f0_41 *v78;
    struct s_144eadd50_3 *v116;
    struct s_143ab48f0_42 *v117;
    struct s_143ab48f0_43 *v120;
    v256_t v126, v127, v128, v129, v130, v131, v219, v220, v221, v222, v223, v224, v245, v246, v247, v248,
        v249, v250, v267;
    struct s_143ab48f0_45 *v134;
    struct s_143ab48f0_46 *v137;
    struct s_140ea24e0_1 *v138;
    struct s_143ab48f0_49 *v145;
    uint8_t v151;
    struct s_144eadd50_3 *v157;
    struct s_143ab48f0_65 *v158;
    struct s_143ab48f0_47 *v162, *v185;
    struct s_143ab48f0_50 *v227;
    struct s_143ab48f0_51 *v231;
    struct s_140ea24e0_1 *v232;
    struct s_144eadd50_3 *v240;
    struct s_143ab48f0_53 *v253;
    struct s_143ab48f0_54 *v256;
    struct s_140ea24e0_1 *v257;
    struct s_144eadd50_3 *v262;
    uint16_t v287, v300;
    struct s_143ab48f0_56 *v312;
    struct s_144eadd50_3 *v320;
    struct s_143ab48f0_67 *v321;
    struct s_143ab48f0_58 *v325;
    struct s_143ab48f0_59 *v328;
    struct s_143ab48f0_60 *v338;
    struct s_143ab48f0_61 *v352;
    struct s_143ab48f0_62 *v357;
    struct s_144eadd50_3 *v378;
    struct s_143ab48f0_64 *v379;
    struct s_143ab48f0_63 *v382;
    struct s_143ab48f0_36 *v411;
    uint64_t local_11d0;
    uint32_t local_11c4;
    uint64_t local_11c0;
    uint8_t local_11b4[44];
    uint64_t local_1188;
    uint32_t local_1180;
    uint8_t local_117c[36];
    uint8_t local_1158[16];
    uint8_t local_1148[80];
    uint8_t local_10f8[16];
    uint128_t local_10e8;
    uint32_t local_10d0;
    uint8_t local_10cc[52];
    uint128_t local_1098;
    uint128_t local_1088;
    uint8_t local_1078[176];
    uint128_t local_fc8;
    uint128_t local_fb8;
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint8_t local_f18[80];
    uint8_t local_ec8[89];
    uint8_t local_e68[1296];
    uint8_t local_958[1173];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    v1 = ((char *)(a1)) + ((uint64_t)(a2 != 0) << 3);
    v2 = ((struct s_1424a6ad0_32 *)(*(ptr_u *)*(uint64_u *)v1));
    if (__builtin_expect(!!(v2->f0xb0_64 == -1 || v2->f0x94_8 == 4), 1)) {
        return;
    }
    *(uint32_u *)local_117c = 0x3e3851ec;
    local_1180 = 0x3e19999a;
    v3 = a2;
    *(ptr_u *)&local_11b4[12] = v2;
    local_11c4 = a2;
    v4 = ((char *)(a1)) + 16;
    v5 = *(uint64_u *)v4 + v3 * 272;
    v6 = (void *)(v5 + 544);
    v7 = (void *)(v5 + 1088);
    *(uint64_u *)&local_11b4[28] = v5;
    *(uint64_u *)&local_11b4[4] = v5 + 1632;
    v8 = *(uint64_u *)(((char *)(v1)) + 24) + (a2 == 0 ? (uint64_t)80 : 104);
    v9 = *(uint32_u *)v8;
    v10 = (void *)(v8 + 16);
    v11 = *(uint64_u *)v10;
    if (__builtin_expect(!!(((v11 != -1) & (v9 != -1)) == 1), 1)) {
        v12 = ((char *)(a1)) + 40;
        v13 = ((struct s_140336270_3 *)(*(ptr_u *)(*(uint64_u *)v12 + 8)));
        v14 = (struct s_143ab48f0_35 *)sub_1451f1f90(((struct s_14000cce0_39 *)(v13->f0x0_64)), ((void *)(v13->f0x8_64)), v11);
        if (v14 != NULL) {
            if ((v14->f0x98_32 & 3) == 1) {
                v15 = *(uint32_u *)(((char *)((void *)v14)) + ((uint64_t)(v9 != 0) << 3) + 128);
                *(uint32_u *)local_11b4 = 0;
                v16 = ((struct class_1462e6510 *)(*(ptr_u *)*(uint64_u *)(((char *)(a1)) + 48)));
                *(uint32_u *)&local_117c[4] = v15;
                ((struct class_1462e6510 *)(v16))->vf86(local_f18, local_11b4, 8, 0x20021c4, 0xffffffffffffffff, 0);
                v17 = *(ptr_u *)&local_11b4[12];
                v18 = *(uint32_u *)(v8 + 4);
                v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                v20 = *(uint32_u *)*(uint64_u *)(((char *)(a1)) + 56);
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = v_fmuladd32x4(v21, *(uint128_t *)(((char *)(v17)) + 32), *(uint128_u *)v17);
                v23 = v_fmuladd32x4(v21, *(uint128_t *)(((char *)(v17)) + 48), *(uint128_u *)(((char *)(v17)) + 16));
                sub_144f7ac60(&local_f28);
                v24 = v_fsub32x4(v23, v22);
                v25 = local_11c4;
                local_11d0 = (uint64_t)v7;
                local_11c0 = (uint64_t)v6;
                v26 = v25 == 0;
                v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v28 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v26 << 2));
                v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
                v33 = local_f28;
                v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_shuffle32x4(v33, v33, 2, 0, 5, 7)));
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = rsqrtps(v37);
                local_1088 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
                if (v26) {
                    v39 = 0x3e800000;
                    v40 = 0x3ecccccd;
                } else {
                    v39 = 0x3ecccccd;
                    v40 = 0x3e800000;
                }
                sub_143208290(&local_1088, ((struct s_1405b87a0_40 *)(*(uint64_u *)&local_11b4[12])), v19, v40, v39, *(uint64_u *)(*(uint64_u *)v12 + 8));
                v41 = local_1088;
                sub_144f7ac60(&local_f38);
                v42 = local_f38;
                v43 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7)), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
                v44 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v43);
                v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = rsqrtps(v47);
                v49 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48);
                v50 = v_fmul32x4(v44, v49);
                *(uint128_t *)local_1158 = v50;
                v51 = atan2f(v_fmuladd32x4(v_fneg32x4(v44), v49, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v50, v50, 1, 1, 3, 3));
                v52 = ((struct s_140336270_3 *)(*(ptr_u *)(*(uint64_u *)v12 + 8)));
                if (*(uint32_u *)v8 == -1) {
                    v53 = NULL;
                    v54 = ((struct s_1434b4490_40 *)(*(ptr_u *)&local_11b4[28]));
                } else {
                    v55 = *(uint64_u *)v10;
                    v54 = ((struct s_1434b4490_40 *)(*(ptr_u *)&local_11b4[28]));
                    if (v55 == -1) {
                        v53 = NULL;
                    } else {
                        v53 = (struct s_1405f4f70_1 *)sub_1451f1f90(((struct s_14000cce0_39 *)(v52->f0x0_64)), ((void *)(v52->f0x8_64)), v55);
                    }
                }
                v56 = *(uint128_t *)local_1158;
                v57 = local_11c4;
                *(uint64_u *)&local_ec8[16] = 0x7f8000007f800000;
                *(uint64_u *)&local_ec8[24] = 0x7f8000007f800000;
                *(uint32_u *)&local_ec8[44] = 0x10100ff;
                *(uint128_t *)&local_ec8[64] = 0;
                *(uint128_u *)&local_ec8[73] = 0;
                *(ptr_u *)local_ec8 = v53;
                *(uint64_u *)&local_ec8[36] = 0xbf8000003ecccccd;
                *(ptr_u *)&local_ec8[8] = v52;
                *(uint32_u *)&local_ec8[32] = v57;
                *(uint128_t *)&local_ec8[48] = v56;
                sub_143ab8850(((struct s_143ab8850_0 *)(local_ec8)));
                v58 = *(float_u *)&local_ec8[68];
                *(uint128_t *)local_1158 = *(uint128_t *)&local_ec8[48];
                v59 = v58 + as_f32((uint32_t)v51);
                v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v61 = fmodf(v60 + v59, 6.2831855f);
                v62 = as_f32((uint32_t)v61) - v60;
                v63 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v61, as_u32(v62), 0, 32));
                if (*(uint8_t *)&local_ec8[88] == 0) {
                    v64 = v63;
                    v65 = *(float_u *)&local_ec8[72];
                    v66 = (struct s_143ab48f0_40 *)local_11d0;
                    v67 = ((struct s_143ab48f0_39 *)(*(ptr_u *)&local_11b4[12]));
                } else {
                    v68 = ((struct s_140336270_3 *)(*(ptr_u *)(*(uint64_u *)v12 + 8)));
                    v69 = (struct s_1405f74a0_2 *)sub_1405f4f70(((struct s_14000cce0_39 *)(v68->f0x0_64)), v53, v57, 0x3ffff, 1);
                    v65 = *(float_u *)&local_ec8[72];
                    v67 = ((struct s_143ab48f0_39 *)(*(ptr_u *)&local_11b4[12]));
                    if (v69 == NULL) {
                        v64 = v63;
                        v66 = (struct s_143ab48f0_40 *)local_11d0;
                    } else {
                        v66 = (struct s_143ab48f0_40 *)local_11d0;
                        v70 = f32_min_x86(v65, 0.4f) + 0.25f;
                        if (v57 == 0) {
                            v71 = 0x3f800000;
                        } else {
                            v71 = 0;
                        }
                        *(uint32_u *)local_958 = 0;
                        sub_1405f74a0(local_1158, local_958, v69, v71, v70, v57, ((uint64_t)(v68)));
                        v64 = (uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)local_1158 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1158[4]));
                    }
                }
                v72 = *(ptr_u *)v4;
                *(uint128_t *)&local_10cc[4] = v50;
                *(uint128_t *)&local_117c[20] = v50;
                v73 = ((char *)(v72)) + (v3 << 2);
                *(uint32_u *)(((char *)(v73)) + 9280) = v64;
                *(float_u *)(((char *)(v73)) + 9288) = v65;
                v74 = *(uint128_t *)local_1158;
                v75 = v_shuffle32x4(v_fmul32x4(v41, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                if (!(-0.85f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))))) {
                    *(uint128_t *)&local_117c[20] = v74;
                }
                v77 = v_fmuladd32x4(v19, v24, v22);
                v78 = (struct s_143ab48f0_41 *)local_11c0;
                *(uint64_u *)&local_1148[64] = 0x8000000080000000;
                *(uint64_u *)&local_1148[72] = 0x8000000080000000;
                v79 = v57 == 0;
                *(float_u *)&local_ec8[68] = v58 - *(float_u *)(g_146171438 + ((uint64_t)v79 << 2));
                v80 = v14->f0x40_32;
                v81 = v14->f0x44_32;
                v82 = v14->f0x48_32;
                v83 = v14->f0x50_32;
                v84 = v14->f0x54_32;
                v85 = v14->f0x58_32;
                if (!v79) {
                    v32 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v86 = v14->f0x10_32;
                v87 = v14->f0x4_32;
                v88 = v14->f0x0_32;
                *(uint128_t *)&local_1078[64] = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                *(uint128_t *)&local_1078[96] = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                v89 = v14->f0x14_32;
                v90 = v14->f0x8_32;
                *(uint128_t *)&local_1078[48] = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                *(uint128_t *)&local_1078[112] = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                *(uint128_t *)&local_1078[128] = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                v91 = v14->f0x18_32;
                v92 = *(uint128_t *)v14;
                *(uint128_t *)&local_1078[80] = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                *(uint128_t *)&local_10cc[36] = v92;
                v93 = *(uint128_t *)&v14->f0x40_32;
                *(uint128_t *)&local_10cc[20] = *(uint128_t *)&v14->f0x10_32;
                *(uint128_t *)&local_1078[160] = v93;
                v94 = *(uint128_t *)&local_117c[20];
                *(uint128_t *)&local_1078[144] = *(uint128_t *)&v14->f0x50_32;
                local_f48 = v94;
                sub_1452445a0(local_958, &local_f48);
                v95 = *(uint128_t *)&local_958[16];
                v96 = *(uint128_t *)local_958;
                v97 = *(uint128_t *)&local_958[32];
                v98 = ((char *)(a1)) + 64;
                v99 = *(uint32_u *)*(uint64_u *)v98;
                v100 = v_shuffle32x4(v96, v97, 0, 4, 1, 5);
                v101 = v_shuffle32x4(v95, 0, 0, 4, 1, 5);
                v102 = v_shuffle32x4(v_shuffle32x4(v96, v97, 2, 6, 3, 7), v_shuffle32x4(v95, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v103 = v_shuffle32x4(v100, v101, 0, 4, 1, 5);
                v104 = (uint32_t)v77;
                v105 = v_shuffle32x4(v100, v101, 2, 6, 3, 7);
                v106 = v54->f0x0_64;
                v107 = v_fmuladd32x4(v102, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v103, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
                v108 = v_fneg32x4(v103);
                v109 = f32_min_x86(*(float_u *)&local_117c[4] + -0.26f, *(float_u *)(g_146177400 + ((uint64_t)(v99 == 0) << 2)) * *(float_u *)*(uint64_u *)(((char *)(a1)) + 72));
                v110 = as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2));
                v111 = v_fneg32x4(v105);
                v112 = v_fcmp_olt32x4(v_fmuladd32x4(v102, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v111, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v108, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v107)))), v_fmuladd32x4(v102, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v111, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v108, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v107)))));
                v113 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v110), insert128(0xbf400000, as_u32(f32_fma(v110, -0.75f, v109)), 0, 32), (uint128_t)as_u32(v109));
                if (v106 != v14->f0xb0_64 || v99 != v54->f0xd4_32) {
                    sub_1434b8bb0(v54);
                    sub_1434b8bb0(v78);
                    sub_1434b8bb0(v66);
                    v106 = v54->f0x0_64;
                }
                if (v106 == -1) {
                    sub_1434b8bb0(v54);
                    v54->f0x0_64 = v14->f0xb0_64;
                    sub_1434b8bb0(v78);
                    v78->f0x0_64 = v67->f0xb0_64;
                    sub_1434b8bb0(v66);
                    v66->f0x0_64 = v67->f0xb0_64;
                    v114 = v67->f0x9c_32;
                    v115 = (uint64_t)v114 & 0x1ffff;
                    if (__builtin_expect(!!(v115 == 0x1ffff), 0)) {
                        v116 = NULL;
                    } else {
                        v117 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v114 >> 17) & 0x1f) << 3))));
                        if (v117 == NULL) {
                            v116 = NULL;
                        } else {
                            v118 = v117->f0x30_32;
                            v119 = *(uint32_u *)(v117->f0x28_64 + (v115 << 2));
                            v116 = (struct s_144eadd50_3 *)((((v114 >> 22) ^ ((v119 >> 17) & 0x3ff)) | ((v119 & v118) ^ v118)) == 0 ? v117->f0x8_32 * (uint32_t)v115 + v117->f0x0_64 : 0);
                        }
                    }
                    v120 = ((struct s_1434b4490_40 *)(*(ptr_u *)&local_11b4[28]));
                    v121 = ((char *)((void *)v120)) + 16;
                    sub_144f7ac60(local_e68);
                    v122 = (uint32_t)v113;
                    *(uint128_t *)local_958 = v_fmuladd32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), *(uint128_u *)local_e68, v77);
                    sub_144eadd50(((struct s_140066dc0_0 *)(v121)), local_958, 0, v116);
                    v123 = ((char *)((void *)v120)) + 64;
                    sub_140066dc0(((struct s_140066dc0_0 *)(v121)));
                    *(uint128_t *)local_958 = v_fmuladd32x4(local_1088, u128(0xbf99999abf99999a, 0xbf99999abf99999a), *(uint128_u *)v121);
                    sub_144eadd50(((struct s_140066dc0_0 *)(v123)), local_958, 0, v116);
                    *(uint64_u *)local_958 = 0x7f8000007f800000;
                    *(uint64_u *)&local_958[8] = 0x7f8000007f800000;
                    sub_143aa58b0(v120, local_958, 0);
                    *(uint64_u *)local_958 = 0x7f8000007f800000;
                    *(uint64_u *)&local_958[8] = 0x7f8000007f800000;
                    sub_143aa58e0(v120, local_958, 0);
                    *(uint32_u *)&local_4b8[368] = 0;
                    v120->f0xd4_32 = *(uint32_u *)*(uint64_u *)v98;
                    *(uint128_u *)&local_4b8[376] = 0;
                    *(ptr_u *)&local_4b8[392] = local_328;
                    *(uint32_u *)&local_4b8[384] = 6;
                    *(uint64_u *)&local_328[48] = 128;
                    *(uint32_u *)&local_328[568] = 0;
                    sub_144f63ee0(((struct s_14010a590_0 *)(local_e68)));
                    if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
                        memcpy(local_958, local_e68, 1296);
                        v67 = ((struct s_143ab48f0_39 *)(*(ptr_u *)&local_11b4[12]));
                    } else {
                        v124 = *(uint32_u *)&local_e68[36];
                        v67 = ((struct s_143ab48f0_39 *)(*(ptr_u *)&local_11b4[12]));
                        *(v256_u *)local_958 = *(v256_u *)local_e68;
                        *(uint64_u *)&local_958[32] = 256;
                        if (v124 != 0) {
                            v125 = (uint64_t)v124 << 2;
                            if (v124 >= 257) {
                                *(uint32_u *)&local_958[32] = v124;
                            }
                            memcpy(&local_958[40], &local_e68[40], v125);
                            *(uint32_u *)&local_958[36] = v124;
                        }
                        v126 = *(v256_u *)&local_e68[1096];
                        v127 = *(v256_u *)&local_e68[1128];
                        v128 = *(v256_u *)&local_e68[1064];
                        *(v256_u *)&local_958[1141] = *(v256_u *)&local_e68[1141];
                        *(v256_u *)&local_958[1128] = v127;
                        *(v256_u *)&local_958[1096] = v126;
                        v129 = *(v256_u *)&local_e68[1184];
                        v130 = *(v256_u *)&local_e68[1216];
                        *(v256_u *)&local_958[1064] = v128;
                        *(v256_u *)local_4b8 = v129;
                        *(v256_u *)&local_4b8[32] = v130;
                        v131 = *(v256_u *)&local_e68[1264];
                        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e68[1248];
                        *(v256_u *)&local_4b8[80] = v131;
                    }
                    *(ptr_u *)local_958 = local_4b8;
                    sub_140066dc0(((struct s_140066dc0_0 *)(v123)));
                    v132 = *(uint128_t *)v123;
                    sub_140066dc0(((struct s_140066dc0_0 *)(v121)));
                    v133 = *(uint128_t *)v121;
                    v134 = (struct s_143ab48f0_45 *)sub_144febb80(local_958);
                    *(uint128_t *)local_e68 = v133;
                    *(uint128_t *)&local_e68[16] = v132;
                    *(uint64_u *)local_1148 = 0x3e851eb83e851eb8;
                    *(uint64_u *)&local_1148[8] = 0x3e851eb83e851eb8;
                    sub_1453159b0(v134, local_e68, local_1148);
                    *(uint64_u *)&local_958[1144] = 0x800000;
                    *(uint64_u *)&local_958[1136] = 0x20021c4;
                    v134->f0x60_8 = 1;
                    v135 = v67->f0x9c_32;
                    v136 = (uint64_t)v135 & 0x1ffff;
                    if (v136 != 0x1ffff) {
                        v66 = (struct s_143ab48f0_40 *)local_11d0;
                        v54 = ((struct s_1434b4490_40 *)(*(ptr_u *)&local_11b4[28]));
                        v137 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v135 >> 17) & 0x1f) << 3))));
                        if (v137 == NULL) {
                            v138 = NULL;
                        } else {
                            v139 = v137->f0x30_32;
                            v140 = *(uint32_u *)(v137->f0x28_64 + (v136 << 2));
                            v138 = (struct s_140ea24e0_1 *)((((v135 >> 22) ^ ((v140 >> 17) & 0x3ff)) | ((v140 & v139) ^ v139)) == 0 ? v137->f0x8_32 * (uint32_t)v136 + v137->f0x0_64 : 0);
                        }
                    } else {
                        v54 = ((struct s_1434b4490_40 *)(*(ptr_u *)&local_11b4[28]));
                        v66 = (struct s_143ab48f0_40 *)local_11d0;
                        v138 = NULL;
                    }
                    sub_141731d30(local_958, v138, 0);
                    sub_1451ae770(((struct s_140095710_0 *)(local_958)), local_f18, *(uint32_u *)local_11b4, 0);
                    sub_143aa5730(v54, ((struct s_140095710_0 *)(local_958)));
                    *(uint64_u *)&local_328[48] = 128;
                    *(uint32_u *)&local_4b8[388] = 0;
                    v141 = *(uint64_u *)&local_4b8[392];
                    if (__builtin_expect(!!((uint64_t)local_328 != v141 && v141 != 0), 0)) {
                        sub_144d9c130(v141);
                    }
                    *(uint32_u *)&local_4b8[384] = 6;
                    *(uint64_u *)&local_4b8[392] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
                    v78 = (struct s_143ab48f0_41 *)local_11c0;
                }
                v142 = v54->f0xf8_32;
                v143 = v_select32x4(v_shuffle32x4(v112, v112, 1, 1, 5, 5), *(uint128_u *)&local_1078[160], *(uint128_t *)&local_1078[144]);
                if (v142 - 3 > 1 || v142 == 3) {
                    v144 = v57;
                } else if (v54->f0xf6_16 == 0) {
                    sub_1434b8bb0(v78);
                    v78->f0x0_64 = v54->f0x0_64;
                    sub_1434b8bb0(v66);
                    v145 = ((struct s_1434b4490_40 *)(*(ptr_u *)&local_11b4[4]));
                    v66->f0x0_64 = v54->f0x0_64;
                    sub_1434b8bb0(v145);
                    v145->f0x0_64 = v54->f0x0_64;
                    v144 = v57;
                } else {
                    v146 = *(uint128_t *)&local_1078[64];
                    v147 = *(uint128_t *)&local_1078[48];
                    v148 = *(uint128_t *)&local_1078[112];
                    v149 = *(uint128_t *)&local_1078[96];
                    v150 = *(uint128_t *)&local_1078[80];
                    *(uint128_t *)&local_117c[4] = v113;
                    v151 = v54->f0x35_8;
                    v152 = v_fcmp_olt32x4(v_fmuladd32x4(v102, v150, v_fneg32x4(v_fmuladd32x4(v111, v148, v_fmuladd32x4(v108, v146, v107)))), v_fmuladd32x4(v102, *(uint128_t *)&local_1078[128], v_fneg32x4(v_fmuladd32x4(v111, v149, v_fmuladd32x4(v108, v147, v107)))));
                    if (__builtin_expect(!!(v151 == 1), 0)) {
                        v153 = *(uint128_t *)&local_10cc[36];
                        v154 = *(uint128_t *)&local_10cc[20];
                        v155 = v54->f0x30_32;
                        v156 = (uint64_t)v155 & 0x1ffff;
                        if (v156 == 0x1ffff) {
                            v157 = NULL;
                        } else {
                            v158 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v155 >> 17) & 0x1f) << 3))));
                            if (v158 == NULL) {
                                v157 = NULL;
                            } else {
                                v159 = v158->f0x30_32;
                                v160 = *(uint32_u *)(v158->f0x28_64 + (v156 << 2));
                                v157 = (struct s_144eadd50_3 *)((((v155 >> 22) ^ ((v160 >> 17) & 0x3ff)) | ((v160 & v159) ^ v159)) == 0 ? v158->f0x8_32 * (uint32_t)v156 + v158->f0x0_64 : 0);
                            }
                        }
                    } else {
                        v154 = *(uint128_t *)&local_10cc[20];
                        v153 = *(uint128_t *)&local_10cc[36];
                        v157 = NULL;
                    }
                    v161 = v_select32x4(v_shuffle32x4(v152, v152, 1, 1, 5, 5), v153, v154);
                    sub_14540d1f0(*(uint32_u *)(v54->f0xd8_64 + 32));
                    v162 = (struct s_143ab48f0_47 *)v54->f0xd8_64;
                    v163 = ((char *)((void *)v54)) + 64;
                    v164 = v162->f0x0_32;
                    v165 = v162->f0x4_32;
                    v166 = v162->f0x8_32;
                    local_1098 = *(uint128_t *)(((char *)((void *)v162)) + 16);
                    sub_140066dc0(((struct s_140066dc0_0 *)(v163)));
                    sub_140066dc0(((struct s_140066dc0_0 *)(((char *)((void *)v54)) + 16)));
                    v167 = v_fsub32x4(*(uint128_t *)v163, *(uint128_u *)&v54->f0x10_32);
                    v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
                    v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                    v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                    v171 = rsqrtps(v170);
                    v172 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), v167);
                    local_f58 = v172;
                    sub_1452445a0(local_958, &local_f58);
                    v173 = *(uint128_t *)local_958;
                    v174 = *(uint128_t *)&local_958[16];
                    v175 = *(uint128_t *)&local_958[32];
                    sub_140066dc0(((struct s_140066dc0_0 *)(((char *)((void *)v54)) + 16)));
                    v176 = v_shuffle32x4(v173, v175, 0, 4, 1, 5);
                    v177 = v_shuffle32x4(v174, 0, 0, 4, 1, 5);
                    v178 = v54->f0x14_32;
                    v179 = v54->f0x18_32;
                    v180 = v_shuffle32x4(v_shuffle32x4(v173, v175, 2, 6, 3, 7), v_shuffle32x4(v174, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v181 = v_shuffle32x4(v176, v177, 0, 4, 1, 5);
                    v182 = v_shuffle32x4(v176, v177, 2, 6, 3, 7);
                    v183 = v54->f0x10_32;
                    v184 = v_fmuladd32x4(v180, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v182), v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v181), v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v180, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fmuladd32x4(v182, v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v181)))))));
                    *(uint128_t *)local_1078 = v_fmuladd32x4(0, v175, v_fmuladd32x4(v174, v_shuffle32x4(v184, v184, 1, 1, 5, 5), v_fmuladd32x4(0, v173, *(uint128_u *)&v54->f0x10_32)));
                    sub_143aa58b0(v54, local_1078, v157);
                    sub_143aa58e0(v54, &local_1098, v157);
                    sub_144e71130(v54->f0xf0_32);
                    v54->f0xf6_16 = 0;
                    v54->f0xf8_32 = 0;
                    v185 = (struct s_143ab48f0_47 *)v54->f0xd8_64;
                    if (v185 != NULL) {
                        memset(v185, 0, (uint32_t)v54->f0xf4_16 << 6);
                        if (__builtin_expect(!!(v54->f0xf4_16 != 0), 0)) {
                            v186 = 0;
                            v187 = 42;
                            do {
                                v186 = v186 + 1;
                                v188 = v54->f0xd8_64 + v187;
                                *(uint64_u *)(v188 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v188 = 0;
                                *(uint16_u *)(v188 - 2) = 0xffff;
                                v187 = v187 + 64;
                            } while (v186 < v54->f0xf4_16);
                        }
                    }
                    local_f68 = v172;
                    sub_1452445a0(local_958, &local_f68);
                    v189 = *(uint128_t *)local_958;
                    v190 = *(uint128_t *)&local_958[16];
                    v191 = *(uint128_t *)&local_958[32];
                    sub_140066dc0(((struct s_140066dc0_0 *)(((char *)((void *)v54)) + 112)));
                    v192 = v_shuffle32x4(v189, v191, 0, 4, 1, 5);
                    v193 = v_shuffle32x4(v190, 0, 0, 4, 1, 5);
                    v194 = v54->f0x74_32;
                    v195 = v54->f0x78_32;
                    v196 = ((char *)((void *)v78)) + 16;
                    v197 = v_shuffle32x4(v_shuffle32x4(v189, v191, 2, 6, 3, 7), v_shuffle32x4(v190, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v198 = v_shuffle32x4(v192, v193, 0, 4, 1, 5);
                    v199 = v_shuffle32x4(v192, v193, 2, 6, 3, 7);
                    v200 = v54->f0x70_32;
                    v201 = (uint32_t)v143;
                    v202 = v_fmuladd32x4(v197, v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_fmuladd32x4(v199, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v198)));
                    v203 = v_fneg32x4(v198);
                    v204 = v_fneg32x4(v199);
                    v205 = (uint32_t)v161;
                    v206 = *(uint128_t *)&local_117c[20];
                    v207 = v_fmuladd32x4(v197, v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v204, v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmuladd32x4(v203, v_shuffle32x4(v201, v201, 0, 0, 0, 0), v202))));
                    v208 = v_fmuladd32x4(v197, v_shuffle32x4(v161, v161, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v204, v_shuffle32x4(v161, v161, 1, 1, 5, 5), v_fmuladd32x4(v203, v_shuffle32x4(v205, v205, 0, 0, 0, 0), v202))));
                    v209 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v207, v207, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v208, v208, 1, 1, 3, 3))), 0.5f));
                    v210 = (uint128_t)as_u32((as_f32((uint32_t)v207) + as_f32((uint32_t)v208)) * 0.5f);
                    v211 = v_shuffle32x4(v210, v210, 0, 0, 0, 0);
                    v212 = (uint128_t)as_u32(as_f32(as_u32(as_f32((uint32_t)v208) - as_f32((uint32_t)v207)) & 0x7fffffff) * 0.5f);
                    v213 = v_fmuladd32x4(0, v191, v_fmuladd32x4(v190, v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_fmuladd32x4(v211, v189, *(uint128_u *)&v54->f0x70_32)));
                    v214 = v_fmuladd32x4(v206, v_shuffle32x4(v212, v212, 0, 0, 0, 0), v213);
                    v215 = v_fmuladd32x4(v_fneg32x4(v206), v211 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v213);
                    local_10e8 = v214;
                    *(uint128_t *)local_10f8 = v215;
                    sub_144eadd50(((struct s_140066dc0_0 *)(v196)), &local_10e8, 0, v157);
                    v216 = ((char *)((void *)v78)) + 64;
                    *(ptr_u *)&local_11b4[12] = v157;
                    sub_144eadd50(((struct s_140066dc0_0 *)(v216)), local_10f8, 0, v157);
                    v78->f0x0_64 = v54->f0x0_64;
                    v78->f0xd4_32 = v54->f0xd4_32;
                    *(uint32_u *)&local_4b8[368] = 0;
                    *(uint128_u *)&local_4b8[376] = 0;
                    *(ptr_u *)&local_4b8[392] = local_328;
                    *(uint32_u *)&local_4b8[384] = 6;
                    *(uint64_u *)&local_328[48] = 128;
                    *(uint32_u *)&local_328[568] = 0;
                    sub_144f63ee0(((struct s_14010a590_0 *)(local_e68)));
                    if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
                        memcpy(local_958, local_e68, 1296);
                        v144 = local_11c4;
                        v66 = (struct s_143ab48f0_40 *)local_11d0;
                    } else {
                        v217 = *(uint32_u *)&local_e68[36];
                        v66 = (struct s_143ab48f0_40 *)local_11d0;
                        v144 = local_11c4;
                        *(v256_u *)local_958 = *(v256_u *)local_e68;
                        *(uint64_u *)&local_958[32] = 256;
                        if (v217 != 0) {
                            v218 = (uint64_t)v217 << 2;
                            if (v217 >= 257) {
                                *(uint32_u *)&local_958[32] = v217;
                            }
                            memcpy(&local_958[40], &local_e68[40], v218);
                            *(uint32_u *)&local_958[36] = v217;
                        }
                        v219 = *(v256_u *)&local_e68[1096];
                        v220 = *(v256_u *)&local_e68[1128];
                        v221 = *(v256_u *)&local_e68[1064];
                        *(v256_u *)&local_958[1141] = *(v256_u *)&local_e68[1141];
                        *(v256_u *)&local_958[1128] = v220;
                        *(v256_u *)&local_958[1096] = v219;
                        v222 = *(v256_u *)&local_e68[1184];
                        v223 = *(v256_u *)&local_e68[1216];
                        *(v256_u *)&local_958[1064] = v221;
                        *(v256_u *)local_4b8 = v222;
                        *(v256_u *)&local_4b8[32] = v223;
                        v224 = *(v256_u *)&local_e68[1264];
                        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e68[1248];
                        *(v256_u *)&local_4b8[80] = v224;
                    }
                    *(ptr_u *)local_958 = local_4b8;
                    sub_140066dc0(((struct s_140066dc0_0 *)(v216)));
                    v225 = *(uint128_t *)v216;
                    sub_140066dc0(((struct s_140066dc0_0 *)(v196)));
                    v226 = *(uint128_t *)v196;
                    v227 = (struct s_143ab48f0_50 *)sub_144febb80(local_958);
                    *(uint128_t *)local_e68 = v226;
                    *(uint128_t *)&local_e68[16] = v225;
                    *(uint64_u *)local_1148 = 0x3e3851ec3e3851ec;
                    *(uint64_u *)&local_1148[8] = 0x3e3851ec3e3851ec;
                    sub_1453159b0(v227, local_e68, local_1148);
                    *(uint64_u *)&local_958[1144] = 0x800000;
                    *(uint64_u *)&local_958[1136] = 0x20021c4;
                    v227->f0x60_8 = 1;
                    v78 = (struct s_143ab48f0_41 *)local_11c0;
                    v228 = v67->f0x9c_32;
                    v229 = (uint64_t)v228 & 0x1ffff;
                    if (v229 != 0x1ffff) {
                        v230 = as_f32((uint32_t)*(uint128_t *)&local_117c[4]);
                        v231 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v228 >> 17) & 0x1f) << 3))));
                        if (v231 == NULL) {
                            v232 = NULL;
                        } else {
                            v233 = v231->f0x30_32;
                            v234 = *(uint32_u *)(v231->f0x28_64 + (v229 << 2));
                            v232 = (struct s_140ea24e0_1 *)((((v228 >> 22) ^ ((v234 >> 17) & 0x3ff)) | ((v234 & v233) ^ v233)) == 0 ? v231->f0x8_32 * (uint32_t)v229 + v231->f0x0_64 : 0);
                        }
                    } else {
                        v230 = as_f32((uint32_t)*(uint128_t *)&local_117c[4]);
                        v232 = NULL;
                    }
                    sub_141731d30(local_958, v232, 0);
                    sub_1451ae770(((struct s_140095710_0 *)(local_958)), local_f18, *(uint32_u *)local_11b4, 0);
                    sub_143aa5730(v78, ((struct s_140095710_0 *)(local_958)));
                    *(uint64_u *)&local_328[48] = 128;
                    *(uint32_u *)&local_4b8[388] = 0;
                    v235 = *(uint64_u *)&local_4b8[392];
                    if (__builtin_expect(!!((uint64_t)local_328 != v235 && v235 != 0), 0)) {
                        sub_144d9c130(v235);
                    }
                    *(uint32_u *)&local_4b8[384] = 6;
                    *(uint64_u *)&local_4b8[392] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
                    if (!(0.54f > v230)) {
                        v236 = f32_fma(v230, 0.5f, -0.125f);
                        v237 = insert128(0x3f000000, as_u32(v236), 0, 32);
                        sub_144f7ac60(local_958);
                        v238 = (uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v236 < 0.36f), 0, 32), u128(0xbeb851ecbeb851ec, 0xbeb851ecbeb851ec), v237 ^ *(uint128_u *)&local_1148[64]);
                        v239 = v_shuffle32x4(v238, v238, 0, 0, 0, 0);
                        local_10e8 = v_fmuladd32x4(v239, *(uint128_u *)local_958, v214);
                        sub_144f7ac60(local_958);
                        v240 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_11b4[12]));
                        v241 = ((char *)((void *)v66)) + 16;
                        *(uint128_t *)local_10f8 = v_fmuladd32x4(v239, *(uint128_u *)local_958, v215);
                        sub_144eadd50(((struct s_140066dc0_0 *)(v241)), &local_10e8, 0, v240);
                        v242 = ((char *)((void *)v66)) + 64;
                        sub_144eadd50(((struct s_140066dc0_0 *)(v242)), local_10f8, 0, v240);
                        v66->f0x0_64 = v54->f0x0_64;
                        v66->f0xd4_32 = v54->f0xd4_32;
                        *(uint32_u *)&local_4b8[368] = 0;
                        *(uint128_u *)&local_4b8[376] = 0;
                        *(ptr_u *)&local_4b8[392] = local_328;
                        *(uint32_u *)&local_4b8[384] = 6;
                        *(uint64_u *)&local_328[48] = 128;
                        *(uint32_u *)&local_328[568] = 0;
                        sub_144f63ee0(((struct s_14010a590_0 *)(local_e68)));
                        if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
                            memcpy(local_958, local_e68, 1296);
                            v144 = local_11c4;
                            v54 = ((struct s_1434b4490_40 *)(*(ptr_u *)&local_11b4[28]));
                        } else {
                            v243 = *(uint32_u *)&local_e68[36];
                            v144 = local_11c4;
                            v54 = ((struct s_1434b4490_40 *)(*(ptr_u *)&local_11b4[28]));
                            *(v256_u *)local_958 = *(v256_u *)local_e68;
                            *(uint64_u *)&local_958[32] = 256;
                            if (v243 != 0) {
                                v244 = (uint64_t)v243 << 2;
                                if (v243 >= 257) {
                                    *(uint32_u *)&local_958[32] = v243;
                                }
                                memcpy(&local_958[40], &local_e68[40], v244);
                                *(uint32_u *)&local_958[36] = v243;
                            }
                            v245 = *(v256_u *)&local_e68[1096];
                            v246 = *(v256_u *)&local_e68[1128];
                            v247 = *(v256_u *)&local_e68[1064];
                            *(v256_u *)&local_958[1141] = *(v256_u *)&local_e68[1141];
                            *(v256_u *)&local_958[1128] = v246;
                            *(v256_u *)&local_958[1096] = v245;
                            v248 = *(v256_u *)&local_e68[1184];
                            v249 = *(v256_u *)&local_e68[1216];
                            *(v256_u *)&local_958[1064] = v247;
                            *(v256_u *)local_4b8 = v248;
                            *(v256_u *)&local_4b8[32] = v249;
                            v250 = *(v256_u *)&local_e68[1264];
                            *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e68[1248];
                            *(v256_u *)&local_4b8[80] = v250;
                        }
                        *(ptr_u *)local_958 = local_4b8;
                        sub_140066dc0(((struct s_140066dc0_0 *)(v242)));
                        v251 = *(uint128_t *)v242;
                        sub_140066dc0(((struct s_140066dc0_0 *)(v241)));
                        v252 = *(uint128_t *)v241;
                        v253 = (struct s_143ab48f0_53 *)sub_144febb80(local_958);
                        *(uint128_t *)local_e68 = v252;
                        *(uint64_u *)local_1148 = 0x3e3851ec3e3851ec;
                        *(uint64_u *)&local_1148[8] = 0x3e3851ec3e3851ec;
                        *(uint128_t *)&local_e68[16] = v251;
                        sub_1453159b0(v253, local_e68, local_1148);
                        *(uint64_u *)&local_958[1144] = 0x800000;
                        *(uint64_u *)&local_958[1136] = 0x20021c4;
                        v253->f0x60_8 = 1;
                        v254 = v67->f0x9c_32;
                        v255 = (uint64_t)v254 & 0x1ffff;
                        if (__builtin_expect(!!(v255 != 0x1ffff), 1)) {
                            v66 = (struct s_143ab48f0_40 *)local_11d0;
                            v78 = (struct s_143ab48f0_41 *)local_11c0;
                            v256 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v254 >> 17) & 0x1f) << 3))));
                            if (v256 == NULL) {
                                v257 = NULL;
                            } else {
                                v258 = v256->f0x30_32;
                                v259 = *(uint32_u *)(v256->f0x28_64 + (v255 << 2));
                                v257 = (struct s_140ea24e0_1 *)((((v254 >> 22) ^ ((v259 >> 17) & 0x3ff)) | ((v259 & v258) ^ v258)) == 0 ? v256->f0x8_32 * (uint32_t)v255 + v256->f0x0_64 : 0);
                            }
                        } else {
                            v66 = (struct s_143ab48f0_40 *)local_11d0;
                            v78 = (struct s_143ab48f0_41 *)local_11c0;
                            v257 = NULL;
                        }
                        sub_141731d30(local_958, v257, 0);
                        sub_1451ae770(((struct s_140095710_0 *)(local_958)), local_f18, *(uint32_u *)local_11b4, 0);
                        sub_143aa5730(v66, ((struct s_140095710_0 *)(local_958)));
                        *(uint64_u *)&local_328[48] = 128;
                        *(uint32_u *)&local_4b8[388] = 0;
                        v260 = *(uint64_u *)&local_4b8[392];
                        if (__builtin_expect(!!((uint64_t)local_328 != v260 && v260 != 0), 0)) {
                            sub_144d9c130(v260);
                        }
                        *(uint32_u *)&local_4b8[384] = 6;
                        *(uint64_u *)&local_4b8[392] = 0;
                        sub_144f67c80(((struct s_140095710_0 *)(local_958)));
                    } else {
                        v261 = ((char *)((void *)v66)) + 16;
                        sub_140066dc0(((struct s_140066dc0_0 *)(v196)));
                        v262 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_11b4[12]));
                        sub_144eadd50(((struct s_140066dc0_0 *)(v261)), v196, 0, v262);
                        v263 = ((char *)((void *)v66)) + 64;
                        sub_140066dc0(((struct s_140066dc0_0 *)(v216)));
                        sub_144eadd50(((struct s_140066dc0_0 *)(v263)), v216, 0, v262);
                    }
                }
                v264 = v78->f0xf8_32;
                if (v264 - 3 > 1) {
                    v265 = v66->f0xf8_32;
                    if (v265 - 3 > 1) {
                        return;
                    }
                    v266 = v265;
                } else {
                    if (__builtin_expect(!!(v264 == 3), 1)) {
                        return;
                    }
                    v266 = v66->f0xf8_32;
                }
                if (v266 == 3) {
                    return;
                }
                local_f78 = *(uint128_t *)&local_117c[20];
                sub_1452445a0(local_958, &local_f78);
                v267 = *(v256_u *)&local_958[16];
                v268 = ((char *)((void *)v78)) + 64;
                *(uint128_t *)local_e68 = *(uint128_t *)local_958;
                *(v256_u *)&local_e68[16] = v267;
                sub_140066dc0(((struct s_140066dc0_0 *)(v268)));
                v269 = ((char *)((void *)v66)) + 64;
                sub_140066dc0(((struct s_140066dc0_0 *)(v269)));
                v270 = (uint32_t)v143;
                v271 = v_shuffle32x4(v270, v270, 0, 0, 0, 0);
                *(uint128_t *)&local_e68[48] = v_fmul32x4(v_fadd32x4(*(uint128_t *)v268, *(uint128_u *)v269), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(v256_u *)local_1148 = *(v256_u *)local_e68;
                *(uint128_u *)&local_1148[32] = *(uint128_u *)&local_e68[32];
                *(uint128_u *)&local_1148[48] = *(uint128_u *)&local_e68[48];
                v272 = *(uint128_t *)local_1148;
                v273 = *(uint128_t *)&local_1148[16];
                v274 = *(uint128_t *)&local_1148[32];
                v275 = v_shuffle32x4(v272, v274, 0, 4, 1, 5);
                v276 = v_shuffle32x4(v273, 0, 0, 4, 1, 5);
                v277 = v_shuffle32x4(v_shuffle32x4(v272, v274, 2, 6, 3, 7), v_shuffle32x4(v273, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v278 = v_shuffle32x4(v275, v276, 0, 4, 1, 5);
                v279 = v_shuffle32x4(v275, v276, 2, 6, 3, 7);
                *(uint128_t *)local_1148 = v278;
                *(uint128_t *)&local_1148[16] = v279;
                *(uint128_t *)&local_1148[32] = v277;
                v280 = *(uint32_u *)&local_1148[48];
                v281 = *(uint32_u *)&local_1148[52];
                v282 = *(uint32_u *)&local_1148[56];
                v283 = v_shuffle32x4(v143, v143, 1, 1, 5, 5);
                *(uint128_t *)&local_11b4[28] = v283;
                v284 = v_fmuladd32x4(v277, v_shuffle32x4(v282, v282, 0, 0, 0, 0), v_fmuladd32x4(v279, v_shuffle32x4(v281, v281, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v280, v280, 0, 0, 0, 0), v278)));
                v285 = v284 ^ *(uint128_u *)&local_1148[64];
                v286 = v_shuffle32x4(v143, v143, 2, 2, 6, 6);
                *(uint128_t *)&local_1148[48] = v285;
                v287 = v78->f0xf6_16;
                v288 = v_fmuladd32x4(v286, v277, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v283), v279, v_fmuladd32x4(v_fneg32x4(v271), v278, v284))));
                *(uint128_t *)&local_11b4[12] = v_shuffle32x4(v288, v288, 1, 1, 3, 3);
                if (v287 == 0) {
                    v289 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v290 = (uint32_t)v287 << 6;
                    v291 = *(ptr_u *)(local_11c0 + 216);
                    v292 = 0;
                    v289 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    do {
                        v293 = ((char *)(v291)) + v292;
                        v294 = *(uint128_t *)v293;
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v294 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v293)) + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v295 = v_shuffle32x4(v_fmul32x4(v294, v294), 0, 0, 1, 2, 7), v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7)), 1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7))))) goto continue_b102;
                        v297 = (uint32_t)v294;
                        v298 = v_fmuladd32x4(v277, v_shuffle32x4(v294, v294, 2, 2, 6, 6), v_fmuladd32x4(v279, v_shuffle32x4(v294, v294, 1, 1, 5, 5), v_fmuladd32x4(v278, v_shuffle32x4(v297, v297, 0, 0, 0, 0), v285)));
                        if (((uint8_t)(v_fcmp_olt32x4(v298, v288) >> 32) & 1) == 0) goto continue_b102;
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v289 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 1)) {
                            v289 = v298;
                        } else {
                            v299 = v_fcmp_olt32x4(v289, v298);
                            v289 = v_select32x4(v_shuffle32x4(v299, v299, 1, 1, 5, 5), v298, v289);
                        }
                    continue_b102:
                        v292 = v292 + 64;
                    } while (v290 != v292);
                }
                v300 = v66->f0xf6_16;
                if (v300 == 0) {
                    v301 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                } else {
                    v302 = (void *)v66->f0xd8_64;
                    v303 = (uint32_t)v300 << 6;
                    v304 = 0;
                    v301 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    do {
                        v305 = ((char *)(v302)) + v304;
                        v306 = *(uint128_t *)v305;
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v306 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v305)) + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v307 = v_shuffle32x4(v_fmul32x4(v306, v306), 0, 0, 1, 2, 7), v308 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7)), 1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7))))) goto continue_b112;
                        v309 = (uint32_t)v306;
                        v310 = v_fmuladd32x4(v277, v_shuffle32x4(v306, v306, 2, 2, 6, 6), v_fmuladd32x4(v279, v_shuffle32x4(v306, v306, 1, 1, 5, 5), v_fmuladd32x4(v278, v_shuffle32x4(v309, v309, 0, 0, 0, 0), v285)));
                        if (((uint8_t)(v_fcmp_olt32x4(v310, v288) >> 32) & 1) == 0) goto continue_b112;
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v301 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                            v301 = v310;
                        } else {
                            v311 = v_fcmp_olt32x4(v301, v310);
                            v301 = v_select32x4(v_shuffle32x4(v311, v311, 1, 1, 5, 5), v310, v301);
                        }
                    continue_b112:
                        v304 = v304 + 64;
                    } while (v303 != v304);
                }
                local_10d0 = 1;
                *(ptr_u *)local_958 = &local_10d0;
                local_1188 = 0;
                *(ptr_u *)&local_958[8] = local_1148;
                v312 = (struct s_143ab48f0_56 *)local_11c0;
                *(ptr_u *)&local_958[16] = local_10cc;
                v313 = v_eq64x2(insert128((uint128_t)movemask32x4(v_fcmp_olt32x4(v289 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))), movemask32x4(v_fcmp_olt32x4(v301 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))), 64, 32) & u128(0x7, 0x7), u128(0x7, 0x7));
                v314 = v_select32x4(v_shuffle32x4(v313, v313, 0, 2, 2, 3), v_shuffle32x4(v301, v289, 5, 1, -1, -1), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                v315 = f32_min_x86(as_f32((uint32_t)*(uint128_t *)&local_11b4[12]), f32_min_x86(as_f32((uint32_t)v314), as_f32((uint32_t)v_shuffle32x4(v314, v314, 1, 1, 3, 3)))) + -0.05f;
                local_1098 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_10e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                *(float_u *)local_10cc = v315;
                *(ptr_u *)&local_958[24] = &local_1180;
                *(ptr_u *)&local_958[32] = local_117c;
                *(uint64_u *)&local_958[40] = *(uint64_u *)&local_11b4[4];
                *(ptr_u *)&local_958[48] = local_e68;
                *(ptr_u *)&local_958[56] = &local_1098;
                *(ptr_u *)&local_958[64] = &local_10e8;
                *(ptr_u *)&local_958[72] = &local_1188;
                sub_143ab95a0(((struct s_143ab95a0_0 *)(local_958)), ((void *)(v312->f0xd8_64)), v287, v312);
                sub_143ab95a0(((struct s_143ab95a0_0 *)(local_958)), ((void *)(v66->f0xd8_64)), v66->f0xf6_16, v66);
                v316 = (void *)local_1188;
                if (v316 != NULL) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_1098 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_10e8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                            if (*(uint8_t *)(local_11c0 + 53) == 1) {
                                v317 = *(uint128_t *)&local_10cc[4];
                                v318 = *(uint32_u *)(local_11c0 + 48);
                                v319 = (uint64_t)v318 & 0x1ffff;
                                if (__builtin_expect(!!(v319 == 0x1ffff), 1)) {
                                    v320 = NULL;
                                } else {
                                    v321 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v318 >> 17) & 0x1f) << 3))));
                                    if (v321 == NULL) {
                                        v320 = NULL;
                                    } else {
                                        v322 = v321->f0x30_32;
                                        v323 = *(uint32_u *)(v321->f0x28_64 + (v319 << 2));
                                        v320 = (struct s_144eadd50_3 *)((((v318 >> 22) ^ ((v323 >> 17) & 0x3ff)) | ((v323 & v322) ^ v322)) == 0 ? v321->f0x8_32 * (uint32_t)v319 + v321->f0x0_64 : 0);
                                    }
                                }
                            } else {
                                v317 = *(uint128_t *)&local_10cc[4];
                                v320 = NULL;
                            }
                            v324 = ((char *)(v316)) + 112;
                            sub_140066dc0(((struct s_140066dc0_0 *)(v324)));
                            *(uint128_t *)local_10f8 = *(uint128_t *)v324;
                            sub_140066dc0(((struct s_140066dc0_0 *)(v269)));
                            v325 = (struct s_143ab48f0_58 *)local_11d0;
                            v326 = v325->f0x48_f32;
                            sub_140066dc0(((struct s_140066dc0_0 *)(((char *)((void *)v325)) + 16)));
                            v327 = v325->f0x18_f32;
                            v328 = ((struct s_1434b4490_40 *)(*(ptr_u *)&local_11b4[4]));
                            v329 = (void *)(local_1188 + 16);
                            v330 = ((char *)((void *)v328)) + 16;
                            *(float_u *)&local_10f8[8] = f32_fma(v326 - v327, 0.5f, v327);
                            sub_140066dc0(((struct s_140066dc0_0 *)(v329)));
                            sub_144eadd50(((struct s_140066dc0_0 *)(v330)), v329, 0, v320);
                            v331 = ((char *)((void *)v328)) + 64;
                            v332 = (void *)(local_1188 + 64);
                            sub_140066dc0(((struct s_140066dc0_0 *)(v332)));
                            sub_144eadd50(((struct s_140066dc0_0 *)(v331)), v332, 0, v320);
                            sub_143aa58b0(v328, local_10f8, v320);
                            sub_140066dc0(((struct s_140066dc0_0 *)(v330)));
                            sub_140066dc0(((struct s_140066dc0_0 *)(v331)));
                            v333 = v_fsub32x4(*(uint128_t *)v330, *(uint128_u *)v331);
                            v334 = v_shuffle32x4(v_fmul32x4(v333, v333), 0, 0, 1, 2, 7);
                            v335 = v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7));
                            v336 = v_fadd32x4(v_shuffle32x4(v335, v335, 0, 2, 4, 6), v_shuffle32x4(v335, v335, 1, 3, 5, 7));
                            v337 = rsqrtps(v336);
                            *(uint128_t *)local_1078 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v337, v337), v336), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v337, v337), v333);
                            sub_143aa58e0(v328, local_1078, v320);
                            v338 = (struct s_143ab48f0_60 *)local_1188;
                            v328->f0x0_64 = v338->f0x0_64;
                            v339 = ((char *)((void *)v328)) + 160;
                            v328->f0xd4_32 = v338->f0xd4_32;
                            sub_140066dc0(((struct s_140066dc0_0 *)(v339)));
                            v340 = *(uint128_t *)v339;
                            *(uint128_t *)local_1078 = 0;
                            *(uint32_u *)&local_1078[16] = 0;
                            local_f88 = v340;
                            sub_1452444e0(local_1078, &local_f88);
                            v341 = *(uint32_u *)&local_1078[16];
                            local_f98 = *(uint128_t *)local_1078;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f98, v341, 1,   &v342);
                            *(uint32_u *)&local_1078[16] = 0;
                            *(uint128_t *)local_1078 = 0;
                            local_fa8 = v317;
                            sub_1452444e0(local_1078, &local_fa8);
                            v343 = *(uint32_u *)&local_1078[16];
                            local_fb8 = *(uint128_t *)local_1078;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_fb8, v343, 1,   &v344);
                            v345 = as_f32((uint32_t)v342) - as_f32((uint32_t)v344);
                            v346 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v345), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v347 = fmodf(v346 + v345, 6.2831855f);
                            v348 = as_f32((uint32_t)v347) - v346;
                            v349 = insert128(v347, as_u32(v348), 0, 32);
                            v350 = insert128(v347, (uint32_t)-(int32_t)(v348 <= -3.1415927f), 0, 32);
                            if (v144 == 0) {
                                v351 = 0;
                            } else {
                                v351 = 0xbf490fdb;
                            }
                            v352 = (struct s_143ab48f0_61 *)local_11c0;
                            v353 = v_select32x4(v350, 0x40490fdb, v349);
                            if (__builtin_expect(!!(v144 != 0), 1)) {
                                v354 = 0;
                            } else {
                                v354 = 0x3f490fdb;
                            }
                            v355 = *(uint128_t *)&local_1148[64];
                            v356 = *(ptr_u *)&local_11b4[4];
                            v357 = (struct s_143ab48f0_62 *)local_11d0;
                            v358 = as_f32((uint32_t)v_select32x4(insert128(v353, (uint32_t)-(int32_t)(as_f32((uint32_t)v353) < as_f32((uint32_t)v351)), 0, 32), v351, insert128(v354, as_u32(f32_min_x86(as_f32((uint32_t)v354), as_f32((uint32_t)v353))), 0, 32)));
                            v359 = (uint128_t)as_u32(v358 * 0.63661975f);
                            v360 = v_shuffle32x4(v359, v359, 0, 0, 0, 0);
                            v361 = (v355 & v360) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v362 = v_ftosi_rtz32x4(v_fadd32x4(v360, v361));
                            v363 = v_sitof32x4(v362);
                            v364 = v_fmuladd32x4(v363, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v363, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v358), (uint128_t)as_u32(v358), 0, 0, 0, 0)));
                            v365 = v_fmul32x4(v364, v364);
                            v366 = v_fmuladd32x4(v_fmul32x4(v365, v364), v_fmuladd32x4(v365, v_fmuladd32x4(v365, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v364);
                            v367 = v362 & u128(0x100000001, 0x100000001);
                            v368 = v_fmuladd32x4(v365, v_fmuladd32x4(v365, v_fmuladd32x4(v365, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v369 = v_select32x4(v_eq32x4(v367, 0), v366, v368);
                            v370 = v_select32x4(v_sub32x4(0, v367), v366, v368);
                            v371 = v_fmul32x4(v317, v_select32x4(v_eq32x4(v362 & u128(0x200000002, 0x200000002), 0), v369, v355 ^ v369));
                            v372 = v_fmul32x4(v317, v_select32x4(v_eq32x4(v_sub32x4(v362, v_eq32x4(v361, v361)) & u128(0x200000002, 0x200000002), 0), v370, v355 ^ v370));
                            v373 = v_shuffle32x4(v372, v372, 1, 0, 7, 7);
                            v374 = v_fadd32x4(v371, v373);
                            *(uint128_t *)local_1078 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v373, v371), v374, 0, 4, 1, 5), v_shuffle32x4(v317, v374, 2, 1, 5, 7), 2, 1, 4, 6);
                            sub_143aa58e0(v356, local_1078, v320);
                            goto L_b127;
                        }
                    }
                }
                v375 = ((char *)((void *)v66)) + 16;
                if (v66->f0x35_8 == 1) {
                    v376 = v66->f0x30_32;
                    v377 = (uint64_t)v376 & 0x1ffff;
                    if (v377 == 0x1ffff) {
                        v378 = NULL;
                    } else {
                        v379 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v376 >> 17) & 0x1f) << 3))));
                        if (v379 == NULL) {
                            v378 = NULL;
                        } else {
                            v380 = v379->f0x30_32;
                            v381 = *(uint32_u *)(v379->f0x28_64 + (v377 << 2));
                            v378 = (struct s_144eadd50_3 *)((((v376 >> 22) ^ ((v381 >> 17) & 0x3ff)) | ((v381 & v380) ^ v380)) == 0 ? v379->f0x8_32 * (uint32_t)v377 + v379->f0x0_64 : 0);
                        }
                    }
                } else {
                    v378 = NULL;
                }
                v382 = ((struct s_1434b4490_40 *)(*(ptr_u *)&local_11b4[4]));
                sub_1434b8bb0(v382);
                v382->f0x0_64 = v54->f0x0_64;
                v382->f0xd4_32 = v54->f0xd4_32;
                sub_140066dc0(((struct s_140066dc0_0 *)(v375)));
                v352 = (struct s_143ab48f0_61 *)local_11c0;
                v383 = ((char *)((void *)v352)) + 16;
                sub_140066dc0(((struct s_140066dc0_0 *)(v383)));
                v384 = v_fadd32x4(*(uint128_t *)v375, *(uint128_u *)v383);
                sub_140066dc0(((struct s_140066dc0_0 *)(v269)));
                sub_140066dc0(((struct s_140066dc0_0 *)(v268)));
                v385 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v269, *(uint128_u *)(((char *)((void *)v352)) + 64)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v386 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v384, v_fneg32x4(v385));
                v387 = v_shuffle32x4(v_fmul32x4(v386, v386), 0, 0, 1, 2, 7);
                v388 = v_fadd32x4(v_shuffle32x4(v387, v387, 0, 2, 4, 6), v_shuffle32x4(v387, v387, 1, 3, 5, 7));
                v389 = v_fadd32x4(v_shuffle32x4(v388, v388, 0, 2, 4, 6), v_shuffle32x4(v388, v388, 1, 3, 5, 7));
                v390 = rsqrtps(v389);
                v391 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v390, v390), v389), u128(0x3f0000003f000000, 0x3f0000003f000000)), v390, v390), v386);
                *(uint128_t *)local_10f8 = v391;
                local_fc8 = v391;
                sub_1452445a0(local_1078, &local_fc8);
                v392 = *(uint128_t *)&local_1078[16];
                v393 = *(uint128_t *)local_1078;
                v394 = *(uint128_t *)&local_1078[32];
                v395 = v_shuffle32x4(v393, v394, 0, 4, 1, 5);
                v396 = v_shuffle32x4(v392, 0, 0, 4, 1, 5);
                v397 = v_shuffle32x4(v395, v396, 0, 4, 1, 5);
                v398 = v_shuffle32x4(v395, v396, 2, 6, 3, 7);
                v399 = (uint32_t)v385;
                v400 = v_shuffle32x4(v_shuffle32x4(v393, v394, 2, 6, 3, 7), v_shuffle32x4(v392, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v401 = v_fmuladd32x4(v400, v286, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v398), *(uint128_t *)&local_11b4[28], v_fmuladd32x4(v_fneg32x4(v397), v271, v_fmuladd32x4(v400, v_shuffle32x4(v385, v385, 2, 2, 6, 6), v_fmuladd32x4(v398, v_shuffle32x4(v385, v385, 1, 1, 5, 5), v_fmul32x4(v397, v_shuffle32x4(v399, v399, 0, 0, 0, 0))))))));
                v402 = (uint32_t)v401;
                *(uint128_t *)local_1078 = v_fmuladd32x4(v394, 0, v_fmuladd32x4(v392, v_shuffle32x4(v401, v401, 1, 1, 5, 5), v_fmuladd32x4(v393, v_shuffle32x4(v402, v402, 0, 0, 0, 0), v385)));
                sub_143aa58b0(v382, local_1078, v378);
                sub_143aa58e0(v382, local_10f8, v378);
                v357 = (struct s_143ab48f0_62 *)local_11d0;
            L_b127:
                sub_144e71130(v352->f0xf0_32);
                v352->f0xf6_16 = 0;
                v352->f0xf8_32 = 0;
                v403 = (void *)v352->f0xd8_64;
                if (v403 != NULL) {
                    memset(v403, 0, (uint32_t)v352->f0xf4_16 << 6);
                    if (v352->f0xf4_16 != 0) {
                        v404 = 0;
                        v405 = 42;
                        do {
                            v404 = v404 + 1;
                            v406 = v352->f0xd8_64 + v405;
                            *(uint64_u *)(v406 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v406 = 0;
                            *(uint16_u *)(v406 - 2) = 0xffff;
                            v405 = v405 + 64;
                        } while (v404 < v352->f0xf4_16);
                    }
                }
                sub_144e71130(v357->f0xf0_32);
                v357->f0xf6_16 = 0;
                v357->f0xf8_32 = 0;
                v407 = (void *)v357->f0xd8_64;
                if (v407 == NULL) {
                    return;
                }
                memset(v407, 0, (uint32_t)v357->f0xf4_16 << 6);
                if (v357->f0xf4_16 == 0) {
                    return;
                }
                v408 = 0;
                v409 = 42;
                do {
                    v408 = v408 + 1;
                    v410 = v357->f0xd8_64 + v409;
                    *(uint64_u *)(v410 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v410 = 0;
                    *(uint16_u *)(v410 - 2) = 0xffff;
                    v409 = v409 + 64;
                } while (v408 < v357->f0xf4_16);
                return;
            }
        }
    }
    sub_1434b8bb0(((struct s_1434b4490_40 *)(*(uint64_u *)&local_11b4[28])));
    sub_1434b8bb0(((struct s_1434b4490_40 *)(v6)));
    sub_1434b8bb0(((struct s_1434b4490_40 *)(v7)));
    v411 = ((struct s_1434b4490_40 *)(*(ptr_u *)&local_11b4[4]));
    sub_1434b8bb0(v411);
    v411->f0x0_64 = *(uint64_u *)(*(uint64_u *)&local_11b4[12] + 176);
    return;
}

void sub_143ab6eb0(struct s_143ab6eb0_0 *a1, void *a2, struct s_143ab7c40_3 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_143ab6eb0_32 *v1;
    uint32_t v2, v42, v61, v62, v88, v91, v94, v96, v114, v123, v134;
    void *v3, *v6, *v7, *v45, *v68, *v69, *v89, *v97, *v98, *v99, *v100, *v101, *v103, *v115, *v116, *v117,
        *v118, *v119, *v121, *v122, *v124, *v125, *v126, *v128, *v131, *v133, *v135, *v136, *v137, *v139;
    bool v4, v107;
    uint64_t v5, v8, v44, v57, v71, v90, v95, v112, v132;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v43, v46, v47, v48, v49, v50, v52, v53, v54,
        v55, v56, v58, v59, v60, v64, v65, v72, v73, v74, v75, v77, v78, v82, v83, v85, v86, v93, v109,
        v110;
    float v36, v37, v39, v40, v41, v51, v76, v79, v80, v81, v84, v87, v92, v102, v104, v105, v108, v111,
        v113, v120, v127, v138;
    int32_t v63, v67, v129;
    struct s_143ab6eb0_33 *v66, *v130;
    struct s_143ab6eb0_35 *v70;
    uint8_t v106;
    uint8_t local_228[60];
    uint8_t local_1ec[20];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[8];
    uint32_t local_160;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v1 = (struct s_143ab6eb0_32 *)a5;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v2 = a6;
    v3 = (void *)a1->f0x0_64;
    *(ptr_u *)&local_228[48] = a4;
    v4 = v2 == 0;
    v5 = (uint64_t)v2 * 272;
    v6 = ((char *)(v3)) + v5 + 16;
    sub_140066dc0(((struct s_140066dc0_0 *)(v6)));
    v7 = (void *)(a1->f0x0_64 + v5 + 64);
    sub_140066dc0(((struct s_140066dc0_0 *)(v7)));
    v8 = *(uint64_u *)atan2f;
    v9 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)v7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    v15 = *(uint32_u *)(g_1461672e8 + ((uint64_t)v4 << 2));
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v16) * 0.63661975f);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
    v21 = v_sitof32x4(v20);
    v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v16));
    v23 = v_fmul32x4(v22, v22);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
    v25 = v20 & u128(0x100000001, 0x100000001);
    v26 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_select32x4(v_eq32x4(v25, 0), v24, v26);
    v28 = v_select32x4(v_sub32x4(0, v25), v24, v26);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
    v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
    v31 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
    v32 = v_fsub32x4(v31, v29);
    v33 = v_fadd32x4(v29, v31);
    v34 = v_shuffle32x4(v14, v33, 2, 1, 5, 7);
    v35 = ((fn_t)v8)(v_shuffle32x4(v32, v32, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v33, v34, v32);
    v36 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v8))((uint128_t)v1->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x4_32)) - as_f32((uint32_t)v35);
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v38 = fmodf(v37 + v36, 6.2831855f);
    v39 = as_f32((uint32_t)v38) - v37;
    v40 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), u128(0x432a0000432a0000, 0x432a0000432a0000), insert128(0x42652ee0, as_u32(f32_fma(as_f32(as_u32(v39) & 0x7fffffff), 57.295776f, -10.0f)), 0, 32)));
    if (__builtin_expect(!!(v40 != 0.0f), 0)) {
        v41 = v40 * 0.1f;
        v42 = (uint32_t)~(int32_t)-(int32_t)(v41 < 0.0f) & as_u32(f32_min_x86(1.0f, v41));
    } else {
        v42 = 0;
    }
    local_108 = *(uint128_t *)v1;
    local_f8 = v_shuffle32x4((uint128_t)v42, (uint128_t)v42, 0, 0, 0, 0);
    local_118 = v_shuffle32x4(v_shuffle32x4(v32, v33, 0, 4, 1, 5), v34, 2, 1, 4, 6);
    sub_145180510(&local_178, &local_f8, &local_108, &local_118);
    if (v4) {
        v43 = 0;
    } else {
        v43 = 0x3f800000;
    }
    v44 = v4 ? (uint64_t)80 : 104;
    v45 = ((char *)(a2)) + v44;
    if (*(uint32_u *)v45 != -1 && *(uint64_u *)(((char *)(v45)) + 16) != -1) {
        v46 = *(uint32_u *)a1->f0x8_64;
        v47 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 48), *(uint128_u *)(((char *)((void *)a3)) + 32)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 16), *(uint128_u *)a3));
        v48 = v_fmul32x4(v47, v47);
        v49 = v_shuffle32x4(v48, 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
        if (!(v51 > 1.1920929e-7f)) {
            v52 = 0;
        } else {
            v53 = *(uint32_u *)(((char *)(v45)) + 4);
            v54 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v48), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v52 = insert128(v56, as_u32(as_f32((uint32_t)v56) / v51), 0, 32);
        }
        v43 = ~insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v52))), 0, 32);
    }
    v57 = sub_143ab7b00(((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x10_64)), a3, v43);
    v58 = (uint32_t)sub_140e1bb80(((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x10_64)), (uint32_t)v57, 0, ((uint64_t)((uint32_t)*(uint8_t *)(((char *)(a2)) + 57) & 0x20) << 3) + 1);
    v59 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0)), *(uint128_t *)v1, *(uint128_u *)*(uint64_u *)&local_228[48]);
    v60 = local_178;
    if (v4) {
        *(uint32_u *)&local_228[56] = 0x3c23d70a;
        *(uint64_u *)&local_228[48] = 96;
        *(uint64_u *)&local_1ec[4] = 0x3c23d70a00000000;
        *(uint64_u *)&local_1ec[12] = 0;
        v61 = 0;
        v62 = 1;
    } else {
        v63 = *(uint32_u *)(a1->f0x18_64 + 4);
        if (v63 < 1) {
            return;
        }
        *(uint64_u *)&local_228[48] = 120;
        *(uint64_u *)&local_1ec[4] = 0x3f8000003f7d70a4;
        *(uint64_u *)&local_1ec[12] = 0;
        *(uint32_u *)&local_228[56] = 0x3f7d70a4;
        v61 = v63 - 1;
        v62 = 0xffffffff;
    }
    v64 = v_shuffle32x4(v_fmul32x4(v59, v60), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    for (;;) {
        v66 = (struct s_143ab6eb0_33 *)a1->f0x18_64;
        v67 = v66->f0x4_32;
        if ((int32_t)v61 >= v67) {
            return;
        }
        v68 = ((char *)((void *)v66)) + (uint64_t)v61 * 192;
        if ((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v68)) + 76) << 30) >> 30) == v2) {
            return;
        }
        v69 = ((char *)(v68)) + 16;
        v70 = ((struct s_140336270_3 *)(*(ptr_u *)(a1->f0x20_64 + 8)));
        v71 = ((uint64_t)(sub_1451f1f40(*(uint64_u *)v69, ((void *)(*(uint64_u *)(((char *)(v68)) + 24))), ((struct s_14000cce0_39 *)(v70->f0x0_64)), ((void *)(v70->f0x8_64)))));
        v72 = *(uint32_u *)a1->f0x8_64;
        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v74 = v_fmuladd32x4(v73, *(uint128_t *)(v71 + 32), *(uint128_u *)v71);
        v75 = v_fsub32x4(v_fmuladd32x4(v73, *(uint128_t *)(v71 + 48), *(uint128_u *)(v71 + 16)), v74);
        local_198 = v75;
        local_188 = v74;
        local_1a8 = v_shuffle32x4(v60, v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), 0, 1, 2, 7);
        sub_1450e7a40(&local_188, &local_198, ((struct s_140004550_0 *)(&local_1a8)), local_1ec, 0);
        v76 = *(float_u *)local_1ec;
        v77 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
        v80 = as_f32(rsqrtss(as_u32(v79)));
        v81 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v79) & as_u32(f32_fma(f32_fma(-0.5f, v80 * v80 * v79, 0.5f), v80, v80) * v79));
        v82 = insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v81), 0, 32) & insert128(0x3cf5c28f, as_u32(0.03f / v81), 0, 32);
        if (v2 == 0) {
            if (__builtin_expect(!!(1.0f > v76), 0)) {
                if (v76 > 1.0f - as_f32((uint32_t)v82)) {
                    v83 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v82)), 0, 32);
                    goto L_b27;
                }
            }
        }
        if (__builtin_expect(!!(v2 != 1 || !(v76 > 0.0f) || !(as_f32((uint32_t)v82) > v76)), 0)) {
            v83 = (uint128_t)as_u32(v76);
        } else {
            v83 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)local_1ec = v83;
        }
    L_b27:
        if (__builtin_expect(!!(as_f32((uint32_t)v83) > 0.0f), 0)) {
            if (1.0f > as_f32((uint32_t)v83)) {
                if (v4) {
                    v84 = *(float_u *)(((char *)(v68)) + 100);
                    if (!(as_f32((uint32_t)v83) > v84)) {
                        return;
                    }
                    v85 = (uint128_t)as_u32(v84);
                    v86 = *(uint32_u *)(((char *)(v68)) + 124);
                } else {
                    if (v2 != 1) {
                        return;
                    }
                    v87 = *(float_u *)(((char *)(v68)) + 124);
                    if (!(v87 > as_f32((uint32_t)v83))) {
                        return;
                    }
                    v85 = *(uint32_u *)(((char *)(v68)) + 100);
                    v86 = (uint128_t)as_u32(v87);
                }
                if (v67 == 1) {
                    *(uint64_u *)local_168 = 5;
                    v88 = *(uint32_u *)(((char *)(v68)) + 148);
                    if (v88 != 0) {
                        v89 = ((char *)(v68)) + 152;
                        v90 = (uint64_t)v88 << 3;
                        if (v88 >= 6) {
                            *(uint32_u *)local_168 = v88;
                        }
                        memcpy(&local_160, v89, v90);
                        *(uint32_u *)&local_168[4] = v88;
                    }
                    sub_143ab4840(((struct s_140c2ad30_0 *)(local_168)));
                    v91 = *(uint32_u *)&local_168[4];
                    if (v91 != 0) {
                        v85 = insert128(v85, as_u32(f32_max_x86(as_f32((uint32_t)v85), as_f32(local_160))), 0, 32);
                        v92 = *(float_u *)(local_228 + ((uint64_t)(v91 - 1) << 3) + 204);
                        if (!(v92 > as_f32((uint32_t)v86))) {
                            v86 = (uint128_t)as_u32(v92);
                        }
                    }
                }
                if (v4) {
                    if (__builtin_expect(!!(1.0f > as_f32((uint32_t)v86)), 0)) {
                        v83 = insert128(v86, as_u32(f32_min_x86(as_f32((uint32_t)v86) + -0.01f, as_f32((uint32_t)v83))), 0, 32);
                    }
                    v93 = v83;
                    v94 = v83;
                    v95 = 96;
                    v83 = 0;
                } else {
                    if (as_f32((uint32_t)v85) > 0.0f) {
                        v83 = insert128(v85, as_u32(f32_max_x86(as_f32((uint32_t)v85) + 0.01f, as_f32((uint32_t)v83))), 0, 32);
                    }
                    v93 = 0x3f800000;
                    v94 = v83;
                    v95 = 120;
                }
                local_138 = v_shuffle32x4(v83, v93, 0, 4, 2, 3);
                sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)(v68)) + 144)), &local_138);
                v96 = *(uint32_u *)v45;
                v97 = ((char *)(v69)) + v44;
                v98 = ((char *)(v97)) + 4;
                v99 = ((char *)(v69)) + ((uint64_t)(v4 ? v2 : *(uint32_u *)(((char *)(v68)) + 148) - 1) << 3);
                v100 = ((char *)(v99)) + 136;
                v101 = ((char *)(v99)) + 140;
                v102 = *(float_u *)v98 - *(float_u *)(v4 ? (uint64_t)v101 : (uint64_t)v100);
                *(uint32_u *)v98 = v94;
                *(uint32_u *)v97 = v96;
                *(uint64_u *)(((char *)(v97)) + 16) = *(uint64_u *)(((char *)(a2)) + v95);
                v103 = ((char *)(v68)) + 80;
                *(uint8_t *)v103 = (*(uint8_t *)v103 & 0xfc) | (*(uint8_t *)(((char *)(a2)) + 64) & 3);
                if (!(0.05f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v102) ^ u128(0x8000000080000000, 0x8000000080000000))), v102))) {
                    return;
                }
                if (v4) {
                    v104 = f32_min_x86(*(float_u *)v101, as_f32((uint32_t)v93));
                    break;
                }
                v105 = f32_max_x86(*(float_u *)v100, as_f32((uint32_t)v83));
                *(float_u *)v100 = v105;
                return;
            }
        }
        v106 = v2 == 1;
        v107 = 0.0f >= as_f32((uint32_t)v83);
        if (__builtin_expect(!!((v4 & (as_f32((uint32_t)v83) >= 1.0f)) == 0), 0)) {
            if ((v106 & v107) == 0) {
                return;
            }
        }
        if (v67 == 1) {
            if (v4) {
                v108 = *(float_u *)(((char *)(v68)) + 124);
                if (!(1.0f > v108)) {
                    v109 = 0;
                    v110 = 0x3f7d70a4;
                    v111 = 0.99f;
                    v112 = 96;
                } else {
                    v111 = v108 + -0.01f;
                    v109 = 0;
                    v110 = (uint128_t)as_u32(v111);
                    v112 = 96;
                }
            } else {
                v113 = *(float_u *)(((char *)(v68)) + 100);
                if (!(v113 > 0.0f)) {
                    v109 = 0x3c23d70a;
                    v110 = 0x3f800000;
                    v111 = 0.01f;
                    v112 = 120;
                } else {
                    v111 = v113 + 0.01f;
                    v109 = (uint128_t)as_u32(v111);
                    v110 = 0x3f800000;
                    v112 = 120;
                }
            }
            local_1b8 = v_shuffle32x4(v109, v110, 0, 4, 2, 3);
            sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)(v68)) + 144)), &local_1b8);
            v114 = *(uint32_u *)v45;
            v115 = ((char *)(v69)) + v44;
            v116 = ((char *)(v115)) + 4;
            v117 = ((char *)(v69)) + ((uint64_t)(v4 ? v2 : *(uint32_u *)(((char *)(v68)) + 148) - 1) << 3);
            v118 = ((char *)(v117)) + 136;
            v119 = ((char *)(v117)) + 140;
            v120 = *(float_u *)v116 - *(float_u *)(v4 ? (uint64_t)v119 : (uint64_t)v118);
            *(float_u *)v116 = v111;
            *(uint32_u *)v115 = v114;
            *(uint64_u *)(((char *)(v115)) + 16) = *(uint64_u *)(((char *)(a2)) + v112);
            v121 = ((char *)(v68)) + 80;
            *(uint8_t *)v121 = (*(uint8_t *)v121 & 0xfc) | (*(uint8_t *)(((char *)(a2)) + 64) & 3);
            if (0.05f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v120) ^ u128(0x8000000080000000, 0x8000000080000000))), v120)) {
                if (v4) {
                    *(float_u *)v119 = f32_min_x86(*(float_u *)v119, as_f32((uint32_t)v110));
                } else {
                    *(float_u *)v118 = f32_max_x86(*(float_u *)v118, as_f32((uint32_t)v109));
                }
            }
            v61 = v61 + v62;
        } else {
            if (v67 == 2) {
                v122 = ((char *)(v68)) + 148;
                *(uint32_u *)v122 = 0;
                local_128 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3f00000000000000, 0x3f8000003f000000);
                sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)(v68)) + 144)), &local_128);
                v123 = *(uint32_u *)v45;
                v124 = ((char *)(v69)) + v44;
                v125 = ((char *)(v124)) + 4;
                v126 = ((char *)(v69)) + ((uint64_t)(v4 ? v2 : *(uint32_u *)v122 - 1) << 3);
                v100 = ((char *)(v126)) + 136;
                v101 = ((char *)(v126)) + 140;
                v127 = *(float_u *)v125 - *(float_u *)(v4 ? (uint64_t)v101 : (uint64_t)v100);
                *(uint32_u *)v125 = 0x3f000000;
                *(uint32_u *)v124 = v123;
                *(uint64_u *)(((char *)(v124)) + 16) = *(uint64_u *)(((char *)(a2)) + *(uint64_u *)&local_228[48]);
                v128 = ((char *)(v68)) + 80;
                *(uint8_t *)v128 = (*(uint8_t *)v128 & 0xfc) | (*(uint8_t *)(((char *)(a2)) + 64) & 3);
                if (!(0.05f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v127) ^ u128(0x8000000080000000, 0x8000000080000000))), v127))) {
                    return;
                }
                if (v4) {
                    v104 = f32_min_x86(*(float_u *)v101, 0.5f);
                    break;
                }
                v105 = f32_max_x86(*(float_u *)v100, 0.5f);
                *(float_u *)v100 = v105;
                return;
            }
            local_1c8 = 0x3f80000000000000;
            sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)(v68)) + 144)), &local_1c8);
            v129 = v61 + v62;
            if (v129 < 0) {
                return;
            }
            v130 = (struct s_143ab6eb0_33 *)a1->f0x18_64;
            if (__builtin_expect(!!(v129 >= (int32_t)v130->f0x4_32), 0)) {
                v61 = v129;
                goto continue_b50;
            }
            v131 = ((char *)((void *)v130)) + (uint64_t)(uint32_t)v129 * 192;
            local_1d8 = *(uint128_t *)&local_1ec[4];
            sub_140da0e50(((struct s_140c2ad30_0 *)(((char *)(v131)) + 144)), &local_1d8);
            v132 = v44 + (uint64_t)v131;
            v133 = (void *)(v132 + 20);
            v134 = *(uint32_u *)v45;
            v135 = ((char *)(v131)) + ((uint64_t)(v4 ? v2 : *(uint32_u *)(((char *)(v131)) + 148) - 1) << 3);
            v136 = ((char *)(v135)) + 152;
            v137 = ((char *)(v135)) + 156;
            v138 = *(float_u *)v133 - *(float_u *)(v4 ? (uint64_t)v137 : (uint64_t)v136);
            *(uint32_u *)v133 = *(uint32_u *)&local_228[56];
            *(uint32_u *)(v132 + 16) = v134;
            *(uint64_u *)(v132 + 32) = *(uint64_u *)(((char *)(a2)) + *(uint64_u *)&local_228[48]);
            v139 = ((char *)(v131)) + 80;
            *(uint8_t *)v139 = (*(uint8_t *)v139 & 0xfc) | (*(uint8_t *)(((char *)(a2)) + 64) & 3);
            if (!(0.05f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v138) ^ u128(0x8000000080000000, 0x8000000080000000))), v138))) {
                v61 = v129;
                goto continue_b50;
            }
            if (v4) {
                *(float_u *)v137 = f32_min_x86(*(float_u *)v137, 0.01f);
                v61 = v129;
            } else {
                *(float_u *)v136 = f32_max_x86(*(float_u *)v136, 0.99f);
                v61 = v129;
            }
        }
    continue_b50:
        if ((int32_t)v61 <= -1) {
            return;
        }
    }
    *(float_u *)v101 = v104;
    return;
}

int32_t sub_143ab7b00(struct s_143ab7b00_0 *a1, struct s_143ab7c40_3 *a2, float a3)
{
    uint32_t v1, v6, v7, v10, v11;
    struct s_143ab7b00_32 *v2;
    struct s_143ab7b00_33 *v3;
    struct s_143ab7b00_34 *v4;
    uint128_t v5;
    struct s_143ab7b00_35 *v8;
    struct s_143ab7b00_36 *v9;
    uint128_t local_70;
    uint8_t local_59[1];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143ab7b00_32 *)sub_144d9f7c0(v1);
    v3 = (struct s_143ab7b00_33 *)sub_1450bd950(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143ab7b00_34 *)v3->f0x2148_64;
    if (__builtin_expect(!!(((v4 == NULL) | (v2 == NULL)) != 0), 0)) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_1405f3720)(a1,   &v5);
    v6 = v3->f0x2094_32;
    if (v6 != 5) {
        v7 = v6;
    } else {
        v7 = v2->f0x14_32;
    }
    v8 = (struct s_143ab7b00_35 *)sub_144da10f0(a1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_143ab7b00_36 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x660_64)), 26);
        if (v9 != NULL) {
            if ((uint8_t)sub_14050f8e0((__clobbered_rcx & 0xffffffffffffff00) | v9->f0x4a1_8) != 0) {
                v7 = *(uint32_u *)sub_1434e3c40(v9);
            }
        }
    }
    v10 = v4->f0x305f8_32;
    local_70 = 0;
    v11 = !(as_f32((uint32_t)sub_143ab7c40(a1, ((struct s_143ab7c40_1 *)(v4)), 0, a2, a3, v10, ((uint64_t)(local_59)), __unset(stack_40), __unset(stack_48))) > as_f32((uint32_t)v5)) | (v7 != 0);
    return v11;
}

uint64_t sub_143ab7c40(struct s_1406ffcb0_0 *a1, struct s_143ab7c40_1 *a2, uint8_t a3, struct s_143ab7c40_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v9;
    uint32_t v3, v6, v7;
    float v4, v5, v13, v14, v15, v16, v17, v20, v21;
    uint128_t v8, v10, v11, v12, v18, v19, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34,
        v35;
    uint8_t v26;
    uint8_t local_4e8[536];

    v1 = (void *)a9;
    v2 = (void *)a8;
    memset(local_4e8, 0, 1064);
    if (v2 == NULL) {
        v3 = 0x3e99999a;
    } else {
        v3 = *(uint32_u *)v2;
    }
    v4 = as_f32(a6);
    v5 = as_f32(a5);
    v6 = a2->f0x30600_32;
    if (v1 == NULL) {
        v7 = 0x3e99999a;
    } else {
        v7 = *(uint32_u *)v1;
    }
    v8 = *(uint128_t *)a4;
    v9 = (void *)a7;
    v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 16), v8);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = 0.08f / f32_max_x86(as_f32(as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13) & (uint32_t)-(int32_t)(1.1754944e-38f <= v13)), 0.001f);
    *(uint128_t *)&local_4e8[512] = v_fmuladd32x4(v10, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v8);
    v16 = v5 - v15;
    v17 = f32_fma(v15, 0.5f, v16);
    v18 = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17));
    v19 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5));
    v20 = f32_fma(v15, 1.5f, v16);
    v21 = f32_fma(v15, 2.0f, v16);
    v22 = (uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20));
    v23 = a4->f0x80_64;
    v24 = (uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16));
    v25 = (uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21));
    v26 = (0.8f > v4) | (v6 == 0);
    v27 = v_fsub32x4((uint128_t)a4->f0x88_64, v23);
    v28 = v_fmuladd32x4(v27, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23);
    v29 = v_fmuladd32x4(v27, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v23);
    v30 = v_fmuladd32x4(v27, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v23);
    v31 = v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v23);
    v32 = v_fmuladd32x4(v27, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23);
    v33 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(0, v28), v29), v30), v31), v32);
    v34 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v28), v29), v30), v31), v32);
    *(uint64_u *)&local_4e8[528] = v_select32x4(v_fcmp_ole32x4(v_fsub32x4(v33, v34), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v33, v34);
    sub_143ab7f80(1, local_4e8, ((struct s_143ab7f80_2 *)(a4)), v5, ((uint64_t)(a2)), v7);
    sub_143ab7f80(0, local_4e8, ((struct s_143ab7f80_2 *)(a4)), v5, ((uint64_t)(a2)), v3);
    ((void (*)(FD_ANYARGS))sub_1405f3720)(a1,   &v35);
    if (a3 == 0) {
        v35 = insert128(v35, as_u32(as_f32((uint32_t)v35) + 0.05f), 0, 32);
    }
    return sub_143ab8540(((struct s_143ab8540_0 *)(local_4e8)), v35, v26, v9);
}

void sub_143ab7f80(int32_t a1, void *a2, struct s_143ab7f80_2 *a3, uint128_t a4, uint64_t a5, uint32_t a6)
{
    float v1, v13, v15, v18, v19, v22, v27, v32, v34, v36, v39, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    uint128_t v2, v4, v10, v11, v12, v14, v28, v29, v30, v31, v33, v35, v38, v40;
    uint32_t v3;
    void *v5, *v7, *v20, *v41;
    uint32_t v6, v21, v23, v24, v26, v37;
    bool v8, v16;
    uint8_t v9;
    uint64_t v17;
    struct s_143ab7f80_2 *v25;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_114[28];
    uint8_t local_f8[16];

    if (a3 == NULL) {
        return;
    }
    v1 = f32_fma(2.0f, (float)a1, -1.0f);
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v3 = f32_to_i32_trunc(v1);
    local_11c = as_u32(f32_round_trunc(v1));
    local_124 = 0;
    if (v3 >= 0) {
        local_124 = as_u32(f32_min_x86(1.0f, as_f32(local_11c)));
    }
    v4 = v_fsub32x4(v2, *(uint128_u *)a3);
    v5 = (void *)a5;
    v6 = (uint16_t)((uint32_t)16 << ((uint8_t)a1 & 0x1f));
    *(uint32_u *)&local_114[8] = v6;
    if ((a3->f0x98_32 & v6) != 0) {
        v7 = (void *)sub_145333a50(((struct s_14000cce0_39 *)(*(uint64_u *)v5)), a3, (uint32_t)a1);
        if (v7 != NULL) {
            if ((uint8_t)sub_145333170(a3, v7, local_f8, local_114, ((uint64_t)(&local_118))) != 0) {
                local_124 = *(uint32_u *)local_114;
            }
        }
    }
    v8 = a1 != 0;
    if (__builtin_expect(!!(!(as_f32(a6) > 0.0f)), 0)) {
        return;
    }
    local_120 = 0x3f800000;
    v9 = ~(uint8_t)a1;
    v10 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
    *(uint128_t *)&local_114[12] = v14;
    v15 = f32_max_x86(as_f32((uint32_t)v14), 0.001f);
    v16 = a1 == 0;
    if (__builtin_expect(!!(!v16), 0)) {
        local_120 = 0;
    }
    v17 = ((uint64_t)v8 << 2) + 1056;
    *(uint32_u *)&local_114[4] = (uint32_t)128 << (v9 & 1);
    v18 = 0.08f / v15;
    v19 = 0.0f;
    do {
        v20 = ((char *)(a2)) + v17;
        v21 = *(uint32_u *)v20;
        if (v21 > 15) break;
        v22 = f32_fma(v18, as_f32(local_11c), as_f32((uint32_t)a4));
        a4 = insert128(a4, as_u32(v22), 0, 32);
        if (v16) {
            if (!(as_f32(local_124) > v22)) {
                v23 = v21;
                goto L_b33;
            }
        } else if (!(v22 > as_f32(local_124))) {
            v23 = v21;
            goto L_b33;
        }
        v24 = a3->f0x98_32;
        if ((v24 & 3) == 1) break;
        if ((v24 & 0x800) != 0) break;
        v25 = (struct s_143ab7f80_2 *)sub_145333a50(((struct s_14000cce0_39 *)(*(uint64_u *)a5)), a3, (uint32_t)a1);
        if (v25 == NULL) break;
        v26 = v25->f0x98_32;
        if ((v26 & 3) == 1 || (v26 & 0x800) != 0) break;
        if ((v26 & *(uint32_u *)&local_114[4]) != 0) break;
        if (v16) {
            v27 = as_f32(local_124) - v22;
        } else {
            v27 = v22 - as_f32(local_124);
        }
        v28 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v25)) + 16), *(uint128_u *)v25);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = as_f32(rsqrtss((uint32_t)v31));
        v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32) & insert128(v31, as_u32(f32_fma(f32_fma(v32 * v32 * as_f32((uint32_t)v31), -0.5f, 0.5f), v32, v32) * as_f32((uint32_t)v31)), 0, 32);
        v34 = 1.0f / f32_max_x86(as_f32((uint32_t)v33), 0.001f);
        v18 = v34 * 0.08f;
        if (__builtin_expect(!!((*(uint32_u *)&local_114[8] & v24) == 0), 0)) {
            v35 = local_120;
            v23 = v21;
        } else {
            if ((uint8_t)sub_145333170(a3, v25, local_f8, local_114, ((uint64_t)(&local_118))) != 0) {
                v35 = local_118;
            } else {
                v35 = local_120;
            }
            v23 = *(uint32_u *)v20;
        }
        v36 = v34 * (v27 * *(float_u *)&local_114[12]);
        if (!v8) {
            v36 = as_f32(as_u32(v36) ^ 0x80000000);
        }
        *(uint128_t *)&local_114[12] = v33;
        a4 = insert128(v35, as_u32(as_f32((uint32_t)v35) + v36), 0, 32);
        a3 = v25;
    L_b33:
        v37 = v23 + 1;
        v38 = (uint32_t)a4;
        v39 = as_f32((uint32_t)a4) - v18;
        *(uint32_u *)v20 = v37;
        v40 = *(uint128_t *)a3;
        v41 = ((char *)(a2)) + ((int64_t)(int32_t)(v37 * v3 + 16) << 5);
        *(uint128_t *)v41 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 16), v40), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v40);
        v42 = a3->f0x84_f32;
        v43 = a3->f0x8c_f32 - v42;
        v44 = as_f32((uint32_t)~(int32_t)-(int32_t)(v39 < 0.0f) & as_u32(f32_min_x86(1.0f, v39)));
        v45 = f32_fma(v44, v43, v42);
        v46 = f32_fma(v18, 0.5f, v39);
        v47 = as_f32((uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(1.0f, v46)));
        v48 = f32_fma(v47, v43, v42);
        v49 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a4))));
        v50 = f32_fma(v49, v43, v42);
        v51 = f32_fma(v18, 1.5f, v39);
        v52 = f32_fma(v18, 2.0f, v39);
        v53 = as_f32((uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51)));
        v54 = f32_fma(v53, v43, v42);
        v55 = as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(1.0f, v52)));
        v56 = f32_fma(v55, v43, v42);
        v57 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v45), v48), v50), v54), v56);
        v58 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(100.0f, v45), v48), v50), v54), v56);
        *(uint32_u *)(((char *)(v41)) + 20) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v57 - v58 <= 0.05f), (uint128_t)as_u32(v57), insert128(0x42c80000, as_u32(v58), 0, 32));
        v59 = a3->f0x80_f32;
        v60 = a3->f0x88_f32 - v59;
        v61 = f32_fma(v60, v44, v59);
        v62 = f32_fma(v60, v47, v59);
        v63 = f32_fma(v60, v49, v59);
        v64 = f32_fma(v60, v53, v59);
        v65 = f32_fma(v55, v60, v59);
        v66 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v61), v62), v63), v64), v65);
        v67 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(100.0f, v61), v62), v63), v64), v65);
        *(uint32_u *)(((char *)(v41)) + 16) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66 - v67 <= 0.05f), (uint128_t)as_u32(v66), insert128(0x42c80000, as_u32(v67), 0, 32));
        if (v19 > 0.3f) {
            *(uint8_t *)(((char *)(v41)) + 24) = 1;
        }
        v68 = v19 + 0.08f;
        v19 = v68;
    } while (as_f32(a6) > v19);
    return;
}

uint64_t sub_143ab8540(struct s_143ab8540_0 *a1, uint128_t a2, uint8_t a3, void *a4)
{
    int32_t v1, v19;
    uint32_t v2, v10, v15, v20, v26, v31, v32, v34;
    uint8_t v3, v16, v27, v36;
    uint128_t v4, v5, v7, v9, v13, v24;
    float v6, v8, v14, v17, v18, v25, v28, v29, v30, v33, v35, v37;
    struct s_143ab8540_32 *v11;
    int64_t v12, v21, v22;
    uint64_t v23;

    *(uint8_t *)a4 = 0;
    v1 = a1->f0x420_32;
    v2 = (uint32_t)a3 + 1;
    if (v1 < 1) {
        v3 = 0;
        v4 = 0x42c80000;
        v5 = 0x42c80000;
        v6 = 100.0f;
        v7 = 0x42c80000;
        v8 = 100.0f;
        v9 = 0x42c80000;
        v10 = 0;
    } else {
        v10 = 0;
        v11 = ((struct s_143ab8540_32 *)(((char *)((void *)a1)) - ((int64_t)v1 << 5) + 528));
        v3 = 0;
        v4 = 0x42c80000;
        v5 = 0x42c80000;
        v6 = 100.0f;
        v7 = 0x42c80000;
        v8 = 100.0f;
        v9 = 0x42c80000;
        v12 = (int64_t)v1 + 1;
        do {
            if (v10 >= v2) {
                v13 = v11->f0x0_32;
            } else {
                v14 = v11->f0x0_f32;
                v15 = v10 + 1 - !(as_f32((uint32_t)a2) >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), (uint128_t)as_u32(v14), (uint128_t)v11->f0x4_32)));
                if ((v3 & 1) != 0) {
                    v13 = (uint128_t)as_u32(v14);
                    v10 = v15;
                } else {
                    v16 = v15 >= v2;
                    *(uint8_t *)a4 = v16;
                    v13 = (uint128_t)as_u32(v14);
                    v10 = v15;
                    v3 = v16;
                }
            }
            if (v11->f0x8_8 != 1) {
                if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v13)) {
                    v7 = insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v7))), 0, 32);
                } else {
                    v6 = f32_min_x86(as_f32((uint32_t)v13), v6);
                }
                v17 = v11->f0x4_f32;
                if (as_f32((uint32_t)a2) >= v17) {
                    v9 = (uint128_t)as_u32(f32_min_x86(v17, as_f32((uint32_t)v9)));
                } else {
                    v8 = f32_min_x86(v17, v8);
                }
            } else {
                v4 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)!(as_f32((uint32_t)v13) <= as_f32((uint32_t)a2)), 0, 32), v4, insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v4))), 0, 32));
                v18 = v11->f0x4_f32;
                if (as_f32((uint32_t)a2) >= v18) {
                    v5 = (uint128_t)as_u32(f32_min_x86(v18, as_f32((uint32_t)v5)));
                }
            }
            v12 = v12 - 1;
            v11 = ((struct s_143ab8540_32 *)(((char *)((void *)v11)) + 32));
        } while (v12 > 1);
    }
    v19 = a1->f0x424_32;
    if (v19 < 1) {
        v20 = 0;
    } else {
        v21 = ((int64_t)v19 << 32) + 68719476736;
        v20 = 0;
        v22 = (int64_t)v19 + 1;
        do {
            v23 = (v21 >> 27) + (uint64_t)a1;
            if (v20 >= v2) {
                v24 = *(uint32_u *)(v23 + 16);
            } else {
                v25 = *(float_u *)(v23 + 16);
                v26 = v20 + 1 - !(as_f32((uint32_t)a2) >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v25), (uint128_t)as_u32(v25), (uint128_t)*(uint32_u *)(v23 + 20))));
                if ((v3 & 1) != 0) {
                    v24 = (uint128_t)as_u32(v25);
                    v20 = v26;
                } else {
                    v27 = v26 >= v2;
                    *(uint8_t *)a4 = v27;
                    v24 = (uint128_t)as_u32(v25);
                    v20 = v26;
                    v3 = v27;
                }
            }
            if (*(uint8_t *)(v23 + 24) != 1) {
                if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v24)) {
                    v7 = insert128(v24, as_u32(f32_min_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v7))), 0, 32);
                } else {
                    v6 = f32_min_x86(as_f32((uint32_t)v24), v6);
                }
                v28 = *(float_u *)(v23 + 20);
                if (as_f32((uint32_t)a2) >= v28) {
                    v9 = (uint128_t)as_u32(f32_min_x86(v28, as_f32((uint32_t)v9)));
                } else {
                    v8 = f32_min_x86(v28, v8);
                }
            } else {
                v4 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)!(as_f32((uint32_t)v24) <= as_f32((uint32_t)a2)), 0, 32), v4, insert128(v24, as_u32(f32_min_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v4))), 0, 32));
                v29 = *(float_u *)(v23 + 20);
                if (as_f32((uint32_t)a2) >= v29) {
                    v5 = (uint128_t)as_u32(f32_min_x86(v29, as_f32((uint32_t)v5)));
                }
            }
            v22 = v22 - 1;
            v21 = v21 + -4294967296;
        } while (v22 > 1);
    }
    v30 = a1->f0x210_f32;
    v31 = v1 + (int64_t)v19 + 1;
    v32 = v31 < 2 ? v31 : 2;
    if (as_f32((uint32_t)a2) >= v30) {
        v7 = (uint128_t)as_u32(f32_min_x86(v30, as_f32((uint32_t)v7)));
    } else {
        v6 = f32_min_x86(v30, v6);
    }
    v33 = a1->f0x214_f32;
    v34 = v20 + v10;
    if (as_f32((uint32_t)a2) >= v33) {
        v9 = (uint128_t)as_u32(f32_min_x86(v33, as_f32((uint32_t)v9)));
    } else {
        v8 = f32_min_x86(v33, v8);
    }
    v35 = a1->f0x210_f32;
    v36 = v3 | (v34 + 1 - !(as_f32((uint32_t)a2) >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v35), (uint128_t)as_u32(v35), (uint128_t)a1->f0x214_32))) >= v32);
    *(uint8_t *)a4 = v36;
    if (v36 == 0) {
        v37 = f32_min_x86(v6, v8);
    } else {
        v37 = f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v9));
        if (((uint8_t)((uint32_t)v_fcmp_uge32x4(a2, insert128(v7, as_u32(v37), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(v4, a2)) & 1) == 0) {
            v37 = as_f32((uint32_t)v4);
        }
        if (((uint8_t)((uint32_t)v_fcmp_uge32x4(a2, v9) | (uint32_t)v_fcmp_ugt32x4(v5, a2)) & 1) == 0) {
            v9 = v5;
        }
        v8 = as_f32((uint32_t)v9);
    }
    return ((uint64_t)as_u32(v8) << 32) | as_u32(v37);
}

void sub_143ab8850(struct s_143ab8850_0 *a1)
{
    struct s_143ab8850_32 *v1, *v25, *v120;
    float v2, v7, v29, v32, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v57, v58,
        v60, v63, v64, v66, v67, v70, v72, v74, v83, v84, v86, v88, v160, v161, v164;
    uint128_t v3, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v24, v27, v28, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v59, v61, v62, v69, v73, v80, v82, v85, v87, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v148, v149, v150, v151, v153, v154, v155, v156, v157, v158, v159, v162, v163;
    uint32_t v4, v9, v23, v68, v71, v79, v81;
    void *v5, *v6, *v30, *v33, *v77;
    struct s_143ab8850_33 *v8, *v76;
    struct s_1405f74a0_2 *v10;
    uint32_t v11, v78;
    uint64_t v14, v31, v147, v152;
    bool v26, v42, v65, v89;
    int16_t v75;
    uint32_t local_23c;
    uint64_t local_238;
    uint32_t local_230;
    uint8_t local_22c[12];
    uint32_t local_220;
    uint8_t local_21c[84];
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint128_u *)(((char *)((void *)a1)) + 73) = 0;
    *(uint128_t *)&a1->f0x40_32 = 0;
    v1 = (struct s_143ab8850_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = a1->f0x24_f32;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (1.1920929e-7f >= as_f32((uint32_t)v3)) {
        return;
    }
    a1->f0x24_32 = v3;
    v4 = a1->f0x20_32;
    v5 = ((char *)((void *)a1)) + 48;
    v6 = (void *)a1->f0x8_64;
    v7 = a1->f0x28_f32;
    v8 = ((struct s_140001550_33 *)(*(ptr_u *)v6));
    *(uint128_t *)&local_21c[4] = *(uint128_t *)v5;
    v9 = v4 + (uint64_t)-((uint32_t)(v4 + (uint64_t)((v4 + 1) >> 31) + 1) & 0xfffffffe) + 1;
    v10 = (struct s_1405f74a0_2 *)sub_1405f4f70(((struct s_14000cce0_39 *)(v8)), v1, v9, 0x3ffff, 1);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        *(uint32_u *)local_22c = 0;
        if (v9 == 0) {
            v12 = 0x3f800000;
        } else {
            v12 = 0;
        }
        sub_1405f74a0(local_1c8, local_22c, v10, v12, 0x3f000000, v9, ((uint64_t)(v6)));
        if (*(float_u *)local_22c > 1.1920929e-7f) {
            v13 = *(uint128_t *)local_1c8;
            v14 = v4 == 0;
            sub_144f7ac60(&local_f8);
            v15 = local_f8;
            v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = *(uint32_u *)(g_14615eac0 + (v14 << 2));
            *(uint128_t *)&local_21c[4] = v_fmul32x4(v_fmul32x4(v16, v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
        }
        v11 = a1->f0x40_32;
    }
    v22 = *(uint128_t *)&local_21c[4];
    *(uint128_t *)local_1c8 = 0;
    *(uint32_u *)&local_1c8[16] = 0;
    local_108 = v22;
    sub_1452444e0(local_1c8, &local_108);
    v23 = *(uint32_u *)&local_1c8[16];
    local_118 = *(uint128_t *)local_1c8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v23, 1,   &v24);
    local_230 = v24;
    if (__builtin_expect(!!(v11 <= 4), 1)) {
        v25 = (struct s_143ab8850_32 *)a1->f0x0_64;
        *(ptr_u *)&local_21c[28] = ((char *)((void *)a1)) + 64;
        *(uint128_t *)&local_21c[52] = v3;
        v26 = v4 == 0;
        v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v7 <= 0.0f), (uint128_t)as_u32(v7), u128(0x3ee666663ee66666, 0x3ee666663ee66666));
        v28 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v26 << 2));
        *(uint32_u *)&local_22c[8] = (uint32_t)128 << ((uint8_t)v9 & 0x1f);
        *(uint128_t *)&local_1c8[48] = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        *(float_u *)&local_22c[4] = as_f32((uint32_t)v3) * 0.95f;
        *(uint128_t *)&local_21c[36] = *(uint128_t *)&local_21c[4];
        local_23c = 0;
        v29 = as_f32((uint32_t)v3);
        v30 = ((char *)((void *)a1)) + 64;
        v31 = 0;
        for (;;) {
            if (v25 == NULL) {
                if (v11 == 0) {
                    v22 = *(uint128_t *)&local_21c[36];
                    break;
                }
                a1->f0x57_8 = 1;
            } else {
                v32 = f32_max_x86(v29 - a1->f0x48_f32, 0.0f);
                if (__builtin_expect(!!(!(1.1920929e-7f > v32)), 1)) {
                    v33 = (void *)a1->f0x8_64;
                    local_238 = ((uint64_t)(sub_145333a50(((struct s_14000cce0_39 *)(*(uint64_u *)v33)), v25, a1->f0x20_32)));
                    sub_143ab46b0(v25, v33, local_22c, local_21c, ((uint64_t)(&local_220)));
                    v34 = *(float_u *)local_21c;
                    v35 = v25->f0x80_f32;
                    v36 = as_f32(local_220);
                    v37 = v25->f0x88_f32 - v35;
                    v38 = v37 * as_f32((uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(1.0f, v34)));
                    v39 = as_f32((uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(1.0f, v36))) * v37;
                    v40 = v38 + v35;
                    v41 = v39 + v35;
                    v42 = as_f32((uint32_t)v27) > v40;
                    if (v42 || as_f32((uint32_t)v27) > v41) {
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v27) > v40) || !(as_f32((uint32_t)v27) > v41)), 0)) {
                            v43 = as_f32((uint32_t)v27) - v40;
                            if (v43 != 0.0f) {
                                v44 = v39 - v38;
                                if (v44 != 0.0f) {
                                    v45 = v43 / v44;
                                    v46 = as_f32((uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45)));
                                } else {
                                    v46 = 0.0f;
                                }
                            } else {
                                v46 = 0.0f;
                            }
                            v47 = f32_fma(v46, v36 - v34, v34);
                            if (!v42) {
                                v36 = v47;
                            }
                            v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < as_f32((uint32_t)v27)), (uint128_t)as_u32(v47), (uint128_t)as_u32(v34)));
                        } else {
                            v34 = v36;
                        }
                    }
                    if (__builtin_expect(!!((uint64_t)v25 != a1->f0x0_64), 0)) {
                        v48 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v25)) + 16), *(uint128_u *)v25);
                        *(uint128_t *)&local_21c[68] = *(uint128_t *)(((char *)((void *)v25)) + 160);
                        v49 = v_fmul32x4(v48, *(uint128_u *)&local_1c8[48]);
                        v50 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = rsqrtps(v52);
                        v54 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v52, v_fmul32x4(v53, v53)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53);
                        v55 = v_fmul32x4(v54, v49);
                        v56 = atan2f(v_fmuladd32x4(v_fneg32x4(v54), v49, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v55, v55, 1, 1, 3, 3));
                        v57 = as_f32((uint32_t)v56) - as_f32(local_230);
                        v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v59 = fmodf(v58 + v57, 6.2831855f);
                        v60 = as_f32((uint32_t)v59) - v58;
                        v61 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v59, as_u32(v60), 0, 32));
                        v62 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v61));
                        if (v26) {
                            v63 = as_f32((uint32_t)v_select32x4(v62, insert128(v61, as_u32(as_f32((uint32_t)v61) + -6.2831855f), 0, 32), v61));
                        } else {
                            v63 = as_f32((uint32_t)v_select32x4(v62, v61, insert128(v61, as_u32(as_f32((uint32_t)v61) + 6.2831855f), 0, 32)));
                        }
                        v64 = as_f32(local_23c);
                        if ((v25->f0x98_32 & 3) != 1) {
                            v65 = 0.0f > v63;
                            v66 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v52)) & as_u32(as_f32((uint32_t)v54) * as_f32((uint32_t)v52))) * (v36 - v34), v32);
                            a1->f0x48_f32 = v66 + a1->f0x48_f32;
                            if (((v4 != 0) & (v63 > 0.0f)) == 0) {
                                if (__builtin_expect(!!((v26 & v65) == 0 && a1->f0x58_8 == 0), 1)) {
                                    v29 = as_f32((uint32_t)*(uint128_t *)&local_21c[52]);
                                    goto L_b49;
                                }
                            }
                            v67 = v66 + v64;
                            local_23c = as_u32(v67);
                            if (v66 != 0.0f) {
                                v68 = *(uint128_t *)&local_21c[52];
                                v69 = *(uint128_t *)&local_21c[68];
                                if (__builtin_expect(!!(f32_lessgreater(v67, 0.0f)), 0)) {
                                    v70 = v66 / as_f32(local_23c);
                                    v71 = (uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70));
                                    v29 = as_f32(v68);
                                } else if (!f32_unordered(v67, 0.0f)) {
                                    v71 = 0;
                                    v29 = as_f32(v68);
                                } else {
                                    v72 = v66 / as_f32(local_23c);
                                    v71 = (uint32_t)~(int32_t)-(int32_t)(v72 < 0.0f) & as_u32(f32_min_x86(1.0f, v72));
                                    v29 = as_f32(v68);
                                }
                            } else {
                                v71 = 0;
                                v69 = *(uint128_t *)&local_21c[68];
                                v29 = as_f32((uint32_t)*(uint128_t *)&local_21c[52]);
                            }
                            local_178 = *(uint128_t *)&local_21c[36];
                            local_188 = v69;
                            local_168 = v_shuffle32x4((uint128_t)v71, (uint128_t)v71, 0, 0, 0, 0);
                            sub_145180510(local_1c8, &local_168, &local_178, &local_188);
                            v73 = *(uint128_t *)local_1c8;
                            a1->f0x58_8 = 1;
                            *(uint128_t *)&local_21c[36] = v73;
                        } else {
                            v74 = *(float_u *)&local_22c[4];
                            a1->f0x54_8 = 1;
                            if (v74 > v32) {
                                v11 = *(uint32_u *)v30;
                                goto L_b65;
                            }
                            if (a1->f0x2e_8 != 1) {
                                v11 = *(uint32_u *)v30;
                                goto L_b65;
                            }
                            if (a1->f0x58_8 != 0) {
                                v11 = *(uint32_u *)v30;
                                goto L_b65;
                            }
                            v29 = as_f32((uint32_t)*(uint128_t *)&local_21c[52]);
                        }
                    L_b49:
                        if (local_238 == 0) {
                            if ((int8_t)(v25->f0x98_32 >> (a1->f0x20_8 & 0x1f)) >= 0) goto L_b58;
                        } else {
                            v75 = a1->f0x2c_16;
                            v76 = ((struct s_140001550_33 *)(*(ptr_u *)a1->f0x8_64));
                            if ((uint8_t)sub_1451f20e0(v76) != 0 && v76->f0x4_32 > v75 && v75 == *(uint16_u *)(local_238 + 150)) {
                                v77 = *(ptr_u *)&local_21c[28];
                                v11 = *(uint32_u *)v77;
                                goto L_b65;
                            }
                            v30 = *(ptr_u *)&local_21c[28];
                            if ((int8_t)(v25->f0x98_32 >> (a1->f0x20_8 & 0x1f)) >= 0 && (*(uint32_u *)(local_238 + 152) & *(uint32_u *)&local_22c[8]) == 0) goto L_b55;
                        }
                        a1->f0x55_8 = 1;
                        v11 = *(uint32_u *)v30;
                        goto L_b65;
                    }
                    *(uint32_u *)v30 = *(uint32_u *)v30 - 1;
                    if (local_238 == 0) goto L_b58;
                L_b55:
                    if (*(uint16_u *)(local_238 + ((int64_t)(int32_t)v9 << 1) + 144) != v25->f0x96_16) {
                        a1->f0x56_8 = 1;
                        v11 = *(uint32_u *)v30;
                        goto L_b65;
                    }
                L_b58:
                    v78 = *(uint32_u *)v30;
                    v79 = v78 + 1;
                    *(uint32_u *)v30 = v79;
                    if (v78 <= 3) goto continue_143ab8f9d;
                    v11 = v79;
                }
            }
        L_b65:
            v22 = *(uint128_t *)&local_21c[36];
            if (v11 > 0) goto L_b68;
            break;
        continue_143ab8f9d:
            if (__builtin_expect(!!((uint32_t)v31 >= 9), 0)) {
                v11 = v79;
                goto L_b65;
            }
            v25 = (struct s_143ab8850_32 *)local_238;
            v31 = (uint32_t)(v31 + 1);
            v11 = v79;
        }
        if (a1->f0x58_8 == 0) {
            v80 = *(uint128_t *)&local_21c[4];
            a1->f0x40_32 = 0;
            *(uint128_t *)v5 = v80;
        }
    }
L_b68:
    *(uint128_t *)local_1c8 = 0;
    *(uint32_u *)&local_1c8[16] = 0;
    local_128 = v22;
    sub_1452444e0(local_1c8, &local_128);
    v81 = *(uint32_u *)&local_1c8[16];
    local_138 = *(uint128_t *)local_1c8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v81, 1,   &v82);
    v83 = as_f32((uint32_t)v82) - as_f32(local_230);
    v84 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v83), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v85 = fmodf(v84 + v83, 6.2831855f);
    v86 = as_f32((uint32_t)v85) - v84;
    v87 = v_select32x4(insert128(v85, (uint32_t)-(int32_t)(v86 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v85, as_u32(v86), 0, 32));
    a1->f0x44_32 = v87;
    if (a1->f0x2f_8 != 1) {
        v88 = as_f32((uint32_t)v87);
    } else {
        v89 = v4 == 0;
        if (v89) {
            if (v89) {
                v90 = 0x3fc90fdb;
                v91 = 0;
                v88 = as_f32((uint32_t)v_select32x4(insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) < as_f32((uint32_t)v91)), 0, 32), v91, insert128(v90, as_u32(f32_min_x86(as_f32((uint32_t)v90), as_f32((uint32_t)v87))), 0, 32)));
            } else {
                v92 = 0x3fc90fdb;
                v93 = 0xbfc90fdb;
                v88 = as_f32((uint32_t)v_select32x4(insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) < as_f32((uint32_t)v93)), 0, 32), v93, insert128(v92, as_u32(f32_min_x86(as_f32((uint32_t)v92), as_f32((uint32_t)v87))), 0, 32)));
            }
        } else if (v4 != 0) {
            v94 = 0;
            v95 = 0xbfc90fdb;
            v88 = as_f32((uint32_t)v_select32x4(insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) < as_f32((uint32_t)v95)), 0, 32), v95, insert128(v94, as_u32(f32_min_x86(as_f32((uint32_t)v94), as_f32((uint32_t)v87))), 0, 32)));
        } else {
            v96 = 0;
            v97 = 0;
            v88 = as_f32((uint32_t)v_select32x4(insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) < as_f32((uint32_t)v97)), 0, 32), v97, insert128(v96, as_u32(f32_min_x86(as_f32((uint32_t)v96), as_f32((uint32_t)v87))), 0, 32)));
        }
    }
    v98 = (uint128_t)as_u32(v88 * 0.63661975f);
    v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
    v100 = v_ftosi_rtz32x4(v_fadd32x4(v99, (v99 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v101 = v_sitof32x4(v100);
    v102 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v101, v_fmuladd32x4(v101, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v88), (uint128_t)as_u32(v88), 0, 0, 0, 0)));
    v103 = v_fmul32x4(v102, v102);
    v104 = v_fmuladd32x4(v_fmul32x4(v103, v102), v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v102);
    v105 = v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v106 = v100 & u128(0x100000001, 0x100000001);
    v107 = *(uint128_t *)&local_21c[4];
    v108 = v_select32x4(v_eq32x4(v106, 0), v104, v105);
    v109 = v_select32x4(v_sub32x4(0, v106), v104, v105);
    v110 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
    v111 = v_fmul32x4(v_select32x4(v_eq32x4(v100 & u128(0x200000002, 0x200000002), 0), v108, v110), v107);
    v112 = v_fmul32x4(v107, v_select32x4(v_eq32x4(v_sub32x4(v100, v_eq32x4(v110, v110)) & u128(0x200000002, 0x200000002), 0), v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v113 = v_shuffle32x4(v112, v112, 1, 0, 7, 7);
    v114 = v_fsub32x4(v113, v111);
    v115 = v_fadd32x4(v111, v113);
    v116 = v_shuffle32x4(v_shuffle32x4(v114, v115, 0, 4, 1, 5), v_shuffle32x4(v107, v115, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)v5 = v116;
    v117 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v117 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v116 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || a1->f0x58_8 != 1) {
        return;
    }
    v118 = *(uint32_u *)(g_146171438 + ((uint64_t)(v4 == 0) << 2));
    v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
    v120 = (struct s_143ab8850_32 *)a1->f0x0_64;
    v121 = (uint128_t)as_u32(as_f32((uint32_t)v119) * 0.63661975f);
    v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
    v123 = v_ftosi_rtz32x4(v_fadd32x4(v122, (v122 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v124 = v_sitof32x4(v123);
    v125 = v_fmuladd32x4(v124, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v124, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v119));
    v126 = v_fmul32x4(v125, v125);
    v127 = v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v128 = *(uint128_t *)(((char *)((void *)v120)) + 64);
    v129 = v_fmuladd32x4(v_fmul32x4(v126, v125), v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v125);
    v130 = v123 & u128(0x100000001, 0x100000001);
    v131 = v_select32x4(v_eq32x4(v130, 0), v129, v127);
    v132 = v_select32x4(v_sub32x4(0, v130), v129, v127);
    v133 = v131 ^ u128(0x8000000080000000, 0x8000000080000000);
    v134 = *(uint128_t *)(((char *)((void *)v120)) + 80);
    v135 = v_fmul32x4(v116, v_select32x4(v_eq32x4(v123 & u128(0x200000002, 0x200000002), 0), v131, v133));
    v136 = v_fmul32x4(v116, v_select32x4(v_eq32x4(v_sub32x4(v123, v_eq32x4(v133, v133)) & u128(0x200000002, 0x200000002), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v137 = v_shuffle32x4(v136, v136, 1, 0, 7, 7);
    v138 = v_fadd32x4(v135, v137);
    v139 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v137, v135), v138, 0, 4, 1, 5), v_shuffle32x4(v116, v138, 2, 1, 5, 7), 2, 1, 4, 6);
    v140 = v_fsub32x4(v134, v128);
    v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v143) > 1.1920929e-7f)) {
        local_148 = v139;
        sub_1452445a0(local_1c8, &local_148);
        v144 = *(uint128_t *)local_1c8;
        v145 = *(uint128_t *)&local_1c8[32];
        v146 = *(uint128_t *)&local_1c8[16];
        v147 = (uint64_t)&local_148;
    } else {
        v148 = rsqrtps(v143);
        local_158 = v139;
        v149 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v148, v148), v143), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), v_fmul32x4(v139, v140)), 0, 0, 1, 2, 7);
        v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
        sub_1452445a0(local_1c8, &local_158);
        v146 = *(uint128_t *)&local_1c8[16];
        v145 = *(uint128_t *)&local_1c8[32];
        v144 = *(uint128_t *)local_1c8;
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7))) > 0.0f) {
            v147 = (uint64_t)&local_158;
        } else {
            v134 = v128;
            v147 = (uint64_t)&local_158;
        }
    }
    v151 = v_shuffle32x4(v144, v145, 0, 4, 1, 5);
    v152 = *(uint64_u *)atan2f;
    v153 = v_shuffle32x4(v134, v134, 2, 2, 6, 6);
    v154 = v_shuffle32x4(v146, 0, 0, 4, 1, 5);
    v155 = v_shuffle32x4(v_shuffle32x4(v144, v145, 2, 6, 3, 7), v_shuffle32x4(v146, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v156 = v_shuffle32x4(v151, v154, 0, 4, 1, 5);
    v157 = (uint32_t)v134;
    v158 = v_shuffle32x4(v151, v154, 2, 6, 3, 7);
    v159 = ((fn_t)v152)(local_1c8, v147, v153, v151);
    v160 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v152))(v_shuffle32x4(v114, v114, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v115)) - as_f32((uint32_t)v159);
    v161 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v160), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v162 = fmodf(v161 + v160, 6.2831855f);
    v163 = (uint32_t)v117;
    v164 = as_f32((uint32_t)v162) - v161;
    a1->f0x4c_32 = (uint32_t)(v_fmuladd32x4(v155, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v158), v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v156), v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fmuladd32x4(v155, v153, v_fmuladd32x4(v158, v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmul32x4(v156, v_shuffle32x4(v157, v157, 0, 0, 0, 0)))))))) >> 32);
    a1->f0x50_32 = v_select32x4(insert128(v162, (uint32_t)-(int32_t)(v164 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v162, as_u32(v164), 0, 32));
    return;
}

void sub_143ab95a0(struct s_143ab95a0_0 *a1, void *a2, uint16_t a3, struct s_143ab95a0_3 *a4)
{
    void *v1, *v4, *v5, *v10, *v29, *v30;
    uint128_t v2, v3, v9, v11, v12, v13, v14, v15, v16, v18, v31;
    uint64_t v6, v7, v24;
    float v8, v17, v19, v20, v21;
    uint32_t v22, v23, v27, v28;
    struct s_144eadd50_3 *v25;
    struct s_143ab95a0_33 *v26;
    uint128_t local_a8;
    uint128_t local_98;

    local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    v1 = (void *)a1->f0x0_64;
    if (a3 == 0) {
        v2 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v3 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v4 = (void *)a1->f0x8_64;
        v5 = (void *)a1->f0x10_64;
        v6 = (uint32_t)a3 << 6;
        v7 = 0;
        v8 = 0.0f;
        v9 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v2 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v3 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        do {
            v10 = ((char *)(a2)) + v7;
            v11 = *(uint128_t *)v10;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b8;
            v12 = *(uint128_t *)(((char *)(v10)) + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), 1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) goto continue_b8;
            *(uint32_u *)v1 = 2;
            v15 = (uint32_t)v11;
            v16 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)(((char *)(v4)) + 32), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)(((char *)(v4)) + 16), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_t *)v4, *(uint128_u *)(((char *)(v4)) + 48))));
            v17 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
            if (v17 > v8 && v17 > *(float_u *)v5) {
                v8 = v17;
                v9 = v12;
                v2 = v16;
                v3 = v12;
            }
        continue_b8:
            v7 = v7 + 64;
        } while (v6 != v7);
        local_a8 = v9;
    }
    if (*(uint32_u *)v1 != 2) {
        return;
    }
    v18 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v18, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v19 = f32_max_x86(*(float_u *)a1->f0x18_64, *(float_u *)a1->f0x20_64);
    if (v19 != 0.0f) {
        v20 = as_f32((uint32_t)v18) - v19;
        if (v20 != 0.0f) {
            v21 = v20 / v19;
            v22 = (uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21));
        } else {
            v22 = 0;
        }
    } else {
        v22 = 0;
    }
    *(uint32_u *)(a1->f0x28_64 + 208) = v22;
    if (__builtin_expect(!!(a4->f0x35_8 == 1), 0)) {
        v23 = a4->f0x30_32;
        v24 = (uint64_t)v23 & 0x1ffff;
        if (__builtin_expect(!!(v24 == 0x1ffff), 0)) {
            v25 = NULL;
        } else {
            v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
            if (v26 == NULL) {
                v25 = NULL;
            } else {
                v27 = v26->f0x30_32;
                v28 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
                v25 = (struct s_144eadd50_3 *)((((v23 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v26->f0x8_32 * (uint32_t)v24 + v26->f0x0_64 : 0);
            }
        }
    } else {
        v25 = NULL;
    }
    v29 = (void *)a1->f0x30_64;
    local_98 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(((char *)(v29)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)(v29)) + 16), v_fmuladd32x4(*(uint128_t *)v29, 0, *(uint128_u *)(((char *)(v29)) + 48))));
    sub_143aa58b0(a4, &local_98, v25);
    sub_143aa58e0(a4, &local_a8, v25);
    v30 = (void *)a1->f0x38_64;
    v31 = *(uint128_t *)v30;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
        if (((uint8_t)(v_fcmp_olt32x4(v31, v2) >> 32) & 1) == 0) {
            return;
        }
    }
    *(uint128_t *)v30 = v_shuffle32x4(v2, 0, 4, 1, 2, 3);
    *(uint128_t *)a1->f0x40_64 = local_a8;
    *(ptr_u *)a1->f0x48_64 = a4;
    return;
}

void sub_143ab9910(uint32_t a1, struct s_143ab9910_1 *a2, struct s_143ab9910_2 *a3, struct s_143ab9910_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v13, *v17, *v19, *v23, *v27, *v37, *v38;
    uint32_t v2, v3, v9, v10, v11, v12, v14, v15, v28, v39, v40;
    uint64_t v4, v6, v7, v18, v21;
    struct s_143ab9910_32 *v5, *v20;
    int16_t v8;
    int32_t v16;
    struct s_1451f2080_0 *v22;
    struct s_143ab9910_33 *v24;
    struct s_143ab9910_3 *v25;
    struct s_143ab9910_34 *v26;
    uint128_t v29, v30, v31, v32;
    float v33;
    v256_t v34, v35, v36;
    uint32_t local_f8;
    uint16_t local_f2;

    v1 = (void *)a8;
    v2 = a6;
    v3 = a5;
    v4 = a7 + 8;
    v5 = ((struct s_140336270_3 *)(*(ptr_u *)v4));
    v6 = ((uint64_t)(sub_1451f1f40(a4->f0x0_64, ((void *)(a4->f0x8_64)), ((struct s_14000cce0_39 *)(v5->f0x0_64)), ((void *)(v5->f0x8_64)))));
    if (__builtin_expect(!!((a4->f0x39_8 & 2) != 0), 0)) {
        return;
    }
    v7 = (uint64_t)a1 << 1;
    v8 = *(uint16_u *)(v6 + v7 + 144);
    local_f2 = v8;
    if (v8 == 255) {
        return;
    }
    v9 = a3->f0x8_32;
    if (v9 == 0) {
        return;
    }
    v10 = (uint32_t)128 << ((uint8_t)a1 & 0x1f);
    v11 = (uint32_t)128 << (~(uint8_t)a1 & 1);
    v12 = v2 - 1;
    v13 = ((char *)((void *)a2)) + 16;
    v14 = 0;
    v15 = v9;
    do {
        v16 = a2->f0x4_32;
        if (v16 > 11) break;
        v17 = ((char *)(v1)) + ((uint64_t)(v14 >> 5) << 2);
        if (!((*(uint32_u *)v17 >> (v14 & 0x1f)) & 1)) {
            v18 = a4->f0x8_64;
            local_f8 = v15;
            v19 = (void *)a3->f0x0_64;
            v20 = ((struct s_140336270_3 *)(*(ptr_u *)v4));
            v21 = (uint64_t)v14 * 192;
            v22 = (struct s_1451f2080_0 *)v20->f0x0_64;
            v23 = (void *)v20->f0x8_64;
            v24 = (struct s_143ab9910_33 *)sub_1451f1f40(a4->f0x0_64, ((void *)(v18)), v22, v23);
            v25 = ((struct s_143aa9340_34 *)(((char *)(v19)) + v21));
            v26 = (struct s_143ab9910_34 *)sub_1451f1f40(v25->f0x0_64, ((void *)(v25->f0x8_64)), v22, v23);
            if (__builtin_expect(!!(v6 == (uint64_t)v26 || (void *)v24 == v26 || v24 == NULL || v26 == NULL || (v25->f0x39_8 & 2) != 0), 0)) {
                v15 = v15;
                goto continue_b25;
            }
            v15 = v15;
            v27 = ((char *)((void *)v25)) + 176;
            if (v8 == *(uint16_u *)v27) {
                v28 = v26->f0x98_32;
                if ((v28 & 3) == 1 || (v12 <= 1 && ((v28 & v11) | (v24->f0x98_32 & v10)) != 0)) break;
                v29 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)v26)) + 48), *(uint128_u *)(((char *)((void *)v26)) + 32)), v_fsub32x4(*(uint128_t *)(((char *)((void *)v26)) + 16), *(uint128_u *)v26));
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = as_f32(rsqrtss((uint32_t)v32));
                if (__builtin_expect(!!(!(1.1920929e-7f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v32)), 0, 32) & insert128(v32, as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * as_f32((uint32_t)v32), 0.5f), v33, v33) * as_f32((uint32_t)v32)), 0, 32))))), 0)) {
                    a2->f0x4_32 = v16 + 1;
                    v34 = *(v256_u *)v25;
                    v35 = *(v256_u *)(((char *)((void *)v25)) + 32);
                    v36 = *(v256_u *)(((char *)((void *)v25)) + 64);
                    v37 = ((char *)(v13)) + (int64_t)v16 * 192;
                    *(v256_u *)(((char *)(v37)) + 96) = *(v256_u *)(((char *)((void *)v25)) + 96);
                    *(v256_u *)(((char *)(v37)) + 64) = v36;
                    *(v256_u *)(((char *)(v37)) + 32) = v35;
                    *(v256_u *)v37 = v34;
                    v38 = ((char *)(v37)) + 128;
                    *(uint64_u *)v38 = 5;
                    v39 = *(uint32_u *)(((char *)((void *)v25)) + 132);
                    if (v39 != 0) {
                        if (v39 >= 6) {
                            *(uint32_u *)v38 = v39;
                        }
                        memcpy(((char *)(v37)) + 136, ((char *)((void *)v25)) + 136, (uint64_t)v39 << 3);
                        *(uint32_u *)(((char *)(v37)) + 132) = v39;
                    }
                    *(uint32_u *)(((char *)(v37)) + 176) = *(uint32_u *)v27;
                    *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
                    v8 = *(uint16_u *)(((char *)((void *)v26)) + v7 + 144);
                    local_f2 = v8;
                    if (v8 == 255) break;
                    v14 = 0;
                    a4 = v25;
                    v15 = a3->f0x8_32;
                    goto continue_b25;
                }
            }
        }
    continue_b25:
        v40 = v14 + 1;
        v14 = v40;
    } while (v14 < v15);
    return;
}
