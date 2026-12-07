#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6d2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_1401125e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/text/text_1401a7390.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f50.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_140399380.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/audio/audio_14066c760.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecd10.h"
#include "americas/src/sub_story/game/audio/audio_140860bd0.h"
#include "americas/src/sub_story/game/audio/audio_140930920.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9bf0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/system/system_14124f690.h"
#include "americas/src/sub_story/game/renderer/renderer_141281590.h"
#include "americas/src/sub_story/game/physics/physics_141362d70.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7560.h"
#include "americas/src/sub_story/game/stats/stats_141d96480.h"
#include "americas/src/sub_story/game/animation/animation_141f817e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f78a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f78b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f9a00.h"
#include "americas/src/sub_story/game/peds/peds_14389e840.h"
#include "americas/src/sub_story/game/network/network_14402afc0.h"
#include "americas/src/sub_story/game/network/network_14402afe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/network/network_144f50d70.h"
#include "americas/src/sub_story/game/audio/audio_144f53a20.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/physics/physics_144f856e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9e3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144faefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbcbb0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcd30.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_145036350.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1450ebcd0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a4ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/animation/animation_14521f580.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/peds/peds_145299520.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_145488b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"
#include "americas/src/sub_story/game/system/system_14555fcb0.h"
#include "americas/src/sub_story/game/system/system_14555ff90.h"
#include "americas/src/sub_story/game/physics/physics_1455602b0.h"
#include "americas/src/sub_story/game/system/system_1455834e0.h"
#include "americas/src/sub_story/game/audio/audio_14558e5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad600.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad670.h"
#include "americas/src/sub_story/game/network/network_1455c1940.h"
#include "americas/src/sub_story/game/network/network_1455c6740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e5150.h"

int32_t sub_143d6d2b0(struct s_143d6d2b0_0 *a1)
{
    uint64_t v1, v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v48, v53, v56, v57,
        v59, v60, v61, v62, v72, v76, v79, v90, v95, v98, v99, v100, v101, v102;
    int8_t v2, v4, v12, v55, v58, v84, v85, v91, v92;
    struct s_143d6d2b0_35 *v3;
    uint16_t v5, v7, v10, v13, v26, v29, v88, v93, v96, v97;
    uint32_t v9, v24, v25, v33, v34, v37, v39, v41, v50, v63, v64, v65, v66, v68, v69, v77, v86, v87;
    bool v11, v18, v23, v27, v35, v38, v43, v47, v67, v74, v78, v80, v83, v89, v94, v103;
    void *v32, *v52, *v70, *v75;
    int64_t v40, v42, v44, v45, v46, v71, v73, v81, v82;
    int32_t v49;
    struct s_143d6d2b0_36 *v51;
    struct s_144e2a530_0 *v54;
    uint64_t local_48;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = 1;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_143d6d2b0_35 *)sub_144e25990(*(uint32_u *)(v1 + 156));
        if (v3 != NULL && v4 != 0) {
            v5 = v3->f0x14_16;
            v6 = (uint64_t)v5 & 0xff;
            if (v6 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) goto L_b41;
            }
            v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
            v8 = v5;
            v9 = v5;
            for (;;) {
                v10 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v8, v7);
                v11 = (uint16_t)v8 == v10;
                v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                if (v11) break;
                v7 = (uint32_t)v8 + 256;
                v9 = v8;
            }
            if ((uint16_t)v9 > 255) {
                if ((uint8_t)v9 != 255) {
                    v12 = v9;
                } else {
                    do {
                        v13 = v3->f0x14_16;
                    } while ((uint8_t)v13 == 255);
                    v12 = v13;
                }
            } else {
                for (;;) {
                continue_143d6d3a2:
                    v14 = *(uint64_u *)&g_14a9b3da8;
                    v12 = v14 >> 32;
                    if ((uint16_t)(v14 >> 32) == 64) continue;
                    v15 = v14 >> 48;
                    v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                    v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                    v18 = v14 == v17;
                    if (!v18) {
                        v19 = v18 ? v14 : v17;
                        for (;;) {
                            v12 = v19 >> 32;
                            if ((uint16_t)(v19 >> 32) == 64) goto continue_143d6d3a2;
                            v20 = v19 >> 48;
                            v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                            v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                            v23 = v19 == v22;
                            if (v19 != v22) {
                                v19 = v23 ? v19 : v22;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v12 <= 63) break;
                }
                v24 = v12;
                v25 = v9 | 0x100;
                v26 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
                v27 = (uint16_t)v25 == v26;
                v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
                while (!v27) {
                    v29 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                    v27 = (uint16_t)v28 == v29;
                    v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
                }
            }
            v30 = (uint64_t)v12 * 24;
            v31 = v30 + (uint64_t)g_14a9b3708;
            v32 = ((char *)((void *)g_14a9b3710)) + v30;
            v33 = *(uint32_u *)v31;
            for (;;) {
                if ((v33 & 0x1ff0000) == 0) {
                    v34 = atomic_cas32(v31, v33, v33 + 1);
                    v35 = v33 == v34;
                    if (v33 == v34) break;
                    v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                } else {
                    v36 = v33;
                    v37 = atomic_cas32(v31, v33, v33 + 256);
                    v38 = v33 == v37;
                    if (v33 != v37) {
                        v33 = v38 ? v36 : (uint64_t)v37;
                        continue;
                    }
                    v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                    if (v39 != 0) {
                        v40 = *(uint64_u *)v32;
                        v41 = v39;
                        for (;;) {
                            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                                pause();
                                v40 = *(uint64_u *)v32;
                            } else {
                                v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                                v43 = v40 == v42;
                                v44 = v43 ? v40 : v42;
                                if (v40 == v44) goto L_b40;
                                v40 = v44;
                            }
                            if (v41 == 1) break;
                            v41 = v41 - 1;
                        }
                    }
                    v45 = *(uint64_u *)v32;
                    do {
                        local_48 = v45;
                        for (; v45 <= 4294967295; v45 = local_48) {
                            if ((uint8_t)sub_140006180(v32, 1, &local_48) != 0) goto L_b40;
                        }
                        v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                        v47 = v45 == v46;
                        v45 = v47 ? v45 : v46;
                    } while (local_48 != (uint64_t)v45);
                L_b40:
                    v33 = v36;
                }
            }
            v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
            *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v12 & 0x3f));
            v2 = 0;
        }
    }
L_b41:
    v49 = a1->f0x94_32;
    if (v49 < 1) {
        v50 = 0;
    } else {
        v51 = (struct s_143d6d2b0_36 *)v3->f0x18_64;
        v52 = (void *)a1->f0x98_64;
        v53 = (int64_t)v49 - 1;
        v54 = (struct s_144e2a530_0 *)v51->f0x170_64;
        v55 = v51->f0x1bc_8;
        v56 = 0;
        for (;;) {
            v57 = sub_144f9e3a0(((void *)(*(uint64_u *)(((char *)(v52)) + (v56 << 3)))), 1, v54, v55);
            v50 = v57;
            if ((uint8_t)v57 != 0) break;
            if (v53 == v56) break;
            v56 = v56 + 1;
        }
    }
    if (((v3 == NULL) | v2) != 0) {
        return v50;
    }
    v58 = v3->f0x14_16;
    v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v58 >> 6) << 3) + 5016;
    *(uint64_u *)v59 = *(uint64_u *)v59 & rol64(0xfffffffffffffffe, v58 & 0x3f);
    v60 = (uint8_t)v3->f0x14_16;
    v61 = v60 * 24;
    v62 = v61 + (uint64_t)g_14a9b3708;
    v63 = atomic_add32(v62, 0xffffffff);
    v64 = v63 - 1;
    if ((uint8_t)v64 == 0) {
        if ((v64 & 0xff0000) == 0) {
            if ((v64 & 0xff00) != 0) {
                v65 = *(uint32_u *)v62;
                for (;;) {
                    v66 = atomic_cas32(v62, v65, v65 & 0xffff00ff);
                    v67 = v65 == v66;
                    v68 = v67 ? (uint64_t)v65 : (uint64_t)v66;
                    if (v65 != v66) {
                        v65 = v68;
                    } else {
                        break;
                    }
                }
                v69 = (v68 >> 8) & 0xff;
                if (v69 != 0) {
                    v70 = ((char *)((void *)g_14a9b3710)) + v61;
                    v71 = *(uint64_u *)v70;
                    v72 = (uint64_t)v69 << 32;
                    local_48 = v71;
                    for (;;) {
                        if (v71 < 0) {
                            if ((uint8_t)sub_1400062d0(v70, v69, &local_48) != 0) break;
                            v71 = local_48;
                        } else {
                            v73 = atomic_cas64((uint64_t)v70, (uint64_t)v71, v71 + v72);
                            v74 = v71 == v73;
                            v71 = v74 ? v71 : v73;
                            if (local_48 == (uint64_t)v71) break;
                            local_48 = v71;
                        }
                    }
                }
            }
        } else {
            v75 = ((char *)((void *)g_14a9b3718)) + v61;
            v76 = v64;
            for (;;) {
                if (((uint32_t)v76 & 0xff0000) == 0) break;
                v77 = atomic_cas32(v62, (uint32_t)v76, (uint32_t)(v76 - 0x10000));
                v78 = (uint32_t)v76 == v77;
                v79 = v78 ? (uint64_t)(uint32_t)v76 : (uint64_t)v77;
                v80 = (uint32_t)v76 != v77;
                if (v80) {
                    v76 = v79;
                } else {
                    v81 = *(uint64_u *)v75;
                    for (;;) {
                        local_48 = v81;
                        for (;;) {
                            if (v81 > -1) {
                                v82 = atomic_cas64((uint64_t)v75, (uint64_t)v81, (uint64_t)(v81 + 4294967296));
                                v83 = v81 == v82;
                                v81 = v83 ? v81 : v82;
                                if (local_48 == (uint64_t)v81) goto break_b68;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v75, 1, &local_48) != 0) goto break_b68;
                            v81 = local_48;
                        }
                    }
                }
            break_b68:
                if (!v80) break;
            }
        }
    }
    v84 = v3->f0x15_8;
    v85 = v3->f0x14_8;
    v86 = (uint64_t)v84 - 1;
    v87 = ((uint32_t)v84 << 8) | v85;
    v88 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v87, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v86 == 0) | v85) | ((uint32_t)(uint8_t)v86 << 8)));
    v89 = (uint16_t)v87 == v88;
    v90 = v89 ? (uint64_t)v87 : ((uint64_t)v87 & 0xffffffffffff0000) | v88;
    if (__builtin_expect(!!(v89), 0)) {
        v91 = v86;
    } else {
        for (;;) {
            v92 = (uint8_t)(v90 >> 8) - 1;
            v93 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v90, (uint16_t)(((uint8_t)(v90 >> 8) == 1 ? 255 : (uint32_t)v90 & 0xff) | ((uint32_t)v92 << 8)));
            v94 = (uint16_t)v90 == v93;
            if ((uint16_t)v90 != v93) {
                v90 = v94 ? v90 : (v90 & 0xffffffffffff0000) | v93;
            } else {
                v91 = v92;
                break;
            }
        }
    }
    if (v91 == 0) {
        v95 = v60 << 32;
        v96 = *(uint16_u *)&g_14a9b3dac;
        v97 = *(uint16_u *)&g_14a9b3dae;
        v98 = *(uint32_u *)&g_14a9b3da8;
        do {
            v99 = v96;
            *(uint16_u *)(g_14a9b3d20 + (v60 << 1)) = v96;
            v100 = (uint32_t)v98;
            v101 = (v99 << 32) | ((uint64_t)v97 << 48) | v100;
            v102 = atomic_cas64((uint64_t)&g_14a9b3da8, v101, (v99 << 48) | v95 | v100);
            v103 = v101 == v102;
            v98 = v103 ? v101 : v102;
            v96 = v98 >> 32;
            v97 = v98 >> 48;
        } while (v101 != v102);
    }
    return v50;
}

void sub_143d6d810(struct s_143d6d810_0 *a1, void *a2)
{
    int32_t v1, v4;
    uint64_t v2, v6;
    uint128_t v3, v7, v8, v9, v10, v11, v12;
    struct s_143d6d810_32 *v5;
    uint8_t v13;

    v1 = a1->f0x94_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = ((struct s_1400e7bc0_34 *)(*(ptr_u *)(a1->f0x98_64 + (v2 << 3))));
            v6 = sub_144fbcfc0(v5->f0xa0_32, ((struct s_1400016d0_33 *)(v5->f0x110_64)), 0);
            if ((uint8_t)v6 != 0) {
                v7 = *(uint128_t *)(((char *)((void *)v5)) + 240);
                v8 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v3), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v7), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v3 = v_select32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v7, v3);
                v4 = v4 + 1;
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
        if (v4 >= 1) {
            *(uint128_t *)(((char *)(a2)) + 16) = v3;
            v13 = 1;
            *(uint8_t *)a2 = v13;
            return;
        }
    }
    *(uint8_t *)(((char *)(a2)) + 16) = 0;
    v13 = 0;
    *(uint8_t *)a2 = v13;
    return;
}

void sub_143d6d900(struct s_143d6d900_0 *a1, uint32_t a2)
{
    struct s_143d6d900_32 *v1;
    struct s_141362d70_0 *v2;
    uint64_t v3, v4;

    if (a1->f0x94_32 > a2) {
        v1 = ((struct s_14002e3c0_33 *)(*(ptr_u *)(a1->f0x98_64 + ((uint64_t)a2 << 3))));
        if (v1 != NULL) {
            v2 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 24)));
            v3 = sub_144f85470(((struct s_1400016d0_33 *)(v1->f0x1160_64)), (uint16_t)v1->f0x11a0_32);
            v4 = sub_144e25cf0(v2, (uint32_t)v3);
            if (__builtin_expect(!!((uint16_t)v4 != 0xffff), 1)) {
                sub_141362d70(v2, (uint32_t)v4); return;
            }
        }
    }
    return;
}

void sub_143d6d980(struct s_143d6d980_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x94_32 != 0) {
        v1 = 0;
        do {
            sub_143d6d900(a1, v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x94_32);
    }
    return;
}

void sub_143d6d9b0(struct s_143d6d9b0_0 *a1, uint32_t a2)
{
    a1->f0x154_32 = a2;
    sub_1458e5350(((struct s_140104bc0_38 *)(a1))); return;
}

void sub_143d6d9c0(struct s_143d6d9c0_0 *a1)
{
    int64_t v1;
    struct s_143d6d9c0_32 *v2;

    if ((int32_t)a1->f0x94_32 >= 1) {
        v1 = 0;
        do {
            v2 = ((struct s_143d6d9c0_32 *)(*(ptr_u *)(a1->f0x98_64 + (v1 << 3))));
            sub_1424f4960(((struct s_1400f3720_47 *)(v2->f0x1168_64)), ((struct s_140096250_33 *)(v2->f0x1188_64)));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x94_32);
    }
    return;
}

void sub_143d6da10(int32_t a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v5, v7, v9, v10, v13;
    uint64_t v2, v8;
    v256_t v3, v4, v6, v11, v12, v14;

    if (a1 < 1) {
        return;
    }
    v1 = v_eq32x4(a4, a4);
    v2 = (uint64_t)((uint32_t)(a1 + 3) >> 2) << 5;
    v3 = zext256_64((uint64_t)(uint32_t)a1 - 1);
    v4 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
    v5 = trunc128_256(v4) ^ u128(0x8000000000000000, 0x8000000000000000);
    v6 = xor256(v4, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v7 = u128(0x1, 0x0);
    v8 = 0;
    v9 = u128(0x3, 0x2);
    do {
        v10 = v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), v5);
        if (__builtin_expect(!!(((uint8_t)~(uint32_t)v10 & 1) != 0), 0)) {
            *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + v8) + 3040) = 0x3f800000;
        }
        if (((uint8_t)((v_shuffle32x4(v10, v10, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + v8 + 8) + 3040) = 0x3f800000;
        }
        v11 = concat256_128(v9, v7);
        v12 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6);
        v13 = extract64_256(v12, 128);
        if (((uint8_t)((v_shuffle64x2(v13, v13, 0, 0) ^ v1) >> 64) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + v8 + 16) + 3040) = 0x3f800000;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v12, 128), extract128_256(v12, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(((char *)(a2)) + v8 + 24) + 3040) = 0x3f800000;
        }
        v14 = v_add64x4(v11, v256(0x4, 0x4, 0x4, 0x4));
        v8 = v8 + 32;
        v7 = trunc128_256(v14);
        v9 = extract128_256(v14, 128);
    } while (v2 != v8);
    return;
}

void sub_143d6db50(struct s_143d6db50_0 *a1)
{
    void *v1, *v3, *v20, *v22, *v27;
    struct s_143d6db50_32 *v2;
    uint64_t v4, v21, v41;
    uint32_t v5, v6, v19, v40;
    uint8_t v7, v38;
    int32_t v8, v17;
    bool v9, v37;
    float v10, v13, v29, v30, v31, v33, v34, v36;
    uint128_t v11, v12, v14, v15, v28, v32, v35;
    int64_t v16;
    struct s_143d6db50_35 *v18;
    struct s_143d6db50_38 *v23;
    struct s_143d6db50_40 *v24;
    uint16_t v25, v26;
    struct s_143d6db50_43 *v39;
    uint8_t local_1d4[4];
    uint8_t local_1d0[24];
    uint128_t local_1b8;
    uint8_t local_1a8[32];
    uint8_t local_188[12];
    uint8_t local_178[28];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[16];
    uint8_t local_108[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140077fc0_33 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)(v1)) + 156;
    if ((uint8_t)sub_144efcdd0(*(uint32_u *)v3) != 0 || (v2->f0x1c_8 & 8) != 0) {
        return;
    }
    if (a1->f0x182_8 != 1) {
        return;
    }
    v4 = VCALL(v1, 18)(v1);
    *(uint64_u *)&local_1d0[16] = v4;
    if (v4 == 0) {
        return;
    }
    sub_140edeae0(((struct class_146334668 *)(local_138)), ((struct s_1400016d0_33 *)(v1)));
    v5 = *(uint32_u *)v3;
    if ((uint8_t)sub_1451e64e0(v5) == 0) {
        *(uint32_u *)local_1d4 = 0;
    } else {
        v6 = *(uint32_u *)(((char *)(sub_144db7b80(v5))) + 608);
        *(uint32_u *)local_1d4 = (uint32_t)sub_1455c1940(v6);
    }
    if ((uint8_t)sub_1451e64e0(v5) == 0) {
        v7 = 0;
    } else {
        v7 = (*(uint8_t *)(((char *)(sub_144db7b80(v5))) + 18) & 4) >> 2;
    }
    v8 = a1->f0x94_32;
    if (v8 < 1) {
        return;
    }
    v9 = v7 != 0;
    if (v9) {
        v10 = 50.0f;
    } else {
        v10 = 30.0f;
    }
    if (v9) {
        v11 = u128(0x3e6147ae3ea3d70a, 0x3ed70a3d3e6147ae);
    } else {
        v11 = u128(0x3e3851ec3e4ccccd, 0x3e99999a3e3851ec);
    }
    v12 = v_fadd32x4(v11, u128(0xbcf5c28fbdcccccd, 0xbcf5c28fbcf5c28f));
    v13 = v10 + -5.0f;
    v14 = rcpps(v12);
    v15 = v_fmuladd32x4(v_fmuladd32x4(v14, v12 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
    *(float_u *)&local_1d0[12] = 1.0f / v13;
    v16 = 0;
    v17 = v8;
    do {
        v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x98_64 + (v16 << 3))));
        if (v18 == NULL) goto continue_b51;
        sub_14553f3b0(*(uint32_u *)(v18->f0x1160_64 + 156), v18->f0x11ae_16, ((struct s_1402c5990_0 *)(local_1d0)));
        v19 = *(uint32_u *)local_1d0;
        if (v19 != 0) {
            v20 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v21 = (uint32_t)(uint16_t)v19 << 4;
            v22 = ((char *)(v20)) + v21;
            if (*(uint16_u *)(((char *)(v22)) + 8) == (uint16_t)(v19 >> 16)) {
                v23 = ((struct s_143d6db50_38 *)(*(ptr_u *)v22));
                if (v23 != NULL) {
                    v24 = ((struct s_140039400_35 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
                    if (v24 != NULL) {
                        if (v24->f0x10_8 == 6) {
                            v25 = *(uint16_u *)&local_1d0[4];
                            if (v25 != 0xfffe) {
                                v26 = (uint16_t)sub_1403dc2f0(v23, v25);
                                if (v26 == 0xffff || v26 >= v24->f0x9a_16 || *(uint64_u *)(v24->f0x70_64 + ((uint64_t)v26 << 3)) == 0) goto L_b50;
                                v20 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                if (*(uint16_u *)(((char *)(v20)) + v21 + 8) != (uint16_t)(v19 >> 16)) goto L_b50;
                            }
                        }
                        if (*(uint64_u *)(((char *)(v20)) + v21) != 0) {
                            if (v18->f0x1310_64 != (uint64_t)&g_149e48850) {
                                v27 = *(ptr_u *)&local_1d0[16];
                                local_1b8 = 0;
                                sub_140930c90(v18, v27, &local_1b8);
                                sub_14521f580(v18, v27, local_118, local_188);
                                v28 = v_fadd32x4(u128(0xbcf5c28fbdcccccd, 0xbcf5c28fbcf5c28f), local_1b8);
                                v29 = as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_188[8] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                if (v13 >= 1e-6f) {
                                    v30 = (v29 + -5.0f) * *(float_u *)&local_1d0[12];
                                    v31 = as_f32((uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30)));
                                } else {
                                    v31 = as_f32((uint32_t)-(int32_t)(v10 <= v29) & 0x3f800000);
                                }
                                v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v15, v28), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v33 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3));
                                v34 = f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v32), v33), as_f32((uint32_t)v_shuffle32x4(v32, v32, 2, 2, 6, 6))), v31) * *(float_u *)(v18->f0x1170_64 + 428);
                                v35 = v_shuffle64x2(v32, v32, 1, 2);
                                if ((!(v33 > 0.0f) || (!(as_f32((uint32_t)v32) > 0.0f) && !(as_f32((uint32_t)v35) > 0.0f))) && !(as_f32((uint32_t)v35) > 0.0f)) {
                                    if (((uint8_t)(v_fcmp_ole32x4(v11, v32) >> 32) & 1) == 0 && !(as_f32((uint32_t)v32) > 0.0f)) goto L_b50;
                                }
                                v36 = v18->f0x1154_f32;
                                if (!(v34 - v36 >= 0.025f)) {
                                    if (v36 == 1.0f) goto L_b50;
                                    v37 = f32_unordered(v34, 1.0f);
                                    if (f32_lessgreater(v34, 1.0f) || v37) goto L_b50;
                                }
                                v38 = *(uint8_t *)local_1d4;
                                v18->f0x1154_f32 = v34;
                                if (v38 == 0) {
                                    v39 = ((struct s_14061c510_32 *)(*(ptr_u *)v18->f0x1310_64));
                                    v40 = v39->f0x0_32;
                                    sub_14006e940(*(uint64_u *)&local_138[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_138[24])), ((struct class_146334660 *)(local_108)), v39, 0);
                                    v41 = *(uint64_u *)local_1d0;
                                    *(float_u *)local_178 = v34;
                                    *(uint64_u *)&local_178[8] = v41;
                                    *(ptr_u *)&local_178[16] = v1;
                                    *(uint32_u *)&local_178[24] = v40;
                                    ((struct class_146334660 *)((struct class_146334660 *)local_158))->ctor_3(((struct s_1404184a0_37 *)(local_108)));
                                    *(ptr_u *)local_1a8 = local_178;
                                    *(ptr_u *)&local_1a8[8] = (void *)sub_143d6e0a0;
                                    *(ptr_u *)&local_1a8[16] = (void *)sub_143d6e300;
                                    *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1a8)));
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b50:
        v17 = a1->f0x94_32;
    continue_b51:
        v16 = v16 + 1;
    } while (v16 < v17);
    return;
}

void sub_143d6e0a0(struct s_143d6e0a0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t local_18e0[8];
    uint32_t local_18d8;
    uint8_t local_18b8[32];
    uint8_t local_1898[64];
    uint8_t local_1858[5576];
    uint8_t local_290[41];
    uint8_t local_258[548];

    __chkstk();
    sub_14053f620(((struct s_1404b6850_0 *)(local_1858)));
    *(uint64_u *)local_258 = 1000;
    *(uint64_u *)&local_258[8] = 123;
    *(uint32_u *)&local_258[508] = 0x1ffff;
    *(uint64_u *)&local_258[512] = 0;
    *(uint64_u *)&local_258[520] = 0x100000000;
    *(uint32_u *)&local_258[528] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)&local_258[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_258[536] = 0;
    }
    *(uint8_t *)&local_258[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_258[544] = 0;
    }
    *(uint8_t *)&local_258[532] = *(uint8_t *)&local_258[532] | 1;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_258)), a1->f0x0_32);
    sub_14053f610(((struct s_14053f610_0 *)(local_258)), 9);
    sub_141ac7560(((struct s_140006c10_32 *)(local_258)), a1->f0x18_32);
    *(v256_u *)&local_1898[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1898[56] = 0;
    *(uint64_u *)&local_1898[48] = a1->f0x8_64;
    sub_14053f7f0(((struct s_1404b6850_0 *)(local_1858)), local_1898);
    ((struct class_146334660 *)((struct class_146334660 *)local_18b8))->ctor_3(((struct s_1404184a0_37 *)(((char *)((void *)a1)) + 32)));
    v3 = a1->f0x0_32;
    *(uint32_u *)local_18e0 = v3;
    *(uint32_u *)&local_18e0[4] = v3;
    ((struct class_146334660 *)((struct class_146334660 *)&local_18d8))->ctor_3(((struct s_1404184a0_37 *)(local_18b8)));
    if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_290[40]) != 0) {
        sub_140638300(((struct s_1404b6850_0 *)(local_1858)));
    }
    *(uint8_t *)&local_290[34] = *(uint8_t *)&local_290[34] | 0x10;
    *(uint64_u *)&local_1858[5568] = *(uint64_u *)local_18e0;
    sub_145105fd0(((struct s_1404184a0_37 *)(local_290)), ((struct s_1404184a0_37 *)(&local_18d8)));
    local_18d8 = 0xffffffff;
    sub_140dd7330(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1404b6850_0 *)(local_1858)), ((struct s_140014c20_0 *)(local_18e0)), 0, 0);
    *(uint64_u *)&local_258[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1858)));
    return;
}

void sub_143d6e300(void *a1, void *a2)
{
    uint128_t v1;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)(a1)) + 12) = *(uint128_u *)(((char *)(a2)) + 12);
    *(uint128_u *)a1 = v1;
    ((struct class_146334660 *)((struct class_146334660 *)((uint64_t)a1 + 32)))->ctor_3(((struct s_1404184a0_37 *)(((char *)(a2)) + 32))); return;
}

void sub_143d6e330(struct s_143d6e330_0 *a1)
{
    struct s_143d6e330_33 *v1, *v50, *v62, *v105, *v107, *v108, *v112;
    uint64_t v2, v8, v10, v24, v32, v33, v48, v49, v54, v90, v94, v99, v101, v123, v129;
    uint8_t v3, v36, v65, v97, v118;
    void *v4, *v5, *v79, *v93, *v95;
    uint32_t v6, v20, v69, v70, v71, v72, v73, v74, v75, v77, v78, v81, v82, v83, v84, v86, v87, v88,
        v91, v92, v103, v109, v110, v113;
    struct s_143d6e330_37 *v7;
    struct s_143d6e330_38 *v9;
    int32_t v11, v31, v46, v102, v104, v125, v128;
    uint128_t v12, v14, v16, v17, v18, v23, v26, v27, v28, v29, v34, v35, v37, v39, v42, v51, v52, v58,
        v63, v64, v66, v67, v76, v80, v106, v114, v115, v116, v122, v126;
    float v13, v19, v30, v38, v40, v41, v45, v55, v56, v57, v59, v60, v61, v117, v119, v120, v121, v124;
    int64_t v15, v43, v127;
    struct s_143d6e330_39 *v21;
    struct s_143d6e330_41 *v22;
    struct s_143d6e330_42 *v25;
    struct s_143d6e330_45 *v44;
    struct s_143d6e330_46 *v47;
    struct s_143d6e330_48 *v53;
    struct s_143d6e330_50 *v68;
    struct s_143d6e330_52 *v85;
    struct s_14010a630_0 *v89;
    struct s_143d6e330_54 *v96;
    uint16_t v98;
    struct s_143d6e330_59 *v100;
    bool v111;
    struct s_143d6e330_43 *v130;
    uint8_t local_1fd;
    uint32_t local_1fc;
    uint8_t local_1f8[4];
    uint8_t local_1f4[4];
    uint8_t local_1f0[72];
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint8_t local_158[96];
    uint8_t local_f8[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_143d6e330_33 *)*(uint64_t __seg_gs *)0x58;
        v2 = v1->f0x0_64 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    if (__builtin_expect(!!((a1->f0x11_8 & 0x20) == 0), 0)) {
        v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v5 = ((char *)(v4)) + 156;
        v6 = *(uint32_u *)v5;
        if ((uint8_t)sub_144fe33d0(v6) != 0) {
            v7 = ((struct s_140077fc0_33 *)(*(ptr_u *)(((char *)(v4)) + 56)));
            if (v7 != NULL) {
                if ((v7->f0x1c_8 & 8) == 0) {
                    if ((uint8_t)sub_144efcdd0(v6) == 0 && a1->f0x182_8 == 1) {
                        v8 = VCALL(v4, 18)(v4);
                        *(uint64_u *)&local_1f0[48] = v8;
                        if (v8 != 0) {
                            v9 = (struct s_143d6e330_38 *)sub_144db7b80(*(uint32_u *)v5);
                            if (v9 == NULL) {
                                *(uint32_u *)local_1f8 = 0;
                            } else {
                                *(uint32_u *)local_1f8 = ((uint64_t)v9 & 0xffffffffffffff00) | ((v9->f0x12_8 & 4) >> 2);
                            }
                            v10 = sub_140203f50(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
                            v11 = a1->f0x94_32;
                            local_1fd = v10;
                            if (v11 < 1) {
                                v12 = 0;
                                v13 = 0.0f;
                                v14 = 0x3f800000;
                            } else {
                                local_1fc = 0;
                                v15 = 0;
                                v16 = 0;
                                v17 = 0;
                                v18 = 0;
                                v19 = 0.0f;
                                v20 = 0xffffffff;
                                do {
                                    v21 = ((struct s_143d6e330_39 *)(*(ptr_u *)(a1->f0x98_64 + (v15 << 3))));
                                    if (v21 != NULL) {
                                        if ((v21->f0x1198_8 & 0x10) != 0) {
                                            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                                sub_1455db8cc(&g_14a01fe48);
                                                if (__builtin_expect(!!(*(uint32_u *)&g_14a01fe48 == -1), 1)) {
                                                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                                    sub_1455db934(&g_14a01fe48);
                                                }
                                            }
                                            v22 = (struct s_143d6e330_41 *)v21->f0x1188_64;
                                            if (v22 == NULL) {
                                                v22 = ((struct s_1400044d0_16 *)(*(ptr_u *)&g_14a01fe40));
                                            }
                                            if (v22->f0x8_f32 > 0.0f) {
                                                v23 = v21->f0x1198_64;
                                                v24 = v21->f0x1190_64;
                                                v25 = (struct s_143d6e330_42 *)v21->f0x1180_64;
                                                v26 = v_eq64x2(v_shuffle64x2(v23, v23, 0, 0) & u128(0x20, 0x2), 0);
                                                v27 = v_shuffle32x4(v26, v26, 0, 2, 2, 3);
                                                v16 = v_fadd32x4(v16, v_select32x4(v_shuffle32x4(v26, v26, 2, 2, 2, 3), 0x3f800000, 0x3f80000000000000));
                                                v28 = (v24 & 0x2000000000) == 0;
                                                v29 = ~v_ashr32x4(v_shl32x4(v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & u128(0x3f8000003f800000, 0x3f8000003f800000);
                                                v18 = v_fadd32x4(v18, v27 & v29);
                                                v30 = v25->f0x64_f32 - v25->f0x3c_f32;
                                                v17 = v_select32x4(v27, v17, v_fadd32x4(v17, v29));
                                                local_1fc = as_u32(f32_max_x86(0.0f, v30) + as_f32(local_1fc));
                                                if ((v24 >> 29) & 1 && v30 > v19) {
                                                    v19 = v30;
                                                    v20 = v15;
                                                    goto continue_b26;
                                                }
                                            }
                                        }
                                    }
                                continue_b26:
                                    v31 = a1->f0x94_32;
                                    v15 = v15 + 1;
                                } while (v15 < v31);
                                if (v31 < 1) {
                                    v12 = 0;
                                    v13 = 0.0f;
                                    v14 = 0x3f800000;
                                } else {
                                    v32 = a1->f0x8_64;
                                    *(uint64_u *)&local_1f0[40] = v20;
                                    v33 = v32 & 0xfffffffffffffff0;
                                    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(*(uint32_u *)(v33 + 156), *(uint8_t *)(v33 + 250),   &v34);
                                    v35 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                                    v36 = *(uint8_t *)local_1f8;
                                    v37 = v_fadd32x4(v17, v18);
                                    *(uint128_t *)&local_1a8[48] = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
                                    v38 = 0.5f * as_f32((uint32_t)v35);
                                    v39 = insert128(0x3f000000, as_u32(f32_round_floor(0.5f * as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)))), 0, 32);
                                    *(uint128_t *)&local_1f0[56] = v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4(v35, v16, 0, 4, -1, -1), 0x3f0000003e800000));
                                    if (v36 != 0) {
                                        v40 = 0.1f;
                                    } else {
                                        v40 = 1.0f;
                                    }
                                    v41 = as_f32(local_1fc);
                                    *(float_u *)&local_1f0[12] = f32_round_floor(v38);
                                    *(uint128_t *)&local_1a8[32] = v_shuffle32x4(*(uint128_t *)&local_1f0[56], v39, 0, 4, 2, 3);
                                    *(float_u *)&local_1f0[20] = 1.0f / v41;
                                    *(float_u *)&local_1f0[16] = 1.0f / as_f32((uint32_t)v34);
                                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v42);
                                    *(uint32_u *)&local_1f0[8] = (uint32_t)(uint16_t)v42 | 0x10000;
                                    v43 = 0;
                                    v44 = (struct s_143d6e330_45 *)__clobbered_r9;
                                    v14 = 0x3f800000;
                                    v12 = 0;
                                    v45 = 0.0f;
                                    v46 = v31;
                                    do {
                                        v47 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x98_64 + (v43 << 3))));
                                        if (v47 == NULL) goto continue_b117;
                                        if (local_1fd == 0) {
                                            v48 = v47->f0x1198_64;
                                            v49 = ((uint64_t)v44 & 0xffffffffffffff00) | 1;
                                            if (((uint8_t)v48 & 0x10) != 0) {
                                                if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                                    sub_1455db8cc(&g_14a01fe48);
                                                    v49 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                                                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                                                        sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                                        sub_1455db934(&g_14a01fe48);
                                                    }
                                                }
                                                v50 = (struct s_143d6e330_33 *)v47->f0x1188_64;
                                                v48 = v47->f0x1198_64;
                                                if (v50 == NULL) {
                                                    v50 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
                                                }
                                                if (v50->f0x8_f32 > 0.0f) {
                                                    v51 = v_fcmp_olt32x4(v17, *(uint128_u *)&local_1a8[32]);
                                                    v52 = v_fcmp_olt32x4(v18, *(uint128_u *)&local_1f0[56]);
                                                    v49 = (v49 & 0xffffffffffffff00) | (((~v_select64x2(v_shlv64x2(v_shuffle64x2((uint128_t)v48, (uint128_t)v48, 0, 0), u128(0x3a, 0x3e)), v_shuffle32x4(v51, v51, 0, 0, 5, 5), v_shuffle32x4(v52, v52, 0, 0, 5, 5)) & u128(0x8000000000000000, 0x8000000000000000)) == 0) & (*(float_u *)&local_1f0[12] > *(float_u *)&local_1a8[48]));
                                                }
                                            }
                                            v53 = (struct s_143d6e330_48 *)v47->f0x1180_64;
                                            v54 = v47->f0x1190_64;
                                            v55 = v53->f0x64_f32 - v53->f0x3c_f32;
                                            if ((uint64_t)v43 == *(uint64_u *)&local_1f0[40]) {
                                                v56 = 1.0f;
                                            } else {
                                                v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v41), (uint128_t)as_u32(v55 * *(float_u *)&local_1f0[20]), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                            }
                                            v57 = v55 * 50.0f;
                                            v58 = insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v57), 0.75f, 0.25f)), 0, 32);
                                            if (__builtin_expect(!!(!(as_f32((uint32_t)v34) > 0.0f) || ((uint32_t)v48 & 8) == 0), 0)) {
                                                v59 = 0.0f;
                                            } else {
                                                v60 = as_f32(v47->f0x12bc_32 & 0x7fffffff) * *(float_u *)&local_1f0[16];
                                                v59 = as_f32((uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(0.5f * f32_min_x86(1.0f, v60)));
                                            }
                                            v61 = v59 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v57 < 0.0f), u128(0x3e8000003e800000, 0x3e8000003e800000), v58)) * v56;
                                            sub_140930920(v47, *(uint32_u *)&g_14abbef4c, *(uint32_u *)local_1f8, v49, (uint32_t)~(int32_t)-(int32_t)(v61 < 0.0f) & as_u32(f32_min_x86(1.0f, v61)), *(uint64_u *)&local_1f0[48]);
                                            if (__builtin_expect(!!((v47->f0x1198_8 & 0x10) != 0), 0)) {
                                                if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                                    sub_1455db8cc(&g_14a01fe48);
                                                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                                                        sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                                        sub_1455db934(&g_14a01fe48);
                                                    }
                                                }
                                                v62 = (struct s_143d6e330_33 *)v47->f0x1188_64;
                                                if (v62 == NULL) {
                                                    v62 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
                                                }
                                                if (__builtin_expect(!!(v62->f0x8_f32 > 0.0f), 0)) {
                                                    if ((v54 & 0x2000000000) == 0 && (v47->f0x1190_64 & 0x2000000000) != 0) {
                                                        v63 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
                                                        v64 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
                                                        v65 = v47->f0x1198_64;
                                                        if ((v65 & 0x20) == 0) {
                                                            v64 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v64)), 0, 32);
                                                        } else {
                                                            v63 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v63)), 0, 32);
                                                        }
                                                        if ((v65 & 2) != 0) {
                                                            v17 = v_shuffle32x4(insert128(v17, as_u32(as_f32((uint32_t)v17) + 1.0f), 0, 32), v63, 0, 4, 2, 3);
                                                            v18 = v_shuffle32x4(v18, v64, 0, 4, 2, 3);
                                                        } else {
                                                            v17 = v_shuffle32x4(v17, v63, 0, 4, 2, 3);
                                                            v18 = v_shuffle32x4(insert128(v18, as_u32(as_f32((uint32_t)v18) + 1.0f), 0, 32), v64, 0, 4, 2, 3);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if ((a1->f0x10_8 & 0x20) == 0) {
                                            sub_1406ecd10(((struct s_1406ecd10_0 *)(v47)));
                                        }
                                        if ((v47->f0x1198_8 & 8) != 0) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(*(uint32_u *)v5, *(uint8_t *)(((char *)(v4)) + 250),   &v66);
                                            v67 = sub_14066c760(v47, v66, 0);
                                            v14 = insert128(v67, as_u32(f32_min_x86(f32_fma(v40, as_f32((uint32_t)v67) - 1.0f, 1.0f), as_f32((uint32_t)v14))), 0, 32);
                                            v12 = insert128(v12, as_u32(f32_fma(v40, as_f32((uint32_t)sub_141f817e0(v47)), as_f32((uint32_t)v12))), 0, 32);
                                            v45 = v45 + 1.0f;
                                        }
                                        sub_14553f3b0(*(uint32_u *)(v47->f0x1160_64 + 156), v47->f0x11ae_16, ((struct s_1402c5990_0 *)(local_1f0)));
                                        v68 = (struct s_143d6e330_50 *)sub_144fe37f0(*(uint32_u *)v5);
                                        v69 = v68->f0x30_32;
                                        if (v69 == 0) {
                                            v44 = (struct s_143d6e330_45 *)__clobbered_r9;
                                            v70 = 0;
                                        } else {
                                            v71 = v69 - 1;
                                            v72 = *(uint32_u *)(*(uint64_u *)&g_146c3ee38 + 104);
                                            v73 = ((v72 >> 16) ^ v72) * 0x85ebca6b;
                                            v74 = ((v73 >> 13) ^ v73) * 0xc2b2ae35;
                                            v75 = (v74 >> 16) ^ v74;
                                            v44 = (struct s_143d6e330_45 *)v68->f0x38_64;
                                            v76 = (uint8_t)v75 & 0x7f;
                                            v77 = v75 >> 7;
                                            for (;;) {
                                                v78 = v77 & v71;
                                                v79 = ((char *)((void *)v44)) + (uint64_t)v78 * 144;
                                                v80 = *(uint128_t *)v79;
                                                v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v81 != 0) {
                                                    v82 = (uint16_t)v81;
                                                    do {
                                                        v83 = ctz32(v82);
                                                        if (*(uint32_u *)(((char *)(v79)) + ((uint64_t)v83 << 3) + 16) != v72) goto continue_143d6eb89;
                                                        v84 = (v78 << 4) | v83;
                                                        if (v84 == -1) {
                                                            v70 = 0;
                                                            goto L_b76;
                                                        }
                                                        v44 = ((struct s_140443a80_39 *)(((char *)((void *)v44)) + (uint64_t)(v84 >> 4) * 144));
                                                        v85 = ((struct s_1401a3360_32 *)(*(ptr_u *)(v68->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)((void *)v44)) + ((uint64_t)(v83 & 0xf) << 3) + 20) << 3))));
                                                        if (v85 == NULL) {
                                                            v70 = 0;
                                                            goto L_b76;
                                                        }
                                                        v86 = v85->f0x8_32;
                                                        if (v86 == 0) {
                                                            v70 = 0;
                                                            goto L_b76;
                                                        }
                                                        v87 = v85->f0xc_32;
                                                        if (v87 == 0) {
                                                            v70 = 0;
                                                            goto L_b76;
                                                        }
                                                        if (sub_144e258f0(((struct s_1400016d0_33 *)(v4))) == 0) {
                                                            v44 = (struct s_143d6e330_45 *)__clobbered_r9;
                                                            v70 = 0;
                                                            goto L_b76;
                                                        }
                                                        v88 = (v47->f0x1198_8 & 2) == 0 ? v87 : v86;
                                                        v89 = (struct s_14010a630_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(v4)));
                                                        v90 = sub_14010a630(v89, v88);
                                                        sub_144e25ab0(v89, ((struct s_1402c5990_0 *)(local_1f0)), (uint32_t)v90);
                                                        v70 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                                        v44 = (struct s_143d6e330_45 *)__clobbered_r9;
                                                        goto L_b76;
                                                    continue_143d6eb89:
                                                        v91 = (v82 - 1) & v82;
                                                        v82 = v91;
                                                    } while (v82 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) break;
                                                v77 = v78 + 1;
                                            }
                                            v70 = 0;
                                        }
                                    L_b76:
                                        v92 = *(uint32_u *)local_1f0;
                                        if (v92 != 0) {
                                            v93 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                            v94 = (uint32_t)(uint16_t)v92 << 4;
                                            v95 = ((char *)(v93)) + v94;
                                            if (*(uint16_u *)(((char *)(v95)) + 8) == (uint16_t)(v92 >> 16)) {
                                                v96 = ((struct s_143d6e330_54 *)(*(ptr_u *)v95));
                                                if (v96 != NULL) {
                                                    v44 = ((struct s_140443a80_39 *)(*(ptr_u *)(v96->f0x8_64 + 32)));
                                                    if (v44 != NULL) {
                                                        v97 = v44->f0x10_8;
                                                        *(uint32_u *)local_1f4 = v70;
                                                        if (v97 == 6) {
                                                            v98 = *(uint16_u *)&local_1f0[4];
                                                            if (v98 != 0xfffe) {
                                                                *(ptr_u *)&local_1f0[24] = v44;
                                                                v99 = ((uint64_t)(sub_1403dc2f0(v96, v98)));
                                                                v100 = ((struct s_14048b700_65 *)(*(ptr_u *)&local_1f0[24]));
                                                                if ((uint16_t)v99 == 0xffff || (uint16_t)v99 >= v100->f0x9a_16 || *(uint64_u *)(v100->f0x70_64 + ((uint64_t)(uint16_t)v99 << 3)) == 0) {
                                                                    v44 = (struct s_143d6e330_45 *)__clobbered_r9;
                                                                    goto L_b116;
                                                                }
                                                                v93 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                                                if (*(uint16_u *)(((char *)(v93)) + v94 + 8) != (uint16_t)(v92 >> 16)) {
                                                                    v44 = (struct s_143d6e330_45 *)__clobbered_r9;
                                                                    goto L_b116;
                                                                }
                                                                v44 = (struct s_143d6e330_45 *)__clobbered_r9;
                                                            }
                                                        }
                                                        if (*(uint64_u *)(((char *)(v93)) + v94) != 0) {
                                                            sub_14051b850(v47, local_f8);
                                                            v101 = *(uint64_u *)local_1f0;
                                                            sub_14026e850(&local_168, ((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v101 << 4)))), v101, ((uint64_t)(local_f8)), *(uint32_u *)&local_1f0[8]);
                                                            v102 = *(uint32_u *)&g_14a01fe48;
                                                            if (__builtin_expect(!!(v102 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                                                sub_1455db8cc(&g_14a01fe48);
                                                                v103 = *(uint32_u *)&g_14a01fe48;
                                                                if (v103 != -1) {
                                                                    v104 = v103;
                                                                } else {
                                                                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                                                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                                                    sub_1455db934(&g_14a01fe48);
                                                                    v104 = *(uint32_u *)&g_14a01fe48;
                                                                }
                                                            } else {
                                                                v104 = v102;
                                                            }
                                                            v105 = (struct s_143d6e330_33 *)v47->f0x1188_64;
                                                            if (v105 == NULL) {
                                                                v105 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
                                                            }
                                                            v106 = local_168;
                                                            v107 = (struct s_143d6e330_33 *)*(uint64_t __seg_gs *)0x58;
                                                            *(uint128_t *)&local_1f0[24] = v_fsub32x4(v106, *(uint128_u *)(((char *)((void *)v105)) + 48));
                                                            if (__builtin_expect(!!(v104 > *(int32_u *)(*(uint64_u *)(((char *)((void *)v107)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                                                sub_1455db8cc(&g_14a01fe48);
                                                                if (*(uint32_u *)&g_14a01fe48 == -1) {
                                                                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                                                                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                                                    sub_1455db934(&g_14a01fe48);
                                                                }
                                                            }
                                                            v108 = (struct s_143d6e330_33 *)v47->f0x1188_64;
                                                            v109 = *(uint32_u *)&g_14abbef44;
                                                            v110 = v109 - 1;
                                                            v111 = v108 == NULL;
                                                            if (v108 != NULL) {
                                                                v112 = v108;
                                                            } else {
                                                                v112 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
                                                            }
                                                            v113 = v112->f0x40_32;
                                                            if (!v111) {
                                                                *(uint128_t *)(((char *)((void *)v108)) + 48) = v106;
                                                                *(uint32_u *)(v47->f0x1188_64 + 64) = v109;
                                                            }
                                                            v41 = as_f32(local_1fc);
                                                            if (v113 < v110) {
                                                                v44 = (struct s_143d6e330_45 *)__clobbered_r9;
                                                            } else {
                                                                if ((uint8_t)sub_144fbcfc0(v47->f0xa0_32, ((struct s_1400016d0_33 *)(v47->f0x110_64)), 0) == 0 || (*(uint8_t *)(((char *)(v4)) + 237) & 0x10) != 0) {
                                                                    if (*(uint8_t *)local_1f4 == 0) {
                                                                        v44 = (struct s_143d6e330_45 *)__clobbered_r9;
                                                                        goto L_b116;
                                                                    }
                                                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 144))(v4, 1)   != 0) {
                                                                        v44 = (struct s_143d6e330_45 *)__clobbered_r9;
                                                                        goto L_b116;
                                                                    }
                                                                }
                                                                v114 = *(uint128_t *)(((char *)((void *)v47)) + 240);
                                                                v115 = v_shuffle32x4(v_fmul32x4(v114, *(uint128_u *)&local_1f0[24]), 0, 0, 1, 2, 7);
                                                                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                                                                v117 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)));
                                                                if (3.5f > v117) {
                                                                    v44 = (struct s_143d6e330_45 *)__clobbered_r9;
                                                                } else {
                                                                    v118 = *(uint32_u *)local_1f4;
                                                                    if (v118 != 0) {
                                                                        v119 = 0.0f;
                                                                    } else {
                                                                        v120 = v47->f0x1290_f32;
                                                                        v119 = v120 + v120;
                                                                    }
                                                                    v121 = v117 + -3.5f;
                                                                    v122 = *(uint128_t *)(((char *)((void *)v47)) + 176);
                                                                    v123 = v47->f0x118_64;
                                                                    v124 = f32_min_x86(v47->f0x950_f32, 15.0f);
                                                                    *(ptr_u *)local_1a8 = local_158;
                                                                    *(ptr_u *)&local_1a8[8] = (void *)sub_143d6f140;
                                                                    *(ptr_u *)&local_1a8[16] = (void *)sub_1424f6b80;
                                                                    *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
                                                                    *(float_u *)local_158 = f32_fma(v124, 7.25f, v121 * v121 * 0.22f);
                                                                    *(ptr_u *)&local_158[8] = v47;
                                                                    *(uint8_t *)&local_158[16] = v118;
                                                                    *(uint64_u *)&local_158[24] = v101;
                                                                    *(uint128_t *)&local_158[32] = v122;
                                                                    *(uint128_t *)&local_158[48] = v114;
                                                                    *(float_u *)&local_158[64] = v117;
                                                                    *(uint64_u *)&local_158[72] = v123;
                                                                    *(float_u *)&local_158[80] = v119;
                                                                    *(ptr_u *)&local_158[88] = v4;
                                                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1a8)));
                                                                    v44 = (struct s_143d6e330_45 *)__clobbered_r9;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    L_b116:
                                        v46 = a1->f0x94_32;
                                    continue_b117:
                                        v43 = v43 + 1;
                                    } while (v43 < v46);
                                    v13 = v45;
                                }
                            }
                            sub_14389e840(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
                            v125 = a1->f0x94_32;
                            if (v125 >= 1) {
                                v126 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v13) & insert128(v12, as_u32(as_f32((uint32_t)v12) / v13), 0, 32);
                                v127 = 0;
                                v128 = v125;
                                do {
                                    v129 = v127 << 3;
                                    v130 = ((struct s_1424f9a00_38 *)(*(ptr_u *)(a1->f0x98_64 + v129)));
                                    if ((v130->f0x1198_8 & 8) != 0) {
                                        sub_1424f78a0(((struct s_1424f78a0_0 *)(v130)), v14);
                                        sub_1424f78b0(((struct s_1424f78b0_0 *)(*(uint64_u *)(a1->f0x98_64 + v129))), v126);
                                        v128 = a1->f0x94_32;
                                    }
                                    v127 = v127 + 1;
                                } while (v127 < v128);
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}

void sub_143d6f140(struct s_143d6f140_0 *a1)
{
    uint64_t v1, v2, v6, v7, v16;
    struct s_143d6f140_37 *v3;
    struct s_140dd72d0_1 *v4;
    uint32_t v5, v20;
    struct s_143d6f140_39 *v8;
    struct s_143d6f140_41 *v9, *v14;
    int16_t v10, v11, v12, v13, v15;
    float v17, v19;
    void *v18;
    v256_t v21, v22, v23;
    uint128_t local_1908;
    uint128_t local_18f8;
    uint128_t local_18e8;
    uint128_t local_18d8;
    uint128_t local_18c8;
    uint8_t local_18b8[80];
    uint8_t local_1868[5617];
    uint8_t local_268[548];

    __chkstk();
    sub_14053f620(((struct s_1404b6850_0 *)(local_1868)));
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_268)), a1->f0x0_32);
    sub_14053f610(((struct s_14053f610_0 *)(local_268)), 9);
    sub_141ac7550(((struct s_140340810_0 *)(local_268)), 0x33a703ff);
    v3 = (struct s_143d6f140_37 *)a1->f0x8_64;
    if ((uint8_t)sub_144fbcfc0(v3->f0xa0_32, ((struct s_1400016d0_33 *)(v3->f0x110_64)), 0) == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_140dd72d0_1 *)v3->f0x110_64;
    }
    sub_140dd72d0(((struct s_14053f610_0 *)(local_268)), v4);
    if (a1->f0x10_8 == 1) {
        v5 = a1->f0x18_32;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
            v7 = 0;
        } else {
            v8 = ((struct s_143d6f140_39 *)(*(ptr_u *)v6));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = ((struct s_14010e990_37 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
                if (v9 == NULL) {
                    v7 = 0;
                } else if (v9->f0x10_8 != 6) {
                    v10 = a1->f0x1e_16;
                    v7 = VCALL(v9, 9)(v9, v10 != 0xffff ? (uint32_t)v10 : 0);
                } else {
                    v11 = a1->f0x1c_16;
                    if (v11 == 0xfffe) {
                        v12 = a1->f0x1e_16;
                        v7 = VCALL(v9, 9)(v9, v12 != 0xffff ? (uint32_t)v12 : 0);
                    } else {
                        v13 = (uint16_t)sub_1403dc2f0(v8, v11);
                        if (v13 == 0xffff) {
                            v7 = 0;
                        } else if (v13 >= v9->f0x9a_16) {
                            v7 = 0;
                        } else {
                            v14 = ((struct s_14010e990_37 *)(*(ptr_u *)(v9->f0x70_64 + ((uint64_t)v13 << 3))));
                            if (v14 == NULL) {
                                v7 = 0;
                            } else {
                                v15 = a1->f0x1e_16;
                                v7 = VCALL(v14, 9)(v14, v15 != 0xffff ? (uint32_t)v15 : 0);
                            }
                        }
                    }
                }
            }
        }
        local_18c8 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        local_18d8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        sub_140541120(((struct s_140150b70_32 *)(local_18b8)), a1->f0x18_64, &local_18d8, &local_18c8, v7);
        sub_14053f7f0(((struct s_1404b6850_0 *)(local_1868)), local_18b8);
    }
    v16 = a1->f0x18_64;
    v17 = a1->f0x40_f32;
    v18 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4));
    v19 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v18, 7))(v18, v16, 1, 0, 0)) * v17;
    local_18e8 = 0;
    v20 = a1->f0x50_32;
    local_18f8 = *(uint128_u *)(((char *)((void *)a1)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_1908 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    sub_1424eb240(((struct s_1403d5860_1 *)(local_18b8)), a1->f0x48_64, &local_1908, &local_18f8, v19, 1, v20, 0, ((uint64_t)(&local_18e8)));
    if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_1868[5616]) != 0) {
        sub_140638300(((struct s_1404b6850_0 *)(local_1868)));
    }
    v21 = *(v256_u *)local_18b8;
    v22 = *(v256_u *)&local_18b8[32];
    v23 = *(v256_u *)&local_18b8[48];
    *(uint8_t *)&local_1868[5610] = *(uint8_t *)&local_1868[5610] | 8;
    *(uint32_u *)&local_18b8[8] = 0xffffffff;
    *(v256_u *)&local_1868[5520] = v22;
    *(v256_u *)&local_1868[5488] = v21;
    *(v256_u *)&local_1868[5536] = v23;
    sub_140dd7330(((struct s_1400016d0_33 *)(a1->f0x58_64)), ((struct s_1404b6850_0 *)(local_1868)), ((struct s_140014c20_0 *)(local_18b8)), 0, 0);
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1868)));
    return;
}

int32_t sub_143d6f520(struct s_143d6f520_0 *a1)
{
    uint64_t r15;
    uint64_t r12;
    void *v1, *v4, *v5, *v19, *v60, *v90, *v95;
    uint64_t v2, v12, v15, v20, v23, v24, v25, v26, v33, v35, v41, v42, v43, v44, v46, v47, v48, v49,
        v55, v57, v58, v59, v64, v78, v80, v81, v82, v92, v103, v110, v115, v118, v119, v120, v121, v122,
        v126;
    struct s_143d6f520_35 *v3, *v98;
    struct s_143d6f520_37 *v6;
    int64_t v7, v22, v68, v70, v72, v73, v74, v91, v93, v100, v101, v125;
    uint32_t v8, v11, v28, v36, v51, v52, v61, v62, v65, v67, v69, v76, v83, v84, v85, v86, v88, v89,
        v96, v106, v107;
    int8_t v9, v10, v13, v14, v17, v29, v39, v79, v104, v105, v111, v112;
    struct s_143d6f520_39 *v16;
    int32_t v18;
    struct s_143d6f520_40 *v21;
    uint128_t v27, v124;
    struct s_143d6f520_43 *v30;
    bool v31, v38, v45, v50, v54, v63, v66, v71, v75, v87, v94, v97, v99, v102, v109, v114, v123;
    uint16_t v32, v34, v37, v40, v53, v56, v108, v113, v116, v117;
    struct s_143d6f520_34 *v77;
    struct s_143d6f520_44 *v127;
    uint8_t local_99;
    uint8_t local_98[16];
    uint8_t local_88[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = (struct s_143d6f520_35 *)((r15 & 0xffffffffffffff00) | *(uint8_t *)v2);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = (struct s_143d6f520_35 *)((r15 & 0xffffffffffffff00) | *(uint8_t *)v2);
    }
    *(uint8_t *)v2 = 1;
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = ((char *)(v4)) + 156;
    v6 = (struct s_143d6f520_37 *)sub_144da0df0(*(uint32_u *)v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0;
    } else if ((int32_t)a1->f0x94_32 < 1) {
        v7 = 0;
    } else {
        v8 = v6->f0x28_32;
        if (__builtin_expect(!!(((uint8_t)((v8 & 2) >> 1) | (((uint8_t)v8 & 6) == 0)) != 0 || a1->f0x14a_8 == 1), 0)) {
            v7 = (r12 & 0xffffffffffffff00) | 1;
            if ((a1->f0x11_8 & 0x20) == 0 && ((uint8_t)(*(uint8_t *)(((char *)(v4)) + 250) - 5) > 1 || (*(uint8_t *)(((char *)(v4)) + 49) & 2) != 0)) {
                a1->f0x58_8 = a1->f0x58_8 & 0xef;
                v9 = a1->f0x14a_8;
                v10 = v9;
                if (v9 != 1) {
                    v11 = *(uint32_u *)v5;
                    if ((v6->f0x28_8 & 6) == 0) {
                        v12 = v11;
                        v13 = 0;
                        v14 = 0;
                    } else {
                        v15 = sub_144dc3fc0(v11);
                        v14 = v15;
                        v12 = v11;
                        v13 = (uint8_t)v15 ^ 1;
                    }
                } else {
                    v12 = *(uint32_u *)v5;
                    v13 = 0;
                    v14 = 0;
                }
                if ((uint8_t)sub_144efcdd0(v12) != 0) {
                    if ((uint8_t)sub_143d6d2b0(a1) != 0 || (*(uint8_t *)(((char *)(v4)) + 49) & 2) == 0) {
                        v16 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v4)) + 56)));
                        v17 = v16->f0x156_8 == 2;
                        goto L_b34;
                    }
                    v10 = a1->f0x14a_8;
                }
                if ((v10 & 1) == 0) {
                    v17 = 0;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + 56) + 342) == 2) {
                        if ((uint8_t)sub_1451a55f0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0))) == 0) goto L_b14;
                        if ((uint8_t)sub_14518ceb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) goto L_b14;
                        v18 = a1->f0x94_32;
                        if (v18 >= 1) {
                            v19 = (void *)a1->f0x98_64;
                            v20 = 0;
                            do {
                                v21 = ((struct s_143d6f520_40 *)(*(ptr_u *)(((char *)(v19)) + (v20 << 3))));
                                v20 = v20 + 1;
                                v21->f0x1190_64 = v21->f0x1190_64 & 0xffffffffffffefff;
                                v21->f0x918_8 = 0;
                            } while ((uint64_t)v18 != v20);
                        }
                        a1->f0x14a_16 = 256;
                        goto L_b36;
                    }
                    v17 = 0;
                }
            L_b34:
                a1->f0x14a_8 = 0;
                if (__builtin_expect(!!((v17 | v13) == 0), 0)) {
                    if ((~v14 & (*(uint16_u *)(*(uint64_u *)a1->f0x98_64 + 4526) != 0xffff)) != 0) {
                        if ((uint8_t)sub_144fac730(a1, *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + 56) + 342) == 1) == 0) goto L_143d6f7b9;
                        if ((int32_t)a1->f0x94_32 >= 1) {
                            v22 = 0;
                            do {
                                sub_1424e9b50(((struct s_1402c2770_0 *)(*(uint64_u *)(a1->f0x98_64 + (v22 << 3)))), ((void *)(__noarg)), __noarg);
                                v22 = v22 + 1;
                            } while (v22 < (int32_t)a1->f0x94_32);
                        }
                        sub_1402c34a0(((struct s_1402c34a0_0 *)(a1)), 0);
                        goto L_143d6f7b9;
                    }
                }
            L_b36:
                if (v13 == 0) {
                    v23 = 0;
                    sub_143d703a0(a1, v23, v14);
                } else {
                    sub_143d6fe30(a1);
                    if (a1->f0x148_8 != 1) {
                        v24 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        sub_143d703a0(a1, v24, v14);
                    } else {
                        v25 = VCALL(v4, 107)(v4, 1);
                        v26 = ((uint64_t)(uint32_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 ^ 1);
                        sub_143d703a0(a1, v26, v14);
                    }
                }
            L_143d6f7b9:
                v27 = sub_144f856e0(a1);
                *(uint128_u *)&local_88[13] = 0;
                *(uint128_t *)local_88 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v28 = *(uint32_u *)v5;
                v29 = *(uint8_t *)v2;
                local_99 = (uint8_t)(uint64_t)v3;
                v30 = (struct s_143d6f520_43 *)sub_144ec2d10(v28);
                v31 = v30 == NULL;
                if (v31 || v29 == 0) {
                    if (!v31) {
                        *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)v30)) + 120);
                    }
                } else {
                    v32 = v30->f0x150_16;
                    v33 = (uint64_t)v32 & 0xff;
                    if (v33 != 255) {
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v33 >> 6) << 3) + 5016) >> ((uint64_t)v32 & 0x3f)) & 1) {
                            *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)v30)) + 120);
                            goto L_b92;
                        }
                    }
                    v34 = ((uint32_t)v32 & 0xffffff00) + v33 + 256;
                    v35 = v32;
                    v36 = v32;
                    for (;;) {
                        v37 = atomic_cas16((uint64_t)&v30->f0x150_8, (uint16_t)v35, v34);
                        v38 = (uint16_t)v35 == v37;
                        v35 = v38 ? v35 : (v35 & 0xffffffffffff0000) | v37;
                        if (v38) break;
                        v34 = (uint32_t)v35 + 256;
                        v36 = v35;
                    }
                    if (__builtin_expect(!!((uint16_t)v36 > 255), 0)) {
                        if ((uint8_t)v36 != 255) {
                            v39 = v36;
                        } else {
                            do {
                                v40 = v30->f0x150_16;
                            } while ((uint8_t)v40 == 255);
                            v39 = v40;
                        }
                    } else {
                        for (;;) {
                        continue_143d6f8a1:
                            v41 = *(uint64_u *)&g_14a9b3da8;
                            v39 = v41 >> 32;
                            if ((uint16_t)(v41 >> 32) == 64) continue;
                            v42 = v41 >> 48;
                            v43 = (uint32_t)(v41 + 1) | ((v42 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v42 << 1)) << 48));
                            v44 = atomic_cas64((uint64_t)&g_14a9b3da8, v41, v43);
                            v45 = v41 == v44;
                            if (__builtin_expect(!!(!v45), 0)) {
                                v46 = v45 ? v41 : v44;
                                for (;;) {
                                    v39 = v46 >> 32;
                                    if ((uint16_t)(v46 >> 32) == 64) goto continue_143d6f8a1;
                                    v47 = v46 >> 48;
                                    v48 = (uint32_t)(v46 + 1) | ((v47 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v47 << 1)) << 48));
                                    v49 = atomic_cas64((uint64_t)&g_14a9b3da8, v46, v48);
                                    v50 = v46 == v49;
                                    if (v46 != v49) {
                                        v46 = v50 ? v46 : v49;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (v39 <= 63) break;
                        }
                        v51 = v39;
                        v52 = v36 | 0x100;
                        v53 = atomic_cas16((uint64_t)&v30->f0x150_8, (uint16_t)v52, (uint16_t)(v51 | 0x100));
                        v54 = (uint16_t)v52 == v53;
                        v55 = v54 ? (uint64_t)v52 : ((uint64_t)v52 & 0xffffffffffff0000) | v53;
                        while (!v54) {
                            v56 = atomic_cas16((uint64_t)&v30->f0x150_8, (uint16_t)v55, (uint16_t)(((uint32_t)v55 & 0xffffff00) | v51));
                            v54 = (uint16_t)v55 == v56;
                            v55 = v54 ? v55 : (v55 & 0xffffffffffff0000) | v56;
                        }
                    }
                    v57 = v39;
                    *(uint64_u *)&local_98[8] = v57;
                    v58 = v57 * 24;
                    v59 = v58 + (uint64_t)g_14a9b3708;
                    v60 = ((char *)((void *)g_14a9b3710)) + v58;
                    v61 = *(uint32_u *)v59;
                    for (;;) {
                    continue_b70:
                        if ((v61 & 0x1ff0000) == 0) {
                            v62 = atomic_cas32(v59, v61, v61 + 1);
                            v63 = v61 == v62;
                            if (v61 == v62) break;
                            v61 = v63 ? (uint64_t)v61 : (uint64_t)v62;
                        } else {
                            v64 = v61;
                            v65 = atomic_cas32(v59, v61, v61 + 256);
                            v66 = v61 == v65;
                            if (__builtin_expect(!!(v61 != v65), 0)) {
                                v61 = v66 ? v64 : (uint64_t)v65;
                                continue;
                            }
                            v67 = ((uint32_t)*(uint64_u *)v60 >> 7) & 0xffffff;
                            v68 = *(uint64_u *)v60;
                            v69 = v67;
                            while (v69 != 0) {
                                if (__builtin_expect(!!(v68 < 4294967296), 0)) {
                                    pause();
                                    v68 = *(uint64_u *)v60;
                                } else {
                                    v70 = atomic_cas64((uint64_t)v60, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
                                    v71 = v68 == v70;
                                    v72 = v71 ? v68 : v70;
                                    if (v68 == v72) {
                                        v61 = v64;
                                        goto continue_b70;
                                    }
                                    v68 = v72;
                                }
                                v69 = v69 - 1;
                            }
                            v73 = *(uint64_u *)v60;
                            do {
                                *(uint64_u *)local_98 = v73;
                                for (; v73 <= 4294967295; v73 = *(uint64_u *)local_98) {
                                    if (__builtin_expect(!!((uint8_t)sub_140006180(v60, 1, local_98) != 0), 1)) {
                                        v61 = v64;
                                        goto continue_b70;
                                    }
                                }
                                v74 = atomic_cas64((uint64_t)v60, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
                                v75 = v73 == v74;
                                v73 = v75 ? v73 : v74;
                            } while (*(uint64_u *)local_98 != (uint64_t)v73);
                            v61 = v64;
                        }
                    }
                    v76 = *(uint64_u *)&local_98[8];
                    v77 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v78 = (uint64_t)v77 + ((uint64_t)(v76 >> 6) << 3) + 5016;
                    *(uint64_u *)v78 = *(uint64_u *)v78 | ((uint64_t)1 << ((uint8_t)v76 & 0x3f));
                    *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)v30)) + 120);
                    v79 = v30->f0x150_16;
                    v80 = (uint64_t)v77 + ((uint64_t)((uint32_t)v79 >> 6) << 3) + 5016;
                    *(uint64_u *)v80 = *(uint64_u *)v80 & rol64(0xfffffffffffffffe, v79 & 0x3f);
                    v7 = (uint8_t)v30->f0x150_16;
                    v81 = v7 * 24;
                    v82 = v81 + (uint64_t)g_14a9b3708;
                    v83 = atomic_add32(v82, 0xffffffff);
                    v84 = v83 - 1;
                    if (__builtin_expect(!!((uint8_t)v84 == 0), 0)) {
                        if ((v84 & 0xff0000) == 0) {
                            if (__builtin_expect(!!((v84 & 0xff00) == 0), 1)) {
                                v3 = (struct s_143d6f520_35 *)(uint64_t)v84;
                            } else {
                                v85 = *(uint32_u *)v82;
                                for (;;) {
                                    v86 = atomic_cas32(v82, v85, v85 & 0xffff00ff);
                                    v87 = v85 == v86;
                                    v88 = v87 ? (uint64_t)v85 : (uint64_t)v86;
                                    if (v85 != v86) {
                                        v85 = v88;
                                    } else {
                                        break;
                                    }
                                }
                                v89 = (v88 >> 8) & 0xff;
                                if (v89 == 0) {
                                    v3 = (struct s_143d6f520_35 *)(uint64_t)v89;
                                } else {
                                    v90 = ((char *)((void *)g_14a9b3710)) + v81;
                                    v91 = *(uint64_u *)v90;
                                    *(uint64_u *)local_98 = v91;
                                    v92 = (uint64_t)v89 << 32;
                                    for (;;) {
                                        if (v91 < 0) {
                                            if ((uint8_t)sub_1400062d0(v90, v89, local_98) != 0) {
                                                v3 = (struct s_143d6f520_35 *)(uint64_t)v89;
                                                break;
                                            }
                                            v91 = *(uint64_u *)local_98;
                                        } else {
                                            v93 = atomic_cas64((uint64_t)v90, (uint64_t)v91, v91 + v92);
                                            v94 = v91 == v93;
                                            v91 = v94 ? v91 : v93;
                                            if (*(uint64_u *)local_98 == (uint64_t)v91) {
                                                v3 = (struct s_143d6f520_35 *)(uint64_t)v89;
                                                break;
                                            }
                                            *(uint64_u *)local_98 = v91;
                                        }
                                    }
                                }
                            }
                        } else {
                            v95 = ((char *)((void *)g_14a9b3718)) + v81;
                            *(uint64_u *)&local_98[8] = v7;
                            v3 = (struct s_143d6f520_35 *)(uint64_t)v84;
                            for (;;) {
                                if (((uint32_t)(uint64_t)v3 & 0xff0000) == 0) break;
                                v96 = atomic_cas32(v82, (uint32_t)(uint64_t)v3, (uint32_t)((uint64_t)v3 - 0x10000));
                                v97 = (uint32_t)(uint64_t)v3 == v96;
                                v98 = (struct s_143d6f520_35 *)(v97 ? (uint64_t)(uint32_t)(uint64_t)v3 : (uint64_t)v96);
                                v99 = (uint32_t)(uint64_t)v3 != v96;
                                if (__builtin_expect(!!(v99), 0)) {
                                    v3 = v98;
                                } else {
                                    v100 = *(uint64_u *)v95;
                                    for (;;) {
                                        *(uint64_u *)local_98 = v100;
                                        for (;;) {
                                            if (__builtin_expect(!!(v100 > -1), 1)) {
                                                v101 = atomic_cas64((uint64_t)v95, (uint64_t)v100, (uint64_t)(v100 + 4294967296));
                                                v102 = v100 == v101;
                                                v100 = v102 ? v100 : v101;
                                                if (*(uint64_u *)local_98 == (uint64_t)v100) goto break_b117;
                                                break;
                                            }
                                            v103 = sub_1400062d0(v95, 1, local_98);
                                            v7 = *(uint64_u *)&local_98[8];
                                            if ((uint8_t)v103 != 0) goto break_b117;
                                            v100 = *(uint64_u *)local_98;
                                        }
                                    }
                                }
                            break_b117:
                                if (!v99) break;
                            }
                        }
                    } else {
                        v3 = (struct s_143d6f520_35 *)(uint64_t)v84;
                    }
                    v104 = v30->f0x151_8;
                    v105 = v30->f0x150_8;
                    v106 = (uint64_t)v104 - 1;
                    v107 = ((uint32_t)v104 << 8) | v105;
                    v108 = atomic_cas16((uint64_t)&v30->f0x150_8, (uint16_t)v107, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v106 == 0) | v105) | ((uint32_t)(uint8_t)v106 << 8)));
                    v109 = (uint16_t)v107 == v108;
                    v110 = v109 ? (uint64_t)v107 : ((uint64_t)v107 & 0xffffffffffff0000) | v108;
                    if (v109) {
                        v111 = v106;
                    } else {
                        for (;;) {
                            v112 = (uint8_t)(v110 >> 8) - 1;
                            v113 = atomic_cas16((uint64_t)&v30->f0x150_8, (uint16_t)v110, (uint16_t)(((uint8_t)(v110 >> 8) == 1 ? 255 : (uint32_t)v110 & 0xff) | ((uint32_t)v112 << 8)));
                            v114 = (uint16_t)v110 == v113;
                            if ((uint16_t)v110 != v113) {
                                v110 = v114 ? v110 : (v110 & 0xffffffffffff0000) | v113;
                            } else {
                                v111 = v112;
                                break;
                            }
                        }
                    }
                    if (v111 == 0) {
                        v115 = v7 << 32;
                        v116 = *(uint16_u *)&g_14a9b3dac;
                        v117 = *(uint16_u *)&g_14a9b3dae;
                        v118 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v119 = v116;
                            *(uint16_u *)(g_14a9b3d20 + (v7 << 1)) = v116;
                            v120 = (uint32_t)v118;
                            v121 = (v119 << 32) | ((uint64_t)v117 << 48) | v120;
                            v122 = atomic_cas64((uint64_t)&g_14a9b3da8, v121, (v119 << 48) | v115 | v120);
                            v123 = v121 == v122;
                            v118 = v123 ? v121 : v122;
                            v116 = v118 >> 32;
                            v117 = v118 >> 48;
                        } while (v121 != v122);
                    }
                }
            L_b92:
                if ((int32_t)a1->f0x94_32 >= 1) {
                    v124 = insert128(v27, as_u32(as_f32((uint32_t)v27) * 0.85f), 0, 32);
                    v125 = 0;
                    do {
                        v126 = v125 << 3;
                        v3 = ((struct s_143d6f520_35 *)(*(ptr_u *)(a1->f0x98_64 + v126)));
                        if ((uint8_t)sub_144fbcfc0(v3->f0xa0_32, ((struct s_1400016d0_33 *)(v3->f0x110_64)), 0) != 0) {
                            v127 = NULL;
                        } else if (v3->f0x134_f32 >= 0.0f) {
                            v127 = NULL;
                        } else {
                            if ((int32_t)a1->f0x94_32 < 1) {
                                v127 = NULL;
                                goto continue_b103;
                            }
                            v7 = 0;
                            for (;;) {
                                v127 = ((struct s_143d6f520_35 *)(*(ptr_u *)(a1->f0x98_64 + (v7 << 3))));
                                if ((uint8_t)sub_144fbcfc0(v127->f0xa0_32, ((struct s_1400016d0_33 *)(v127->f0x110_64)), 0) == 0) {
                                    if (!(v127->f0x134_f32 >= 0.0f)) goto continue_b101;
                                }
                                if (v127->f0x1180_64 == v3->f0x1180_64) break;
                            continue_b101:
                                v7 = v7 + 1;
                                if (__builtin_expect(!!(v7 >= (int32_t)a1->f0x94_32), 1)) {
                                    v127 = NULL;
                                    break;
                                }
                            }
                        }
                    continue_b103:
                        sub_145299520(((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x98_64 + v126))), ((struct s_140003340_34 *)(local_88)), ((struct s_1401416f0_16 *)(v127)));
                        sub_14555ff90(((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x98_64 + v126))), v124);
                        v125 = v125 + 1;
                    } while (v125 < (int32_t)a1->f0x94_32);
                }
                v3 = (struct s_143d6f520_35 *)(((uint64_t)v3 & 0xffffffffffffff00) | local_99);
                v7 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            }
        } else {
            v7 = 0;
        }
    }
L_b14:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = (uint8_t)(uint64_t)v3;
    return v7;
}

void sub_143d6fe30(struct s_143d6fe30_0 *a1)
{
    uint128_t v1, v4, v5, v6, v7;
    struct s_143d6fe30_32 *v2, *v31;
    uint64_t v3, v14, v20, v21, v22, v24, v32, v33, v36, v37, v38, v40, v45;
    uint32_t v8, v15, v17, v23;
    float v9;
    struct s_143d6fe30_33 *v10, *v19, *v35, *v41, *v43;
    int32_t v11;
    void *v12, *v13, *v16, *v42, *v44;
    struct s_143d6fe30_35 *v18;
    v256_t v25, v26, v27, v28, v29, v30;
    int64_t v34;
    uint16_t v39;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = sub_140af7390(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0);
    v2 = (struct s_143d6fe30_32 *)a1->f0x138_64;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = *(uint128_t *)(v3 + 112);
    v5 = *(uint128_t *)(v3 + 96);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(0, *(uint128_u *)(v3 + 80), v_fmuladd32x4(0, *(uint128_u *)(v3 + 64), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4)));
    if (v2 == NULL) {
        v2 = (struct s_143d6fe30_32 *)sub_144f97130(40);
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
            *(uint128_u *)v2 = 0;
            v2->f0x18_64 = 0x1ffffffff;
            v2->f0x20_32 = 0;
            v2->f0x24_8 = 0;
        }
        a1->f0x138_64 = (uint64_t)v2;
    }
    v8 = v2->f0x20_32;
    if (v8 == 3) {
        a1->f0x58_8 = a1->f0x58_8 | 2;
        return;
    }
    v9 = -0.5f - as_f32((uint32_t)v1);
    if (v8 == 4) {
        v10 = (struct s_143d6fe30_33 *)v2->f0x0_64;
        v11 = a1->f0x94_32;
        if (v11 >= 1) {
            v12 = (void *)a1->f0x98_64;
            v13 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v14 = 0;
            do {
                v15 = v10->f0x20_32;
                v16 = ((char *)(v13)) + ((uint32_t)(uint16_t)v15 << 4);
                if (*(uint16_u *)(((char *)(v16)) + 8) == (uint16_t)(v15 >> 16) && *(uint64_u *)v16 != 0) {
                    v17 = v10->f0x1c_32;
                    v18 = ((struct s_140151170_32 *)(*(ptr_u *)(((char *)(v12)) + (v14 << 3))));
                    v18->f0x120_64 = ((uint64_t)v10->f0xc_32 << 32) | v17;
                    v18->f0x128_64 = (uint16_t)v17;
                }
                v14 = v14 + 1;
            } while ((uint64_t)v11 != v14);
        }
        a1->f0x140_64 = ((uint64_t)v10->f0xc_32 << 32) | v10->f0x1c_32;
        sub_144e71130(v2->f0x18_32);
        v2->f0x1e_16 = 0;
        v2->f0x20_32 = 0;
        v19 = (struct s_143d6fe30_33 *)v2->f0x0_64;
        if (v19 != NULL) {
            memset(v19, 0, (uint32_t)v2->f0x1c_16 << 6);
            if (v2->f0x1c_16 != 0) {
                v20 = 0;
                v21 = 42;
                do {
                    v20 = v20 + 1;
                    v22 = v2->f0x0_64 + v21;
                    *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v22 = 0;
                    *(uint16_u *)(v22 - 2) = 0xffff;
                    v21 = v21 + 64;
                } while (v20 < v2->f0x1c_16);
            }
        }
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v23 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v23 != 0) {
            v24 = (uint64_t)v23 << 2;
            if (v23 >= 257) {
                *(uint32_u *)&local_8d8[32] = v23;
            }
            memcpy(local_8b0, local_da0, v24);
            *(uint32_u *)&local_8d8[36] = v23;
        }
        v25 = *(v256_u *)&local_da0[1024];
        v26 = *(v256_u *)&local_da0[1101];
        v27 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v28 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v26;
        *(v256_u *)&local_8b0[1088] = v27;
        *(v256_u *)&local_8b0[1024] = v25;
        v29 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v28;
        v30 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v29;
        *(v256_u *)&local_438[48] = v30;
    }
    *(ptr_u *)local_8d8 = local_438;
    v31 = (struct s_143d6fe30_32 *)a1->f0x138_64;
    *(ptr_u *)&local_438[376] = v31;
    if (__builtin_expect(!!(v31 == NULL), 1)) {
        v32 = (uint64_t)local_438;
        v33 = 0;
        v34 = 0;
    } else {
        if (v31->f0x20_32 == 3) {
            sub_144e71130(v31->f0x18_32);
            v31->f0x1e_16 = 0;
            v31->f0x20_32 = 0;
            v35 = (struct s_143d6fe30_33 *)v31->f0x0_64;
            if (v35 == NULL) goto L_b38;
            memset(v35, 0, (uint32_t)v31->f0x1c_16 << 6);
            if (v31->f0x1c_16 != 0) {
                v36 = 0;
                v37 = 42;
                do {
                    v36 = v36 + 1;
                    v38 = v31->f0x0_64 + v37;
                    *(uint64_u *)(v38 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v38 = 0;
                    *(uint16_u *)(v38 - 2) = 0xffff;
                    v37 = v37 + 64;
                } while (v36 < v31->f0x1c_16);
            }
        }
        v33 = v31->f0x0_64;
        if (v33 == 0) {
        L_b38:
            sub_144ec6720();
            v39 = v31->f0x1c_16;
            v40 = (uint32_t)v39 << 6;
            v41 = (struct s_143d6fe30_33 *)sub_144f97130(v40);
            if (__builtin_expect(!!(v39 != 0 && v41 != NULL), 1)) {
                v42 = ((char *)((void *)v41)) + v40;
                v43 = v41;
                do {
                    *(v256_u *)(((char *)((void *)v43)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v43 = v256(0, 0, 0, 0);
                    v43->f0x20_64 = 0xffffffff00000000;
                    v43->f0x28_16 = 0xffff;
                    v43 = ((struct s_140c864a0_34 *)(((char *)((void *)v43)) + 64));
                } while (v43 != v42);
            }
            v31->f0x0_64 = (uint64_t)v41;
            sub_144ec6670();
            v31->f0x24_8 = 1;
            v33 = v31->f0x0_64;
        }
        v32 = *(uint64_u *)local_8d8;
        v34 = v31->f0x1c_16;
    }
    sub_144f65500(((struct class_146208640 *)(v32)), ((void *)(v33)), v34, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v31;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8d8, a1->f0x8_64 & 0xfffffffffffffff0, 0, 0);
    *(uint64_u *)&local_8b0[1096] = 4;
    *(uint64_u *)&local_8b0[1104] = 0x2000000;
    v44 = (void *)sub_144febb80(local_8d8);
    local_de8 = v_fmuladd32x4(v5, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v7);
    local_dd8 = v_fmuladd32x4(v5, 0, v7);
    sub_1451ae4b0(v44, &local_dd8, &local_de8);
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v45 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v45 && v45 != 0), 1)) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    a1->f0x58_8 = a1->f0x58_8 | 2;
    return;
}

void sub_143d703a0(struct s_143d703a0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_143d703a0_32 *v1;
    uint64_t v2, v27, v29, v36, v59, v60, v68, v69, v70, v71, v73, v86, v87, v95, v96, v97, v98, v103,
        v115, v116, v117, v124, v125, v127, v130, v135;
    uint8_t v3, v83, v104, v107, v119, v121, v123;
    bool v4, v5, v85, v101;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v30,
        v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v102, v134;
    struct s_143d703a0_33 *v7;
    void *v8, *v76, *v77, *v113, *v120, *v133, *v136, *v137;
    v256_t v19, v20;
    struct s_143d703a0_34 *v28;
    struct s_143d703a0_51 *v61;
    uint32_t v62, v64, v67, v74, v75, v82, v122, v129;
    struct s_143d703a0_52 *v63;
    struct s_140cb9bf0_2 *v65;
    struct s_143d703a0_53 *v66, *v81;
    struct s_143d703a0_54 *v72;
    uint16_t v78, v79, v80;
    struct s_143d703a0_58 *v84;
    int32_t v88, v90, v108, v110, v112;
    int64_t v89, v109;
    struct s_143d703a0_59 *v91;
    struct s_143d703a0_35 *v92;
    struct s_143d703a0_36 *v93;
    struct s_143d703a0_37 *v94;
    struct s_14051b850_0 *v99;
    struct s_14051b850_0 *v100;
    struct s_143d703a0_38 *v105;
    struct s_143d703a0_39 *v106;
    struct s_143d703a0_44 *v111;
    float v114;
    struct s_143d703a0_43 *v118;
    struct s_143d703a0_45 *v126;
    struct s_143d703a0_46 *v128;
    struct s_143d703a0_48 *v131;
    struct s_143d703a0_50 *v132;
    uint8_t local_12c8[128];
    uint8_t local_1248[16];
    uint128_t local_1238;
    uint128_t local_1228;
    uint128_t local_1218;
    uint128_t local_1208;
    uint128_t local_11f8;
    uint8_t local_11e8[16];
    uint8_t local_11d8[64];
    uint8_t local_1198[1936];
    uint8_t local_a08[880];
    uint8_t local_698[37];
    uint8_t local_668[1392];

    __chkstk();
    v1 = (struct s_143d703a0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1401125e0(a1, 0);
    v2 = sub_144eb3780(v1->f0x9c_32);
    v3 = v1->f0xfa_8;
    v4 = (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v3) - 5) < 2;
    v5 = v3 == 1;
    if (v2 == 0) {
        v6 = __clobbered_xmm3;
    } else if ((v5 | v4) == 0) {
        v6 = __clobbered_xmm3;
    } else {
        v7 = (struct s_143d703a0_33 *)sub_144eb37f0(((void *)(v2 + 64)));
        if (v7 == NULL) {
            v6 = __clobbered_xmm3;
        } else if ((uint8_t)sub_144e52850(v7->f0x9c_32) != 0) {
            v6 = __clobbered_xmm3;
        } else {
            v8 = ((char *)((void *)v1)) + 112;
            local_11f8 = *(uint128_t *)v8;
            sub_144dc3790(&local_11f8, local_11d8);
            ((void (*)(FD_ANYARGS))sub_144f46f40)(*(uint32_u *)local_11d8, *(uint32_u *)&local_11d8[4], __noarg, __noarg,   &v9);
            class_1462e6510__vf70((struct class_1462e6510 *)v1, local_1198);
            v10 = *(uint128_t *)v8;
            v11 = *(uint32_u *)&local_1198[8];
            v6 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v1)) + 64), 0, v10)));
            v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v13 = v_shuffle32x4(v6, v10, 0, 1, 2, 7);
            v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v13));
            v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
            v16 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v10), 0, 1, 2, 7);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
            if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) > as_f32((uint32_t)v9)), 0)) {
                sub_1401a7390(a1, 0);
                return;
            }
        }
    }
    v19 = *(v256_u *)(((char *)((void *)v1)) + 64);
    v20 = *(v256_u *)(((char *)((void *)v1)) + 80);
    *(ptr_u *)&local_12c8[56] = a1;
    *(v256_u *)&local_11d8[16] = v20;
    *(v256_u *)local_11d8 = v19;
    v21 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    *(uint64_u *)&local_1198[168] = 0xffffffffffffffff;
    *(uint64_u *)&local_1198[344] = 0xffffffffffffffff;
    *(uint64_u *)&local_1198[520] = 0xffffffffffffffff;
    *(uint64_u *)&local_1198[696] = 0xffffffffffffffff;
    *(uint64_u *)&local_1198[872] = 0xffffffffffffffff;
    *(uint64_u *)&local_1198[1048] = 0xffffffffffffffff;
    *(uint64_u *)&local_1198[1224] = 0xffffffffffffffff;
    *(uint64_u *)&local_1198[1400] = 0xffffffffffffffff;
    *(uint64_u *)&local_1198[1576] = 0xffffffffffffffff;
    *(uint64_u *)&local_1198[1752] = 0xffffffffffffffff;
    *(uint64_u *)&local_1198[1928] = 0xffffffffffffffff;
    *(ptr_u *)local_698 = local_668;
    *(uint128_u *)&local_698[8] = 0;
    *(uint64_u *)&local_698[24] = 0x16ffffffff;
    *(uint32_u *)&local_698[32] = 0;
    *(uint8_t *)&local_698[36] = 0;
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(v256_u *)local_668 = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[32] = 0xffffffff00000000;
    *(uint16_u *)&local_668[40] = 0xffff;
    *(v256_u *)&local_668[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[96] = 0xffffffff00000000;
    *(uint16_u *)&local_668[104] = 0xffff;
    *(v256_u *)&local_668[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[160] = 0xffffffff00000000;
    *(uint16_u *)&local_668[168] = 0xffff;
    *(v256_u *)&local_668[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[224] = 0xffffffff00000000;
    *(uint16_u *)&local_668[232] = 0xffff;
    *(v256_u *)&local_668[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[288] = 0xffffffff00000000;
    *(uint16_u *)&local_668[296] = 0xffff;
    *(v256_u *)&local_668[320] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[336] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[352] = 0xffffffff00000000;
    *(uint16_u *)&local_668[360] = 0xffff;
    *(v256_u *)&local_668[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[416] = 0xffffffff00000000;
    *(uint16_u *)&local_668[424] = 0xffff;
    *(v256_u *)&local_668[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[480] = 0xffffffff00000000;
    *(uint16_u *)&local_668[488] = 0xffff;
    *(v256_u *)&local_668[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[544] = 0xffffffff00000000;
    *(uint16_u *)&local_668[552] = 0xffff;
    *(v256_u *)&local_668[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[608] = 0xffffffff00000000;
    *(uint16_u *)&local_668[616] = 0xffff;
    *(v256_u *)&local_668[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[672] = 0xffffffff00000000;
    *(uint16_u *)&local_668[680] = 0xffff;
    *(v256_u *)&local_668[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[736] = 0xffffffff00000000;
    *(uint16_u *)&local_668[744] = 0xffff;
    *(v256_u *)&local_668[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[800] = 0xffffffff00000000;
    *(uint16_u *)&local_668[808] = 0xffff;
    *(v256_u *)&local_668[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[864] = 0xffffffff00000000;
    *(uint16_u *)&local_668[872] = 0xffff;
    *(v256_u *)&local_668[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[928] = 0xffffffff00000000;
    *(uint16_u *)&local_668[936] = 0xffff;
    *(v256_u *)&local_668[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[992] = 0xffffffff00000000;
    *(uint16_u *)&local_668[1000] = 0xffff;
    *(v256_u *)&local_668[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_668[1064] = 0xffff;
    *(v256_u *)&local_668[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_668[1128] = 0xffff;
    *(v256_u *)&local_668[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_668[1192] = 0xffff;
    *(v256_u *)&local_668[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_668[1256] = 0xffff;
    *(v256_u *)&local_668[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_668[1320] = 0xffff;
    *(v256_u *)&local_668[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_668[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_668[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_668[1384] = 0xffff;
    *(uint64_u *)&local_12c8[96] = 0x3f0000003f000000;
    *(uint64_u *)&local_12c8[104] = 0x3f0000003f000000;
    *(uint128_t *)&local_11d8[48] = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
    v23 = *(uint128_t *)local_11d8;
    v24 = *(uint128_t *)&local_11d8[16];
    v25 = *(uint128_t *)&local_11d8[32];
    v26 = *(uint128_t *)&local_11d8[48];
    v27 = 0;
    for (;;) {
        v28 = (struct s_143d703a0_34 *)sub_14552acc0(a1, (uint32_t)(v27 + 30));
        if (v28 != NULL) {
            if (v28->f0x11ae_16 != 0xffff || (uint8_t)(v1->f0xfa_8 - 5) > 1) {
                if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
                    sub_1424f1e80(v28, local_11d8, local_a08 + (v27 << 5));
                    v29 = v27 + 1;
                    if (v27 != 21) {
                        v27 = v29;
                        v6 = __clobbered_xmm3;
                        continue;
                    }
                    goto L_b31;
                }
                v30 = v28->f0x9b0_32;
                v31 = v28->f0x9b4_32;
                v6 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                v32 = v28->f0x9b8_32;
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                v29 = v27 + 1;
                v34 = v_fmuladd32x4(v25, v33, v_fmuladd32x4(v24, v6, v_fmuladd32x4(v23, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v26)));
                v35 = (uint128_t)as_u32(as_f32((uint32_t)v33) - v28->f0x9c8_f32);
                v36 = (uint64_t)local_a08 + (v27 << 5);
                *(uint128_t *)v36 = v34;
                *(uint128_t *)(v36 + 16) = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v34);
                if (v27 != 21) {
                    v27 = v29;
                    continue;
                }
                goto L_b17;
            }
            v37 = v28->f0x9c0_32;
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = v_select32x4(v_fcmp_olt32x4(0, v38), u128(0xbedf66f3bedf66f3, 0xbedf66f3bedf66f3), u128(0x3edf66f33edf66f3, 0x3edf66f33edf66f3));
            v40 = v_fmul32x4(v39, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v41 = v_ftosi_rtz32x4(v_fadd32x4(v40, (v40 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_12c8[96]));
            v42 = v_sitof32x4(v41);
            v43 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v42, v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v39));
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
            v46 = v41 & u128(0x100000001, 0x100000001);
            v47 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v48 = v_select32x4(v_eq32x4(v46, 0), v45, v47);
            v49 = v_select32x4(v_sub32x4(0, v46), v45, v47);
            v50 = *(uint128_t *)&v28->f0x9c0_32;
            v51 = v_fsub32x4(*(uint128_t *)&v28->f0x9b0_32, v50);
            v52 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v41, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), v51);
            v53 = v_fmul32x4(v_select32x4(v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)), v51);
            v54 = v_shuffle32x4(v52, v52, 2, 3, 4, 7);
            v55 = v28->f0x9c8_32;
            v56 = v28->f0x9c4_32;
            v57 = v_fadd32x4(v50, v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v53, v54), v51, 2, 1, 5, 7), v_fsub32x4(v54, v53), 0, 2, 4, 5));
            v58 = (uint32_t)v57;
            v6 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
            v59 = (uint64_t)local_a08 + (v27 << 5);
            *(uint128_t *)v59 = v_fmuladd32x4(v25, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v24, v6, v_fmuladd32x4(v23, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v26)));
            *(uint128_t *)(v59 + 16) = v_fmuladd32x4(v25, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v23, v38, v26)));
        }
        v29 = v27 + 1;
        if (v27 == 21) {
            if ((uint8_t)a2 == 0) goto L_b31;
            goto L_b17;
        }
        v27 = v29;
    }
L_b64:
    if (a1->f0x149_8 != 1) {
        v60 = 0;
    } else {
        v61 = (struct s_143d703a0_51 *)a1->f0x118_64;
        if (v61 == NULL) {
            v60 = 0;
        } else {
            v60 = ((uint64_t)v62 & 0xffffffffffffff00) | (((uint8_t)v62 ^ 1) & (v61->f0x20_32 == 3));
        }
    }
    sub_144fbcbb0(a1);
    sub_14518d9f0(a1->f0x64_32, ((void *)(a1->f0x68_64)));
    sub_144fbcd30(a1, local_1248);
    v63 = (struct s_143d703a0_52 *)sub_145048680(v1->f0x9c_32);
    if (v63 == NULL) {
        v64 = 0;
    } else {
        v64 = v63->f0x54_32;
    }
    v65 = ((struct s_140cb9bf0_2 *)(*(ptr_u *)&local_12c8[64]));
    v66 = ((struct s_140cb9bf0_2 *)(*(ptr_u *)&local_12c8[72]));
    v67 = (v60 & 0xffffffffffffff00) | ((uint8_t)v60 | (uint8_t)v68);
    *(uint64_u *)&local_12c8[120] = v68;
    *(uint32_u *)&local_12c8[88] = v67;
    v69 = 0xffffffffffffffea;
    v70 = 0;
    v71 = 0;
    do {
        v72 = (struct s_143d703a0_54 *)sub_14552acc0(a1, (uint32_t)(v69 + 52));
        if (v72 == NULL) goto continue_b89;
        *(uint64_u *)&local_12c8[96] = v70;
        if ((uint8_t)v62 != 0) {
            v73 = *(uint64_u *)(*(uint64_u *)&local_12c8[56] + 320);
            v66->f0xc_32 = (uint32_t)(v73 >> 32);
            v66->f0x1c_32 = v73;
        }
        if ((uint8_t)v67 != 0) {
            v74 = v66->f0x20_32;
            v75 = (uint16_t)v74;
            v76 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v77 = ((char *)(v76)) + ((uint32_t)(uint16_t)v74 << 4);
            v78 = *(uint16_u *)(((char *)(v77)) + 8);
            if (v78 != (uint16_t)(v74 >> 16)) {
                v79 = v78;
                v80 = v74 >> 16;
                goto L_b79;
            }
            if (*(uint64_u *)v77 == 0) {
                v81 = v66;
                goto L_b81;
            }
        }
        local_1238 = *(uint128_t *)local_1248;
        sub_1402c2770(v72, &local_1238, 0);
        v82 = v66->f0x20_32;
        v76 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v79 = *(uint16_u *)(((char *)(v76)) + ((uint32_t)(uint16_t)v82 << 4) + 8);
        v80 = v82 >> 16;
        v75 = (uint16_t)v82;
    L_b79:
        if (v79 != v80) {
            v81 = v66;
            v83 = 0;
            goto L_b88;
        }
        v81 = (struct s_143d703a0_53 *)((v71 << 6) + *(uint64_u *)&local_12c8[72]);
    L_b81:
        v84 = ((struct s_1401e49d0_33 *)(*(ptr_u *)(((char *)(v76)) + (v75 << 4))));
        if (v84 == NULL) {
            v83 = 0;
        } else {
            v85 = *(uint64_u *)&local_12c8[64] != 0;
            if (__builtin_expect(!!((((int32_t)sub_145275f20(((struct s_140038650_32 *)(v84->f0x8_64))) < 0) & v85) != 1), 0)) {
                v62 = v62;
                v83 = 0;
                v67 = *(uint32_u *)&local_12c8[88];
            } else {
                sub_140cb9bf0(((struct s_14002cd70_0 *)(v72)), local_11d8, v65, (uint8_t)v62, 0, v64);
                v62 = v62;
                v83 = 1;
                v67 = *(uint32_u *)&local_12c8[88];
            }
        }
    L_b88:
        sub_140cb9bf0(((struct s_14002cd70_0 *)(v72)), local_11d8, v81, (uint8_t)v62, v83, v64);
        sub_1424e9b50(v72, ((void *)(__noarg)), __noarg);
        v86 = sub_144fbcfc0(v72->f0xa0_32, ((struct s_1400016d0_33 *)(v72->f0x110_64)), 0);
        v87 = *(uint64_u *)&local_12c8[96];
        v70 = (v87 & 0xffffffffffffff00) | ((uint8_t)v87 | (uint8_t)v86);
    continue_b89:
        a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_12c8[56]));
        v69 = v69 + 1;
        v66 = ((struct s_140cb9bf0_2 *)(((char *)((void *)v66)) + 64));
        v71 = v71 + 1;
        v65 = ((struct s_140cb9bf0_2 *)(((char *)((void *)v65)) + 64));
    } while (v69 != 0);
    if (((~(uint8_t)*(uint64_u *)&local_12c8[120] | (uint8_t)v70) & 1) == 0) {
        v88 = a1->f0x94_32;
        if (v88 >= 1) {
            v89 = 0;
            v90 = v88;
            do {
                v91 = ((struct s_1402c2770_0 *)(*(ptr_u *)(a1->f0x98_64 + (v89 << 3))));
                if (v91->f0xa0_32 == 0) {
                    sub_1424f42b0(v91, *(uint32_u *)(v91->f0x1180_64 + 60));
                    v90 = a1->f0x94_32;
                }
                v89 = v89 + 1;
            } while (v89 < v90);
        }
    }
    sub_1402c34a0(((struct s_1402c34a0_0 *)(a1)), 0);
    a1->f0x149_8 = *(uint64_u *)&local_12c8[80];
    a1->f0x180_8 = 1;
    sub_144e510e0(((struct class_1463708a0 *)(local_698)));
    return;
L_b17:
    v92 = (struct s_143d703a0_35 *)sub_144e72c70(v1);
    if (v92 != NULL) {
        v93 = (struct s_143d703a0_36 *)sub_144e24640(v92->f0x9c_32);
        if (v93 != NULL) {
            v94 = (struct s_143d703a0_37 *)v93->f0x780_64;
            if (((v94 == NULL) | ((v93->f0x7c0_8 & 2) == 0)) == 0 && (int32_t)v94->f0x15f0_32 >= 1) {
                *(uint64_u *)&local_12c8[72] = *(uint64_u *)local_698;
                v95 = 0xfffffffffffffffe;
                v96 = (uint64_t)local_1198;
                do {
                    v97 = (uint64_t)local_12c8 + (v95 << 3);
                    v98 = v97 + 2960;
                    *(uint128_t *)v98 = 0;
                    v99 = (struct s_14051b850_0 *)sub_14552acc0(a1, (uint32_t)(v95 + 32));
                    v100 = (struct s_14051b850_0 *)sub_14552acc0(a1, (uint32_t)(v95 + 33));
                    v101 = v99 == NULL;
                    if (((v100 == NULL) | v101) != 0) {
                        a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_12c8[56]));
                        if (v101) goto continue_b29;
                        sub_14051b850(v99, local_11e8);
                        if ((uint8_t)sub_141281590(v94, local_11e8, v96) == 0) {
                            v6 = __clobbered_xmm3;
                        } else {
                            *(uint64_u *)v98 = v96;
                            v6 = __clobbered_xmm3;
                        }
                    } else {
                        sub_14051b850(v99, local_1248);
                        sub_14051b850(v100, &local_1218);
                        local_1228 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_1248, local_1218), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        if ((uint8_t)sub_141281590(v94, &local_1228, v96) != 0) {
                            *(uint64_u *)v98 = v96;
                            *(uint64_u *)(v97 + 2968) = v96;
                        }
                        a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_12c8[56]));
                        v6 = __clobbered_xmm3;
                    }
                continue_b29:
                    v95 = v95 + 2;
                    v96 = v96 + 176;
                } while (v95 < 20);
                v102 = v1->f0x68_32;
                local_1208 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
                sub_145488b40(((struct s_145488b40_0 *)(local_1198)), &local_1208, __noarg, v6);
                *(uint64_u *)&local_12c8[64] = 0;
                *(uint64_u *)&local_12c8[80] = 0;
                v62 = ((uint64_t)&local_1228 & 0xffffffffffffff00) | 1;
                v68 = 0;
                goto L_b64;
            }
        }
    }
L_b31:
    v103 = a1->f0x128_64;
    *(uint64_u *)&local_12c8[120] = a2;
    *(ptr_u *)&local_12c8[96] = ((char *)((void *)a1)) + 296;
    if (v103 != 0) {
        v104 = 1;
    } else {
        v105 = (struct s_143d703a0_38 *)sub_144f97130(1408);
        if (v105 != NULL) {
            *(v256_u *)(((char *)((void *)v105)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v105 = v256(0, 0, 0, 0);
            v105->f0x20_64 = 0xffffffff00000000;
            v105->f0x28_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 64) = v256(0, 0, 0, 0);
            v105->f0x60_64 = 0xffffffff00000000;
            v105->f0x68_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 128) = v256(0, 0, 0, 0);
            v105->f0xa0_64 = 0xffffffff00000000;
            v105->f0xa8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 208) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 192) = v256(0, 0, 0, 0);
            v105->f0xe0_64 = 0xffffffff00000000;
            v105->f0xe8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 272) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 256) = v256(0, 0, 0, 0);
            v105->f0x120_64 = 0xffffffff00000000;
            v105->f0x128_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 336) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 320) = v256(0, 0, 0, 0);
            v105->f0x160_64 = 0xffffffff00000000;
            v105->f0x168_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 400) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 384) = v256(0, 0, 0, 0);
            v105->f0x1a0_64 = 0xffffffff00000000;
            v105->f0x1a8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 464) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 448) = v256(0, 0, 0, 0);
            v105->f0x1e0_64 = 0xffffffff00000000;
            v105->f0x1e8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 528) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 512) = v256(0, 0, 0, 0);
            v105->f0x220_64 = 0xffffffff00000000;
            v105->f0x228_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 592) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 576) = v256(0, 0, 0, 0);
            v105->f0x260_64 = 0xffffffff00000000;
            v105->f0x268_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 656) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 640) = v256(0, 0, 0, 0);
            v105->f0x2a0_64 = 0xffffffff00000000;
            v105->f0x2a8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 720) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 704) = v256(0, 0, 0, 0);
            v105->f0x2e0_64 = 0xffffffff00000000;
            v105->f0x2e8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 784) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 768) = v256(0, 0, 0, 0);
            v105->f0x320_64 = 0xffffffff00000000;
            v105->f0x328_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 848) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 832) = v256(0, 0, 0, 0);
            v105->f0x360_64 = 0xffffffff00000000;
            v105->f0x368_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 912) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 896) = v256(0, 0, 0, 0);
            v105->f0x3a0_64 = 0xffffffff00000000;
            v105->f0x3a8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 976) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 960) = v256(0, 0, 0, 0);
            v105->f0x3e0_64 = 0xffffffff00000000;
            v105->f0x3e8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 1040) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 1024) = v256(0, 0, 0, 0);
            v105->f0x420_64 = 0xffffffff00000000;
            v105->f0x428_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 1104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 1088) = v256(0, 0, 0, 0);
            v105->f0x460_64 = 0xffffffff00000000;
            v105->f0x468_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 1168) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 1152) = v256(0, 0, 0, 0);
            v105->f0x4a0_64 = 0xffffffff00000000;
            v105->f0x4a8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 1232) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 1216) = v256(0, 0, 0, 0);
            v105->f0x4e0_64 = 0xffffffff00000000;
            v105->f0x4e8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 1296) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 1280) = v256(0, 0, 0, 0);
            v105->f0x520_64 = 0xffffffff00000000;
            v105->f0x528_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v105)) + 1360) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v105)) + 1344) = v256(0, 0, 0, 0);
            v105->f0x560_64 = 0xffffffff00000000;
            v105->f0x568_16 = 0xffff;
        }
        *(ptr_u *)*(uint64_u *)&local_12c8[96] = v105;
        v106 = (struct s_143d703a0_39 *)sub_144f97130(1408);
        if (v106 != NULL) {
            *(v256_u *)(((char *)((void *)v106)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v106 = v256(0, 0, 0, 0);
            v106->f0x20_64 = 0xffffffff00000000;
            v106->f0x28_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 64) = v256(0, 0, 0, 0);
            v106->f0x60_64 = 0xffffffff00000000;
            v106->f0x68_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 128) = v256(0, 0, 0, 0);
            v106->f0xa0_64 = 0xffffffff00000000;
            v106->f0xa8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 208) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 192) = v256(0, 0, 0, 0);
            v106->f0xe0_64 = 0xffffffff00000000;
            v106->f0xe8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 272) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 256) = v256(0, 0, 0, 0);
            v106->f0x120_64 = 0xffffffff00000000;
            v106->f0x128_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 336) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 320) = v256(0, 0, 0, 0);
            v106->f0x160_64 = 0xffffffff00000000;
            v106->f0x168_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 400) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 384) = v256(0, 0, 0, 0);
            v106->f0x1a0_64 = 0xffffffff00000000;
            v106->f0x1a8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 464) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 448) = v256(0, 0, 0, 0);
            v106->f0x1e0_64 = 0xffffffff00000000;
            v106->f0x1e8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 528) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 512) = v256(0, 0, 0, 0);
            v106->f0x220_64 = 0xffffffff00000000;
            v106->f0x228_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 592) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 576) = v256(0, 0, 0, 0);
            v106->f0x260_64 = 0xffffffff00000000;
            v106->f0x268_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 656) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 640) = v256(0, 0, 0, 0);
            v106->f0x2a0_64 = 0xffffffff00000000;
            v106->f0x2a8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 720) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 704) = v256(0, 0, 0, 0);
            v106->f0x2e0_64 = 0xffffffff00000000;
            v106->f0x2e8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 784) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 768) = v256(0, 0, 0, 0);
            v106->f0x320_64 = 0xffffffff00000000;
            v106->f0x328_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 848) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 832) = v256(0, 0, 0, 0);
            v106->f0x360_64 = 0xffffffff00000000;
            v106->f0x368_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 912) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 896) = v256(0, 0, 0, 0);
            v106->f0x3a0_64 = 0xffffffff00000000;
            v106->f0x3a8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 976) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 960) = v256(0, 0, 0, 0);
            v106->f0x3e0_64 = 0xffffffff00000000;
            v106->f0x3e8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 1040) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 1024) = v256(0, 0, 0, 0);
            v106->f0x420_64 = 0xffffffff00000000;
            v106->f0x428_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 1104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 1088) = v256(0, 0, 0, 0);
            v106->f0x460_64 = 0xffffffff00000000;
            v106->f0x468_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 1168) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 1152) = v256(0, 0, 0, 0);
            v106->f0x4a0_64 = 0xffffffff00000000;
            v106->f0x4a8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 1232) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 1216) = v256(0, 0, 0, 0);
            v106->f0x4e0_64 = 0xffffffff00000000;
            v106->f0x4e8_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 1296) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 1280) = v256(0, 0, 0, 0);
            v106->f0x520_64 = 0xffffffff00000000;
            v106->f0x528_16 = 0xffff;
            *(v256_u *)(((char *)((void *)v106)) + 1360) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v106)) + 1344) = v256(0, 0, 0, 0);
            v106->f0x560_64 = 0xffffffff00000000;
            v106->f0x568_16 = 0xffff;
        }
        a1->f0x130_64 = (uint64_t)v106;
        v104 = 0;
    }
    v107 = v1->f0xfa_8;
    if (v107 != 5 || *(uint64_u *)&g_14ab760c8 != (uint64_t)v1) {
        if (v107 != 5) {
            v108 = a1->f0x94_32;
            if (v108 >= 1) {
                v109 = 0;
                v110 = v108;
                do {
                    v111 = ((struct s_1400e7bc0_34 *)(*(ptr_u *)(a1->f0x98_64 + (v109 << 3))));
                    if (v111 != NULL) {
                        v104 = v104 & (uint8_t)sub_144fbcfc0(v111->f0xa0_32, ((struct s_1400016d0_33 *)(v111->f0x110_64)), 0);
                        v110 = a1->f0x94_32;
                    }
                    v109 = v109 + 1;
                } while (v109 < v110);
            }
        }
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), local_1248);
        v112 = a1->f0x94_32;
        if (__builtin_expect(!!(v112 >= 1), 0)) {
            v113 = (void *)a1->f0x98_64;
            v114 = *(float_u *)&g_14abbef4c * *(float_u *)&local_1248[8];
            v115 = 0;
            do {
                v104 = -0.5f * *(float_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v113)) + (v115 << 3)) + 4480) + 8) + 140) >= v114 ? 0 : (uint32_t)v104;
                v115 = v115 + 1;
            } while ((uint64_t)v112 != v115);
            v116 = (int64_t)v112 << 6;
            v117 = 0;
            for (;;) {
                v118 = (struct s_143d703a0_43 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_12c8[96] + v117 + 32));
                if (v118 != NULL && v118->f0x30_8 == 2) {
                    v104 = 0;
                    break;
                }
                v117 = v117 + 64;
                if (v116 == v117) break;
            }
        }
    }
    v119 = v1->f0xfa_8;
    v120 = ((char *)((void *)a1)) + 280;
    *(ptr_u *)&local_12c8[88] = v1;
    v121 = v1->f0xed_8 & 0x10;
    *(ptr_u *)&local_12c8[64] = ((char *)((void *)a1)) + 304;
    *(ptr_u *)&local_12c8[72] = ((char *)((void *)a1)) + 288;
    v122 = a3 != 0 ? 0 : (v121 != 0 ? 0 : ((uint8_t)(v119 - 7) < 2 ? 0 : (uint32_t)v104));
    *(uint64_u *)&local_12c8[80] = v122;
    v123 = (uint8_t)v122 & 1;
    v124 = 0;
    v125 = 0;
    do {
        v126 = (struct s_143d703a0_45 *)sub_14552acc0(a1, (uint32_t)(v124 + 30));
        if (v126 == NULL) goto continue_b62;
        v127 = (uint64_t)local_a08 + v125;
        v128 = ((struct s_1401416f0_33 *)(*(ptr_u *)&local_12c8[56]));
        sub_143d71890(((struct s_140007210_32 *)(v128)), (uint32_t)v124, ((void *)(v127)), 0.0, v123, ((uint64_t)(v120)), *(uint64_u *)&local_12c8[96]);
        v129 = *(uint32_u *)(v128->f0x128_64 + (v125 << 1) + 32);
        v130 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v129 << 4);
        if (*(uint16_u *)(v130 + 8) != (uint16_t)(v129 >> 16)) goto continue_b62;
        v131 = ((struct s_1401e49d0_33 *)(*(ptr_u *)v130));
        if (v131 == NULL) goto continue_b62;
        if ((int32_t)sub_145275f20(((struct s_140038650_32 *)(v131->f0x8_64))) <= -1) {
            sub_14553f3b0(*(uint32_u *)(v126->f0x1160_64 + 156), v126->f0x11ae_16, ((struct s_1402c5990_0 *)(local_1248)));
            v132 = ((struct s_140007210_32 *)(*(ptr_u *)&local_12c8[56]));
            v133 = (void *)(v132->f0x8_64 & 0xfffffffffffffff0);
            v134 = sub_140104bc0(((struct class_1462e6510 *)(v133)), ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v133)) + 56))), local_1248, 0xffff);
            sub_143d71890(v132, (uint32_t)v124, ((void *)(v127)), v134, v123, *(uint64_u *)&local_12c8[72], *(uint64_u *)&local_12c8[64]);
        }
    continue_b62:
        a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_12c8[56]));
        v124 = v124 + 1;
        v125 = v125 + 32;
    } while (v124 != 22);
    v135 = *(uint64_u *)&local_12c8[80];
    v136 = *(ptr_u *)&local_12c8[96];
    v137 = *(ptr_u *)&local_12c8[64];
    v68 = *(uint64_u *)&local_12c8[120];
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_12c8[88]));
    *(uint64_u *)&local_12c8[80] = (v135 & 0xffffffffffffff00) | (~(uint8_t)v135 & 1);
    *(uint64_u *)&local_12c8[72] = *(uint64_u *)v136;
    *(uint64_u *)&local_12c8[64] = *(uint64_u *)v137;
    v62 = 0;
    goto L_b64;
}

void sub_143d71890(struct s_143d71890_0 *a1, int32_t a2, void *a3, uint128_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1, v28;
    uint32_t v2, v32, v43, v56;
    uint64_t v3, v16, v22, v29, v35, v40, v41, v42, v45, v46, v47, v48, v50, v54, v57, v69;
    v256_t v4, v5, v6, v7, v8, v9, v21, v34;
    void *v10, *v12, *v14, *v18, *v20, *v23, *v24, *v26, *v27, *v30, *v31, *v33, *v36, *v37, *v38, *v39,
        *v44, *v52, *v55;
    uint128_t v11, v13, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68;
    uint16_t v15, v49;
    struct s_143d71890_34 *v17, *v19;
    struct s_143d71890_33 *v25;
    struct s_143d71890_38 *v51, *v53;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1224];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = a5;
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8f8, local_de8, 1264);
    } else {
        v2 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8f8[32] = v2;
            }
            memcpy(local_8d0, local_dc0, v3);
            *(uint32_u *)&local_8f8[36] = v2;
        }
        v4 = *(v256_u *)&local_dc0[1024];
        v5 = *(v256_u *)&local_dc0[1101];
        v6 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dc0[1056];
        v7 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8d0[1101] = v5;
        *(v256_u *)&local_8d0[1088] = v6;
        *(v256_u *)&local_8d0[1024] = v4;
        v8 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_458 = v7;
        v9 = *(v256_u *)&local_dc0[1192];
        *(v256_u *)&local_458[32] = v8;
        *(v256_u *)&local_458[48] = v9;
    }
    v10 = (void *)a7;
    *(ptr_u *)local_8f8 = local_458;
    sub_144f64030(((struct s_140095710_0 *)(local_8f8)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0);
    *(uint64_u *)&local_8d0[1096] = 0x20020c4;
    *(uint64_u *)&local_8d0[1104] = 0x2000000;
    v11 = *(uint128_t *)a3;
    v12 = ((char *)(a3)) + 16;
    v13 = *(uint128_t *)v12;
    v14 = (void *)sub_144febb80(local_8f8);
    local_e08 = v13;
    local_df8 = v11;
    sub_1451ae4b0(v14, &local_df8, &local_e08);
    *(uint32_u *)&local_8d0[1120] = a4;
    if (v1 == 0) {
        *(uint64_u *)&local_de8[16] = 0;
        *(ptr_u *)&local_458[376] = local_de8;
        *(uint128_t *)local_de8 = 0;
        *(uint64_u *)&local_de8[24] = 0x1ffffffff;
        *(uint32_u *)&local_de8[32] = 0;
        *(uint8_t *)&local_de8[36] = 0;
        sub_144ec6720();
        v15 = *(uint16_u *)&local_de8[28];
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_143d71890_34 *)sub_144f97130(v16);
        if (__builtin_expect(!!(v15 != 0 && v17 != NULL), 1)) {
            v18 = ((char *)((void *)v17)) + v16;
            v19 = v17;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_1400dd220_37 *)(((char *)((void *)v19)) + 64));
            } while (v19 != v18);
        }
        *(ptr_u *)local_de8 = v17;
        sub_144ec6670();
        *(uint8_t *)&local_de8[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(*(uint64_u *)local_de8)), *(uint16_u *)&local_de8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_de8;
        sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
        v20 = *(ptr_u *)local_de8;
        v21 = *(v256_u *)v20;
        v22 = *(uint64_u *)v10 + ((int64_t)a2 << 6);
        *(v256_u *)(v22 + 32) = *(v256_u *)(((char *)(v20)) + 32);
        *(v256_u *)v22 = v21;
        sub_144e510e0(((struct class_1463708a0 *)(local_de8)));
    } else {
        v23 = (void *)a6;
        v24 = *(ptr_u *)v23;
        if (v24 == NULL) {
            v25 = (struct s_143d71890_33 *)sub_144f97130(888);
            if (v25 == NULL) {
                v24 = NULL;
            } else {
                v24 = ((char *)((void *)v25)) + 8;
                v26 = ((char *)((void *)v25)) + 48;
                v25->f0x0_64 = 22;
                v25->f0x18_64 = 0;
                v27 = ((char *)((void *)v25)) + 88;
                v28 = *(uint8_t *)&g_14abc3b78;
                *(uint128_u *)v24 = 0;
                v25->f0x20_32 = 0xffffffff;
                if (v28 == 0) {
                    v25->f0x24_64 = 1;
                    v25->f0x2c_8 = 0;
                    v25->f0x40_64 = 0;
                    *(uint128_u *)v26 = 0;
                    v25->f0x48_64 = 0x1ffffffff;
                    v25->f0x50_32 = 0;
                    v25->f0x54_8 = 0;
                    v25->f0x68_64 = 0;
                    *(uint128_u *)v27 = 0;
                    v25->f0x70_32 = 0xffffffff;
                    v25->f0x74_16 = 1;
                    v25->f0x76_16 = 0;
                    v25->f0x78_32 = 0;
                    v25->f0x7c_8 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 128) = 0;
                    v25->f0x90_64 = 0;
                    v25->f0x98_32 = 0xffffffff;
                    v25->f0x9c_16 = 1;
                    v25->f0x9e_16 = 0;
                    v25->f0xa0_32 = 0;
                    v25->f0xa4_8 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 168) = 0;
                    v25->f0xb8_64 = 0;
                    v25->f0xc0_64 = 0x1ffffffff;
                    v25->f0xc8_32 = 0;
                    v25->f0xcc_8 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 208) = 0;
                    v25->f0xe0_64 = 0;
                    v25->f0xe8_64 = 0x1ffffffff;
                    v25->f0xf0_32 = 0;
                    v25->f0xf4_8 = 0;
                    v25->f0x108_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 248) = 0;
                    v25->f0x110_64 = 0x1ffffffff;
                    v25->f0x118_32 = 0;
                    v25->f0x11c_8 = 0;
                    v25->f0x130_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 288) = 0;
                    v25->f0x138_64 = 0x1ffffffff;
                    v25->f0x140_32 = 0;
                    v25->f0x144_8 = 0;
                    v25->f0x158_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 328) = 0;
                    v25->f0x160_64 = 0x1ffffffff;
                    v25->f0x168_32 = 0;
                    v25->f0x16c_8 = 0;
                    v25->f0x180_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 368) = 0;
                    v25->f0x188_64 = 0x1ffffffff;
                    v25->f0x190_32 = 0;
                    v25->f0x194_8 = 0;
                    v25->f0x1a8_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 408) = 0;
                    v25->f0x1b0_64 = 0x1ffffffff;
                    v25->f0x1b8_32 = 0;
                    v25->f0x1bc_8 = 0;
                    v25->f0x1d0_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 448) = 0;
                    v25->f0x1d8_64 = 0x1ffffffff;
                    v25->f0x1e0_32 = 0;
                    v25->f0x1e4_8 = 0;
                    v25->f0x1f8_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 488) = 0;
                    v25->f0x200_64 = 0x1ffffffff;
                    v25->f0x208_32 = 0;
                    v25->f0x20c_8 = 0;
                    v25->f0x220_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 528) = 0;
                    v25->f0x228_64 = 0x1ffffffff;
                    v25->f0x230_32 = 0;
                    v25->f0x234_8 = 0;
                    v25->f0x248_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 568) = 0;
                    v25->f0x250_64 = 0x1ffffffff;
                    v25->f0x258_32 = 0;
                    v25->f0x25c_8 = 0;
                    v25->f0x270_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 608) = 0;
                    v25->f0x278_64 = 0x1ffffffff;
                    v25->f0x280_32 = 0;
                    v25->f0x284_8 = 0;
                    v25->f0x298_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 648) = 0;
                    v25->f0x2a0_64 = 0x1ffffffff;
                    v25->f0x2a8_32 = 0;
                    v25->f0x2ac_8 = 0;
                    v25->f0x2c0_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 688) = 0;
                    v25->f0x2c8_64 = 0x1ffffffff;
                    v25->f0x2d0_32 = 0;
                    v25->f0x2d4_8 = 0;
                    v25->f0x2e8_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 728) = 0;
                    v25->f0x2f0_64 = 0x1ffffffff;
                    v25->f0x2f8_32 = 0;
                    v25->f0x2fc_8 = 0;
                    v25->f0x310_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 768) = 0;
                    v25->f0x318_64 = 0x1ffffffff;
                    v25->f0x320_32 = 0;
                    v25->f0x324_8 = 0;
                    v25->f0x338_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 808) = 0;
                    v25->f0x340_64 = 0x1ffffffff;
                    v25->f0x348_32 = 0;
                    v25->f0x34c_8 = 0;
                    v25->f0x360_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 848) = 0;
                    v25->f0x368_64 = 0x1ffffffff;
                    v25->f0x370_32 = 0;
                    v25->f0x374_8 = 0;
                } else {
                    v25->f0x2c_8 = 0;
                    v25->f0x24_64 = 1;
                    v25->f0x40_64 = 0;
                    *(uint128_u *)v26 = 0;
                    v25->f0x48_64 = 0x1ffffffff;
                    v25->f0x50_32 = 0;
                    v25->f0x54_8 = 0;
                    v25->f0x68_64 = 0;
                    *(uint128_u *)v27 = 0;
                    v25->f0x70_64 = 0x1ffffffff;
                    v25->f0x78_32 = 0;
                    v25->f0x7c_8 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 128) = 0;
                    v25->f0x90_64 = 0;
                    v25->f0x98_64 = 0x1ffffffff;
                    v25->f0xa0_32 = 0;
                    v25->f0xa4_8 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 168) = 0;
                    v25->f0xb8_64 = 0;
                    v25->f0xc0_64 = 0x1ffffffff;
                    v25->f0xc8_32 = 0;
                    v25->f0xcc_8 = 0;
                    v25->f0xe0_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 208) = 0;
                    v25->f0xe8_32 = 0xffffffff;
                    v25->f0xee_16 = 0;
                    v25->f0xf0_32 = 0;
                    v25->f0xf4_8 = 0;
                    v25->f0xec_16 = 1;
                    v25->f0x108_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 248) = 0;
                    v25->f0x110_64 = 0x1ffffffff;
                    v25->f0x118_32 = 0;
                    v25->f0x11c_8 = 0;
                    v25->f0x130_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 288) = 0;
                    v25->f0x138_64 = 0x1ffffffff;
                    v25->f0x144_8 = 0;
                    v25->f0x140_32 = 0;
                    v25->f0x158_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 328) = 0;
                    v25->f0x160_64 = 0x1ffffffff;
                    v25->f0x168_32 = 0;
                    v25->f0x16c_8 = 0;
                    v25->f0x180_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 368) = 0;
                    v25->f0x188_32 = 0xffffffff;
                    v25->f0x18e_16 = 0;
                    v25->f0x190_32 = 0;
                    v25->f0x194_8 = 0;
                    v25->f0x18c_16 = 1;
                    v25->f0x1a8_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 408) = 0;
                    v25->f0x1b0_32 = 0xffffffff;
                    v25->f0x1b6_16 = 0;
                    v25->f0x1b8_32 = 0;
                    v25->f0x1bc_8 = 0;
                    v25->f0x1b4_16 = 1;
                    v25->f0x1d0_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 448) = 0;
                    v25->f0x1d8_32 = 0xffffffff;
                    v25->f0x1de_16 = 0;
                    v25->f0x1e0_32 = 0;
                    v25->f0x1e4_8 = 0;
                    v25->f0x1dc_16 = 1;
                    v25->f0x1f8_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 488) = 0;
                    v25->f0x200_32 = 0xffffffff;
                    v25->f0x206_16 = 0;
                    v25->f0x208_32 = 0;
                    v25->f0x20c_8 = 0;
                    v25->f0x204_16 = 1;
                    v25->f0x220_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 528) = 0;
                    v25->f0x228_32 = 0xffffffff;
                    v25->f0x22e_16 = 0;
                    v25->f0x230_32 = 0;
                    v25->f0x234_8 = 0;
                    v25->f0x22c_16 = 1;
                    v25->f0x248_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 568) = 0;
                    v25->f0x250_32 = 0xffffffff;
                    v25->f0x256_16 = 0;
                    v25->f0x258_32 = 0;
                    v25->f0x25c_8 = 0;
                    v25->f0x254_16 = 1;
                    v25->f0x270_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 608) = 0;
                    v25->f0x278_32 = 0xffffffff;
                    v25->f0x27e_16 = 0;
                    v25->f0x280_32 = 0;
                    v25->f0x284_8 = 0;
                    v25->f0x27c_16 = 1;
                    v25->f0x298_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 648) = 0;
                    v25->f0x2a0_32 = 0xffffffff;
                    v25->f0x2a6_16 = 0;
                    v25->f0x2a8_32 = 0;
                    v25->f0x2ac_8 = 0;
                    v25->f0x2a4_16 = 1;
                    v25->f0x2c0_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 688) = 0;
                    v25->f0x2c8_32 = 0xffffffff;
                    v25->f0x2ce_16 = 0;
                    v25->f0x2d0_32 = 0;
                    v25->f0x2d4_8 = 0;
                    v25->f0x2cc_16 = 1;
                    v25->f0x2e8_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 728) = 0;
                    v25->f0x2f0_32 = 0xffffffff;
                    v25->f0x2f6_16 = 0;
                    v25->f0x2f8_32 = 0;
                    v25->f0x2fc_8 = 0;
                    v25->f0x2f4_16 = 1;
                    v25->f0x310_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 768) = 0;
                    v25->f0x318_32 = 0xffffffff;
                    v25->f0x31e_16 = 0;
                    v25->f0x320_32 = 0;
                    v25->f0x324_8 = 0;
                    v25->f0x31c_16 = 1;
                    v25->f0x338_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 808) = 0;
                    v25->f0x340_32 = 0xffffffff;
                    v25->f0x346_16 = 0;
                    v25->f0x348_32 = 0;
                    v25->f0x34c_8 = 0;
                    v25->f0x344_16 = 1;
                    v25->f0x360_64 = 0;
                    *(uint128_u *)(((char *)((void *)v25)) + 848) = 0;
                    v25->f0x368_32 = 0xffffffff;
                    v25->f0x36e_16 = 0;
                    v25->f0x370_32 = 0;
                    v25->f0x374_8 = 0;
                    v25->f0x36c_16 = 1;
                }
            }
            *(ptr_u *)v23 = v24;
        }
        v29 = a2;
        v30 = ((char *)(v24)) + v29 * 40;
        v31 = ((char *)(v30)) + 32;
        v32 = *(uint32_u *)v31;
        if (v32 != 3) {
            if (v32 != 4) {
                *(ptr_u *)&local_458[376] = v30;
            } else {
                v33 = *(ptr_u *)v30;
                v34 = *(v256_u *)v33;
                v35 = *(uint64_u *)v10 + (v29 << 6);
                *(v256_u *)(v35 + 32) = *(v256_u *)(((char *)(v33)) + 32);
                *(v256_u *)v35 = v34;
                v36 = ((char *)(v30)) + 24;
                sub_144e71130(*(uint32_u *)v36);
                v37 = ((char *)(v30)) + 30;
                *(uint16_u *)v37 = 0;
                *(uint32_u *)v31 = 0;
                v38 = *(ptr_u *)v30;
                if (v38 == NULL) {
                    *(ptr_u *)&local_458[376] = v30;
                } else {
                    v39 = ((char *)(v30)) + 28;
                    memset(v38, 0, (uint32_t)*(uint16_u *)v39 << 6);
                    if (*(uint16_u *)v39 != 0) {
                        v40 = 0;
                        v41 = 42;
                        do {
                            v40 = v40 + 1;
                            v42 = *(uint64_u *)v30 + v41;
                            *(uint64_u *)(v42 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v42 = 0;
                            *(uint16_u *)(v42 - 2) = 0xffff;
                            v41 = v41 + 64;
                        } while (v40 < *(uint16_u *)v39);
                    }
                    v43 = *(uint32_u *)v31;
                    *(ptr_u *)&local_458[376] = v30;
                    if (v43 == 3) {
                        sub_144e71130(*(uint32_u *)v36);
                        *(uint16_u *)v37 = 0;
                        *(uint32_u *)v31 = 0;
                        v44 = *(ptr_u *)v30;
                        if (v44 == NULL) goto L_b42;
                        memset(v44, 0, (uint32_t)*(uint16_u *)v39 << 6);
                        if (*(uint16_u *)v39 != 0) {
                            v45 = 0;
                            v46 = 42;
                            do {
                                v45 = v45 + 1;
                                v47 = *(uint64_u *)v30 + v46;
                                *(uint64_u *)(v47 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v47 = 0;
                                *(uint16_u *)(v47 - 2) = 0xffff;
                                v46 = v46 + 64;
                            } while (v45 < *(uint16_u *)v39);
                        }
                    }
                }
            }
            v48 = *(uint64_u *)v30;
            if (__builtin_expect(!!(v48 == 0), 0)) {
            L_b42:
                sub_144ec6720();
                v49 = *(uint16_u *)(((char *)(v30)) + 28);
                v50 = (uint32_t)v49 << 6;
                v51 = (struct s_143d71890_38 *)sub_144f97130(v50);
                if (v49 != 0 && v51 != NULL) {
                    v52 = ((char *)((void *)v51)) + v50;
                    v53 = v51;
                    do {
                        *(v256_u *)(((char *)((void *)v53)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v53 = v256(0, 0, 0, 0);
                        v53->f0x20_64 = 0xffffffff00000000;
                        v53->f0x28_16 = 0xffff;
                        v53 = ((struct s_1400dd220_37 *)(((char *)((void *)v53)) + 64));
                    } while (v53 != v52);
                }
                *(ptr_u *)v30 = v51;
                sub_144ec6670();
                *(uint8_t *)(((char *)(v30)) + 36) = 1;
                v48 = *(uint64_u *)v30;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v48)), *(uint16_u *)(((char *)(v30)) + 28), 0);
            *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = v30;
            sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
        }
        v54 = *(uint64_u *)v10 + (v29 << 6);
        v55 = (void *)(v54 + 32);
        v56 = *(uint32_u *)v55;
        v57 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v56 << 4);
        if (*(uint16_u *)(v57 + 8) == (uint16_t)(v56 >> 16)) {
            if (*(uint64_u *)v57 != 0) {
                v58 = *(uint128_t *)a3;
                v59 = *(uint128_t *)(v54 + 16);
                v60 = *(uint128_t *)v54;
                v61 = v_fsub32x4(*(uint128_t *)v12, v58);
                v62 = v_shuffle32x4(v_fmul32x4(v61, v59), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v60, v58), v59), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v67 = rcpps(v66);
                v68 = v_select32x4(v_fcmp_oeq32x4(v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))));
                if ((v_fcmp_ole32x4(0, v68) & v_fcmp_ole32x4(v68, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(uint64_u *)v55 = 0xffffffff00000000;
                    *(uint8_t *)(v54 + 42) = 0;
                    *(uint16_u *)(v54 + 40) = 0xffff;
                } else {
                    *(uint32_u *)(v54 + 44) = v68;
                    *(uint128_t *)v54 = v_shuffle32x4(v_fmuladd32x4(v68, v61, v58), v60, 0, 1, 2, 7);
                }
            }
        }
    }
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v69 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v69 && v69 != 0), 0)) {
        sub_144d9c130(v69);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

int32_t sub_143d72620(struct s_143d72620_0 *a1)
{
    uint64_t r13;
    uint64_t rbx;
    void *v1, *v6, *v8, *v22, *v35, *v60, *v65, *v126, *v142, *v143, *v147, *v148, *v152, *v153, *v166,
        *v171, *v232, *v265, *v276, *v281, *v315, *v341, *v357, *v360, *v361, *v365, *v366, *v383, *v443,
        *v489, *v494, *v571, *v572, *v577, *v578, *v579, *v591, *v596, *v655;
    uint64_t v2, v4, v5, v7, v10, v17, v19, v23, v26, v37, v39, v46, v47, v48, v49, v50, v51, v52, v62,
        v66, v69, v74, v82, v86, v89, v90, v91, v92, v93, v102, v105, v107, v108, v109, v111, v112, v113,
        v114, v120, v124, v125, v130, v145, v146, v150, v151, v154, v155, v156, v168, v172, v175, v187,
        v191, v192, v195, v196, v197, v198, v199, v208, v211, v213, v214, v215, v217, v218, v219, v220,
        v226, v230, v231, v234, v248, v261, v262, v263, v264, v266, v267, v268, v278, v282, v285, v296,
        v301, v304, v305, v306, v307, v308, v318, v321, v323, v324, v325, v327, v328, v329, v330, v336,
        v339, v340, v345, v358, v359, v363, v364, v367, v368, v369, v380, v384, v387, v398, v404, v407,
        v408, v409, v410, v411, v420, v423, v425, v426, v427, v429, v430, v431, v432, v438, v441, v442,
        v445, v459, v460, v464, v468, v474, v475, v476, v478, v479, v480, v481, v491, v495, v498, v509,
        v514, v517, v518, v519, v520, v521, v530, v533, v535, v536, v537, v539, v540, v541, v542, v548,
        v551, v552, v556, v568, v569, v570, v576, v580, v581, v582, v593, v599, v610, v616, v619, v620,
        v621, v622, v623, v632, v635, v637, v638, v639, v641, v642, v643, v644, v650, v653, v654, v659,
        v671, v672, v676;
    uint8_t v3, v12, v21, v41, v75, v76, v81, v83, v95, v96, v100, v101, v149, v180, v181, v186, v188,
        v201, v202, v206, v207, v252, v256, v290, v291, v297, v298, v310, v311, v316, v317, v362, v392,
        v393, v399, v400, v403, v413, v414, v418, v419, v467, v470, v471, v503, v504, v510, v511, v523,
        v524, v528, v529, v575, v604, v605, v611, v612, v615, v625, v626, v630, v631;
    struct s_143d72620_36 *v9;
    bool v11, v43, v57, v64, v68, v70, v73, v80, v85, v94, v99, v104, v110, v115, v119, v122, v129, v132,
        v137, v141, v159, v163, v170, v174, v176, v179, v185, v190, v200, v205, v210, v216, v221, v225,
        v228, v236, v238, v243, v247, v254, v258, v273, v280, v284, v286, v289, v295, v300, v309, v314,
        v320, v326, v331, v335, v338, v344, v347, v352, v356, v372, v376, v382, v386, v388, v391, v397,
        v402, v412, v417, v422, v428, v433, v437, v440, v447, v449, v454, v458, v486, v493, v497, v499,
        v502, v508, v513, v522, v527, v532, v538, v543, v547, v550, v555, v558, v563, v567, v585, v588,
        v595, v598, v600, v603, v609, v614, v624, v629, v634, v640, v645, v649, v652, v658, v661, v666,
        v670;
    uint32_t v13, v18, v24, v30, v31, v32, v33, v40, v45, v53, v54, v55, v56, v58, v59, v67, v77, v78,
        v97, v106, v116, v117, v127, v128, v131, v133, v135, v157, v158, v160, v161, v162, v164, v165,
        v173, v182, v183, v203, v212, v222, v223, v233, v235, v237, v239, v241, v250, v260, v269, v270,
        v271, v272, v274, v275, v283, v292, v293, v312, v322, v332, v333, v342, v343, v346, v348, v350,
        v370, v371, v373, v374, v375, v377, v378, v385, v394, v395, v415, v424, v434, v435, v444, v446,
        v448, v450, v452, v461, v463, v473, v482, v483, v484, v485, v487, v488, v496, v505, v506, v525,
        v534, v544, v545, v553, v554, v557, v559, v561, v573, v583, v584, v586, v587, v589, v590, v597,
        v606, v607, v627, v636, v646, v647, v656, v657, v660, v662, v664;
    uint128_t v14, v15, v16, v27, v36;
    int32_t v20, v462;
    int64_t v25, v61, v63, v71, v72, v134, v136, v138, v139, v140, v167, v169, v177, v178, v240, v242,
        v244, v245, v246, v277, v279, v287, v288, v349, v351, v353, v354, v355, v379, v381, v389, v390,
        v451, v453, v455, v456, v457, v490, v492, v500, v501, v560, v562, v564, v565, v566, v592, v594,
        v601, v602, v663, v665, v667, v668, v669;
    struct s_143d72620_38 *v28;
    struct s_143d72620_39 *v29;
    struct s_143d72620_41 *v34;
    struct s_143d72620_42 *v38, *v249;
    struct s_143d72620_44 *v42;
    uint16_t v44, v79, v84, v87, v88, v98, v103, v118, v121, v123, v184, v189, v193, v194, v204, v209,
        v224, v227, v229, v259, v294, v299, v302, v303, v313, v319, v334, v337, v396, v401, v405, v406,
        v416, v421, v436, v439, v472, v507, v512, v515, v516, v526, v531, v546, v549, v608, v613, v617,
        v618, v628, v633, v648, v651;
    struct s_1450caf90_0 *v144;
    struct s_143d72620_46 *v251;
    float v253, v466, v674, v675;
    struct s_143d72620_51 *v255;
    struct s_143d72620_53 *v257;
    struct s_143d72620_54 *v465;
    struct s_143d72620_56 *v469;
    struct s_143d72620_34 *v477, *v574;
    struct s_143d72620_57 *v673;
    uint8_t local_168[112];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    v4 = a1->f0x8_64;
    a1->f0x58_8 = a1->f0x58_8 & 0xef;
    v5 = v4 & 0xfffffffffffffff0;
    v6 = (void *)(v5 + 156);
    v7 = sub_144e2a3b0(*(uint32_u *)v6);
    v8 = (void *)(v5 + 56);
    v9 = ((struct s_143d72620_36 *)(*(ptr_u *)v8));
    v10 = (uint32_t)v7;
    v11 = (uint32_t)v7 != 3;
    v12 = ((v9->f0x1d_8 & 2) >> 1) | v11 | (v9->f0x156_8 == 1);
    if (__builtin_expect(!!(v12 != 1), 0)) {
        v13 = (rbx & 0xffffffffffffff00) | v12;
    } else {
        v14 = *(uint128_t *)(v5 + 112);
        *(uint8_t *)&local_168[23] = v12;
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_d8 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
        ((void (*)(FD_ANYARGS))sub_14506f480)(&local_d8, v11,   &v16);
        local_f8 = 0xffffffff00000000;
        v17 = sub_1401044c0(((struct s_1401044c0_0 *)(*(uint64_u *)v8)), *(uint32_u *)v6, &local_f8);
        v18 = *(uint32_u *)v6;
        *(uint8_t *)&local_168[16] = v17;
        if ((uint8_t)sub_144e3cd10(v18) == 0) {
            *(uint32_u *)&local_168[36] = 0;
        } else {
            v19 = sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v18) + 128))), 1);
            *(uint32_u *)&local_168[36] = (v19 & 0xffffffffffffff00) | (uint8_t)(v19 != 0);
        }
        *(uint64_u *)&local_168[48] = v5;
        sub_14558e5b0(a1);
        v20 = a1->f0x94_32;
        *(uint64_u *)&local_168[64] = v2;
        *(ptr_u *)&local_168[24] = a1;
        if (v20 < 1) {
            a1->f0x58_8 = a1->f0x58_8 & 0xf7;
            v21 = 0;
        } else {
            v22 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint8_t *)&local_168[11] = v3;
            v23 = *(uint64_u *)v22;
            *(uint64_u *)&local_168[96] = 0;
            *(uint32_u *)&local_168[12] = v7;
            *(uint64_u *)&local_168[40] = v23 + 5016;
            *(uint64_u *)&local_168[72] = v23 + 5008;
            *(ptr_u *)&local_168[104] = ((char *)((void *)a1)) + 24;
            v24 = *(uint32_u *)&local_168[36];
            *(uint32_u *)&local_168[36] = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 ^ 1);
            v25 = 0;
            v26 = 0;
            v27 = 0;
            do {
                v28 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x98_64 + (v25 << 3))));
                sub_1455ad600(v28);
                v29 = (struct s_143d72620_39 *)v28->f0x1170_64;
                v30 = v28->f0xb04_32;
                v31 = v28->f0xb20_32;
                v32 = v29->f0x134_32;
                v33 = v29->f0x138_32;
                if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                        sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                    }
                }
                v34 = (struct s_143d72620_41 *)v28->f0x1188_64;
                if (v34 == NULL) {
                    v34 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
                }
                v35 = ((char *)((void *)v28)) + 2784;
                sub_144f50d70(((struct s_1404731b0_0 *)(v35)), *(uint32_u *)&g_14abbef4c, (uint128_t)v34->f0x14_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v16, v30, v31, v32, v33);
                if (*(uint8_t *)&local_168[16] != 0) {
                    *(uint64_u *)&local_168[96] = (sub_1424f21a0(((struct s_1402c2770_0 *)(v28)), local_f8) & 0xffffffffffffff00) | 1;
                }
                sub_14555fcb0(v28);
                sub_144faefa0(v28);
                if (__builtin_expect(!!((uint32_t)v10 != 3), 0)) {
                    v36 = *(uint32_u *)&g_14abbef4c;
                    *(uint64_u *)&local_168[88] = v26;
                    sub_1455834e0(((struct s_1404731b0_0 *)(v35)), v36);
                    v37 = sub_144fbcfc0(v28->f0xa0_32, ((struct s_1400016d0_33 *)(v28->f0x110_64)), 0);
                    v38 = (struct s_143d72620_42 *)v28->f0x110_64;
                    if (((v38 != NULL) & (uint8_t)v37) == 1) {
                        v39 = a1->f0x8_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v40 = v38->f0x9c_32;
                        *(uint64_u *)&local_168[56] = v39 & 0xfffffffffffffff0;
                        v41 = *(uint8_t *)v2;
                        v42 = (struct s_143d72620_44 *)sub_145406060(v40);
                        v43 = v42 == NULL;
                        if (v43 || v41 == 0) {
                            v10 = *(uint32_u *)&local_168[12];
                            if (!v43) {
                                sub_141d96480(((struct s_141d96480_0 *)(v42)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_168[56])));
                            }
                        } else {
                            v44 = v42->f0x98e_16;
                            v45 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                            v46 = (uint64_t)v44 & 0xff;
                            if (v46 != 255) {
                                v47 = (uint64_t)((uint32_t)v46 >> 6) << 3;
                                if ((*(uint64_u *)(*(uint64_u *)&local_168[72] + v47) >> ((uint64_t)v44 & 0x3f)) & 1) {
                                    sub_141d96480(((struct s_141d96480_0 *)(v42)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_168[56])));
                                    v10 = *(uint32_u *)&local_168[12];
                                    goto L_b136;
                                }
                                v48 = (uint64_t)1 << ((uint8_t)v44 & 0x3f);
                                v49 = *(uint64_u *)(*(uint64_u *)&local_168[40] + v47);
                                if ((v49 & v48) != 0) {
                                    *(uint64_u *)(*(uint64_u *)&local_168[40] + v47) = ~v48 & v49;
                                    v50 = (uint8_t)v42->f0x98e_16;
                                    v51 = v50 * 24;
                                    v52 = v51 + (uint64_t)g_14a9b3708;
                                    v53 = atomic_add32(v52, 0xffffffff);
                                    v54 = v53 - 1;
                                    if ((uint8_t)v54 == 0) {
                                        if (__builtin_expect(!!((v54 & 0xff0000) == 0), 0)) {
                                            if ((v54 & 0xff00) != 0) {
                                                v55 = *(uint32_u *)v52;
                                                for (;;) {
                                                    v56 = atomic_cas32(v52, v55, v55 & 0xffff00ff);
                                                    v57 = v55 == v56;
                                                    v58 = v57 ? (uint64_t)v55 : (uint64_t)v56;
                                                    if (__builtin_expect(!!(v55 != v56), 1)) {
                                                        v55 = v58;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v59 = (v58 >> 8) & 0xff;
                                                if (v59 != 0) {
                                                    v60 = ((char *)((void *)g_14a9b3710)) + v51;
                                                    v61 = *(uint64_u *)v60;
                                                    v62 = (uint64_t)v59 << 32;
                                                    *(uint64_u *)local_168 = v61;
                                                    for (;;) {
                                                        if (v61 < 0) {
                                                            if ((uint8_t)sub_1400062d0(v60, v59, local_168) != 0) break;
                                                            v61 = *(uint64_u *)local_168;
                                                        } else {
                                                            v63 = atomic_cas64((uint64_t)v60, (uint64_t)v61, v61 + v62);
                                                            v64 = v61 == v63;
                                                            v61 = v64 ? v61 : v63;
                                                            if (*(uint64_u *)local_168 == (uint64_t)v61) break;
                                                            *(uint64_u *)local_168 = v61;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            v65 = ((char *)((void *)g_14a9b3718)) + v51;
                                            *(uint64_u *)&local_168[80] = v50;
                                            v66 = v54;
                                            for (;;) {
                                                if (((uint32_t)v66 & 0xff0000) == 0) break;
                                                v67 = atomic_cas32(v52, (uint32_t)v66, (uint32_t)(v66 - 0x10000));
                                                v68 = (uint32_t)v66 == v67;
                                                v69 = v68 ? (uint64_t)(uint32_t)v66 : (uint64_t)v67;
                                                v70 = (uint32_t)v66 != v67;
                                                if (__builtin_expect(!!(v70), 0)) {
                                                    v66 = v69;
                                                } else {
                                                    v71 = *(uint64_u *)v65;
                                                    for (;;) {
                                                        *(uint64_u *)local_168 = v71;
                                                        for (;;) {
                                                            if (__builtin_expect(!!(v71 > -1), 0)) {
                                                                v72 = atomic_cas64((uint64_t)v65, (uint64_t)v71, (uint64_t)(v71 + 4294967296));
                                                                v73 = v71 == v72;
                                                                v71 = v73 ? v71 : v72;
                                                                if (*(uint64_u *)local_168 == (uint64_t)v71) goto break_b165;
                                                                break;
                                                            }
                                                            v74 = sub_1400062d0(v65, 1, local_168);
                                                            v50 = *(uint64_u *)&local_168[80];
                                                            if ((uint8_t)v74 != 0) goto break_b165;
                                                            v71 = *(uint64_u *)local_168;
                                                        }
                                                    }
                                                }
                                            break_b165:
                                                if (!v70) break;
                                            }
                                        }
                                    }
                                    v75 = v42->f0x98f_8;
                                    v76 = v42->f0x98e_8;
                                    v77 = (uint64_t)v75 - 1;
                                    v78 = ((uint32_t)v75 << 8) | v76;
                                    v79 = atomic_cas16((uint64_t)&v42->f0x98e_8, (uint16_t)v78, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v77 == 0) | v76) | ((uint32_t)(uint8_t)v77 << 8)));
                                    v80 = (uint16_t)v78 == v79;
                                    if (v80) {
                                        v81 = v77;
                                    } else {
                                        v82 = v80 ? (uint64_t)v78 : ((uint64_t)v78 & 0xffffffffffff0000) | v79;
                                        for (;;) {
                                            v83 = (uint8_t)(v82 >> 8) - 1;
                                            v84 = atomic_cas16((uint64_t)&v42->f0x98e_8, (uint16_t)v82, (uint16_t)(((uint8_t)(v82 >> 8) == 1 ? 255 : (uint32_t)v82 & 0xff) | ((uint32_t)v83 << 8)));
                                            v85 = (uint16_t)v82 == v84;
                                            if ((uint16_t)v82 != v84) {
                                                v82 = v85 ? v82 : (v82 & 0xffffffffffff0000) | v84;
                                            } else {
                                                v81 = v83;
                                                break;
                                            }
                                        }
                                    }
                                    if (v81 == 0) {
                                        v86 = v50 << 32;
                                        v87 = *(uint16_u *)&g_14a9b3dac;
                                        v88 = *(uint16_u *)&g_14a9b3dae;
                                        v89 = *(uint32_u *)&g_14a9b3da8;
                                        do {
                                            v90 = v87;
                                            *(uint16_u *)(g_14a9b3d20 + (v50 << 1)) = v87;
                                            v91 = (uint32_t)v89;
                                            v92 = (v90 << 32) | ((uint64_t)v88 << 48) | v91;
                                            v93 = atomic_cas64((uint64_t)&g_14a9b3da8, v92, (v90 << 48) | v86 | v91);
                                            v94 = v92 == v93;
                                            v89 = v94 ? v92 : v93;
                                            v87 = v89 >> 32;
                                            v88 = v89 >> 48;
                                        } while (v92 != v93);
                                    }
                                    v45 = 0;
                                }
                            }
                            v95 = v42->f0x98f_8;
                            v96 = v42->f0x98e_8;
                            *(uint32_u *)&local_168[80] = v45;
                            v97 = ((uint32_t)v95 << 8) | v96;
                            v98 = atomic_cas16((uint64_t)&v42->f0x98e_8, (uint16_t)v97, (uint16_t)(((uint32_t)(uint8_t)(v95 + 1) << 8) | v96));
                            v99 = (uint16_t)v97 == v98;
                            if (v99) {
                                v100 = v95;
                                v101 = v96;
                            } else {
                                v102 = v99 ? (uint64_t)v97 : ((uint64_t)v97 & 0xffffffffffff0000) | v98;
                                for (;;) {
                                    v103 = atomic_cas16((uint64_t)&v42->f0x98e_8, (uint16_t)v102, (uint16_t)((uint32_t)v102 + 256));
                                    v104 = (uint16_t)v102 == v103;
                                    if ((uint16_t)v102 != v103) {
                                        v102 = v104 ? v102 : (v102 & 0xffffffffffff0000) | v103;
                                    } else {
                                        break;
                                    }
                                }
                                v100 = (uint32_t)v102 >> 8;
                                v101 = v102;
                            }
                            if (v100 == 0) {
                                for (;;) {
                                continue_143d72a9e:
                                    v105 = *(uint64_u *)&g_14a9b3da8;
                                    v106 = v105 >> 32;
                                    if ((uint16_t)(v105 >> 32) == 64) continue;
                                    v107 = v105 >> 48;
                                    v108 = (uint32_t)(v105 + 1) | ((v107 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v107 << 1)) << 48));
                                    v109 = atomic_cas64((uint64_t)&g_14a9b3da8, v105, v108);
                                    v110 = v105 == v109;
                                    if (!v110) {
                                        v111 = v110 ? v105 : v109;
                                        for (;;) {
                                            v106 = v111 >> 32;
                                            if ((uint16_t)(v111 >> 32) == 64) goto continue_143d72a9e;
                                            v112 = v111 >> 48;
                                            v113 = (uint32_t)(v111 + 1) | ((v112 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v112 << 1)) << 48));
                                            v114 = atomic_cas64((uint64_t)&g_14a9b3da8, v111, v113);
                                            v115 = v111 == v114;
                                            if (v111 != v114) {
                                                v111 = v115 ? v111 : v114;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    if ((uint8_t)v106 <= 63) break;
                                }
                                v116 = (uint8_t)v106;
                                v117 = (uint32_t)v101 | 0x100;
                                v118 = atomic_cas16((uint64_t)&v42->f0x98e_8, (uint16_t)v117, (uint16_t)(v116 | 0x100));
                                v119 = (uint16_t)v117 == v118;
                                v120 = v119 ? (uint64_t)v117 : ((uint64_t)v117 & 0xffffffffffff0000) | v118;
                                if (__builtin_expect(!!((uint16_t)v117 != v118), 1)) {
                                    for (;;) {
                                        v121 = atomic_cas16((uint64_t)&v42->f0x98e_8, (uint16_t)v120, (uint16_t)(((uint32_t)v120 & 0xffffff00) | v116));
                                        v122 = (uint16_t)v120 == v121;
                                        if ((uint16_t)v120 != v121) {
                                            v120 = v122 ? v120 : (v120 & 0xffffffffffff0000) | v121;
                                        } else {
                                            break;
                                        }
                                    }
                                    v101 = v106;
                                } else {
                                    v101 = v106;
                                }
                            } else if (v101 == 255) {
                                do {
                                    v123 = v42->f0x98e_16;
                                } while ((uint8_t)v123 == 255);
                                v101 = v123;
                            }
                            v124 = (uint64_t)v101 * 24;
                            v125 = v124 + (uint64_t)g_14a9b3708;
                            v126 = ((char *)((void *)g_14a9b3718)) + v124;
                            v127 = *(uint32_u *)v125;
                            for (;;) {
                            continue_b52:
                                if ((v127 & 0x10000ff) == 0) {
                                    v128 = atomic_cas32(v125, v127, v127 | 0x1000000);
                                    v129 = v127 == v128;
                                    if (v127 == v128) break;
                                    v127 = v129 ? (uint64_t)v127 : (uint64_t)v128;
                                } else {
                                    v130 = v127;
                                    v131 = atomic_cas32(v125, v127, v127 + 0x10000);
                                    v132 = v127 == v131;
                                    if (__builtin_expect(!!(v127 != v131), 1)) {
                                        v127 = v132 ? v130 : (uint64_t)v131;
                                        continue;
                                    }
                                    v133 = ((uint32_t)*(uint64_u *)v126 >> 7) & 0xffffff;
                                    v134 = *(uint64_u *)v126;
                                    v135 = v133;
                                    while (v135 != 0) {
                                        if (__builtin_expect(!!(v134 < 4294967296), 0)) {
                                            pause();
                                            v134 = *(uint64_u *)v126;
                                        } else {
                                            v136 = atomic_cas64((uint64_t)v126, (uint64_t)v134, (uint64_t)(v134 + -4294967296));
                                            v137 = v134 == v136;
                                            v138 = v137 ? v134 : v136;
                                            if (v134 == v138) {
                                                v127 = v130;
                                                goto continue_b52;
                                            }
                                            v134 = v138;
                                        }
                                        v135 = v135 - 1;
                                    }
                                    v139 = *(uint64_u *)v126;
                                    do {
                                        *(uint64_u *)local_168 = v139;
                                        for (; v139 <= 4294967295; v139 = *(uint64_u *)local_168) {
                                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(v126, 1, local_168, 0)   != 0) {
                                                v127 = v130;
                                                goto continue_b52;
                                            }
                                        }
                                        v140 = atomic_cas64((uint64_t)v126, (uint64_t)v139, (uint64_t)(v139 + -4294967296));
                                        v141 = v139 == v140;
                                        v139 = v141 ? v139 : v140;
                                    } while (*(uint64_u *)local_168 != (uint64_t)v139);
                                    v127 = v130;
                                }
                            }
                            v142 = *(ptr_u *)&local_168[40];
                            v143 = *(ptr_u *)&local_168[72];
                            v144 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[56]));
                            v145 = (uint64_t)1 << (v101 & 0x3f);
                            v146 = (uint32_t)v101 >> 6 << 3;
                            v147 = ((char *)(v142)) + v146;
                            *(uint64_u *)v147 = *(uint64_u *)v147 | v145;
                            v148 = ((char *)(v143)) + v146;
                            *(uint64_u *)v148 = *(uint64_u *)v148 | v145;
                            sub_141d96480(((struct s_141d96480_0 *)(v42)), v144);
                            v149 = v42->f0x98e_16;
                            v150 = rol64(0xfffffffffffffffe, v149 & 0x3f);
                            v151 = (uint32_t)v149 >> 6 << 3;
                            v152 = ((char *)(v142)) + v151;
                            *(uint64_u *)v152 = *(uint64_u *)v152 & v150;
                            v153 = ((char *)(v143)) + v151;
                            *(uint64_u *)v153 = *(uint64_u *)v153 & v150;
                            v154 = (uint8_t)v42->f0x98e_16;
                            *(uint64_u *)&local_168[56] = v154;
                            v155 = v154 * 24;
                            v156 = v155 + (uint64_t)g_14a9b3708;
                            v157 = *(uint32_u *)v156;
                            for (;;) {
                                v158 = atomic_cas32(v156, v157, v157 & 0xfeffffff);
                                v159 = v157 == v158;
                                v160 = v159 ? (uint64_t)v157 : (uint64_t)v158;
                                if (v157 != v158) {
                                    v157 = v160;
                                } else {
                                    break;
                                }
                            }
                            if ((v160 & 0xff0000) == 0) {
                                if ((v160 & 0xff00) != 0) {
                                    v161 = *(uint32_u *)v156;
                                    for (;;) {
                                        v162 = atomic_cas32(v156, v161, v161 & 0xffff00ff);
                                        v163 = v161 == v162;
                                        v164 = v163 ? (uint64_t)v161 : (uint64_t)v162;
                                        if (v161 != v162) {
                                            v161 = v164;
                                        } else {
                                            break;
                                        }
                                    }
                                    v165 = (v164 >> 8) & 0xff;
                                    if (v165 != 0) {
                                        v166 = ((char *)((void *)g_14a9b3710)) + v155;
                                        v167 = *(uint64_u *)v166;
                                        v168 = (uint64_t)v165 << 32;
                                        *(uint64_u *)local_168 = v167;
                                        for (;;) {
                                            if (v167 < 0) {
                                                if ((uint8_t)sub_1400062d0(v166, v165, local_168) != 0) break;
                                                v167 = *(uint64_u *)local_168;
                                            } else {
                                                v169 = atomic_cas64((uint64_t)v166, (uint64_t)v167, v167 + v168);
                                                v170 = v167 == v169;
                                                v167 = v170 ? v167 : v169;
                                                if (*(uint64_u *)local_168 == (uint64_t)v167) break;
                                                *(uint64_u *)local_168 = v167;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v171 = ((char *)((void *)g_14a9b3718)) + v155;
                                v172 = v160 & 0xfeffffff;
                                for (;;) {
                                    if (((uint32_t)v172 & 0xff0000) == 0) break;
                                    v173 = atomic_cas32(v156, (uint32_t)v172, (uint32_t)(v172 - 0x10000));
                                    v174 = (uint32_t)v172 == v173;
                                    v175 = v174 ? (uint64_t)(uint32_t)v172 : (uint64_t)v173;
                                    v176 = (uint32_t)v172 != v173;
                                    if (v176) {
                                        v172 = v175;
                                    } else {
                                        v177 = *(uint64_u *)v171;
                                        for (;;) {
                                            *(uint64_u *)local_168 = v177;
                                            for (;;) {
                                                if (v177 > -1) {
                                                    v178 = atomic_cas64((uint64_t)v171, (uint64_t)v177, (uint64_t)(v177 + 4294967296));
                                                    v179 = v177 == v178;
                                                    v177 = v179 ? v177 : v178;
                                                    if (*(uint64_u *)local_168 == (uint64_t)v177) goto break_b82;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v171, 1, local_168) != 0) goto break_b82;
                                                v177 = *(uint64_u *)local_168;
                                            }
                                        }
                                    }
                                break_b82:
                                    if (!v176) break;
                                }
                            }
                            v180 = v42->f0x98f_8;
                            v181 = v42->f0x98e_8;
                            v182 = (uint64_t)v180 - 1;
                            v183 = ((uint32_t)v180 << 8) | v181;
                            v184 = atomic_cas16((uint64_t)&v42->f0x98e_8, (uint16_t)v183, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v182 == 0) | v181) | ((uint32_t)(uint8_t)v182 << 8)));
                            v185 = (uint16_t)v183 == v184;
                            if (v185) {
                                v186 = v182;
                            } else {
                                v187 = v185 ? (uint64_t)v183 : ((uint64_t)v183 & 0xffffffffffff0000) | v184;
                                for (;;) {
                                    v188 = (uint8_t)(v187 >> 8) - 1;
                                    v189 = atomic_cas16((uint64_t)&v42->f0x98e_8, (uint16_t)v187, (uint16_t)(((uint8_t)(v187 >> 8) == 1 ? 255 : (uint32_t)v187 & 0xff) | ((uint32_t)v188 << 8)));
                                    v190 = (uint16_t)v187 == v189;
                                    if ((uint16_t)v187 != v189) {
                                        v187 = v190 ? v187 : (v187 & 0xffffffffffff0000) | v189;
                                    } else {
                                        v186 = v188;
                                        break;
                                    }
                                }
                            }
                            v2 = *(uint64_u *)&local_168[64];
                            a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_168[24]));
                            v10 = *(uint32_u *)&local_168[12];
                            v191 = *(uint64_u *)&local_168[56];
                            if (v186 == 0) {
                                v192 = v191 << 32;
                                v193 = *(uint16_u *)&g_14a9b3dac;
                                v194 = *(uint16_u *)&g_14a9b3dae;
                                v195 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v196 = v193;
                                    *(uint16_u *)(g_14a9b3d20 + (v191 << 1)) = v193;
                                    v197 = (uint32_t)v195;
                                    v198 = (v196 << 32) | ((uint64_t)v194 << 48) | v197;
                                    v199 = atomic_cas64((uint64_t)&g_14a9b3da8, v198, (v196 << 48) | v192 | v197);
                                    v200 = v198 == v199;
                                    v195 = v200 ? v198 : v199;
                                    v193 = v195 >> 32;
                                    v194 = v195 >> 48;
                                } while (v198 != v199);
                            }
                            if (*(uint8_t *)&local_168[80] == 0) {
                                v201 = v42->f0x98f_8;
                                v202 = v42->f0x98e_8;
                                v203 = ((uint32_t)v201 << 8) | v202;
                                v204 = atomic_cas16((uint64_t)&v42->f0x98e_8, (uint16_t)v203, (uint16_t)(((uint32_t)(uint8_t)(v201 + 1) << 8) | v202));
                                v205 = (uint16_t)v203 == v204;
                                if (v205) {
                                    v206 = v201;
                                    v207 = v202;
                                } else {
                                    v208 = v205 ? (uint64_t)v203 : ((uint64_t)v203 & 0xffffffffffff0000) | v204;
                                    for (;;) {
                                        v209 = atomic_cas16((uint64_t)&v42->f0x98e_8, (uint16_t)v208, (uint16_t)((uint32_t)v208 + 256));
                                        v210 = (uint16_t)v208 == v209;
                                        if ((uint16_t)v208 != v209) {
                                            v208 = v210 ? v208 : (v208 & 0xffffffffffff0000) | v209;
                                        } else {
                                            break;
                                        }
                                    }
                                    v206 = (uint32_t)v208 >> 8;
                                    v207 = v208;
                                }
                                if (v206 == 0) {
                                    for (;;) {
                                    continue_143d730d3:
                                        v211 = *(uint64_u *)&g_14a9b3da8;
                                        v212 = v211 >> 32;
                                        if ((uint16_t)(v211 >> 32) == 64) continue;
                                        v213 = v211 >> 48;
                                        v214 = (uint32_t)(v211 + 1) | ((v213 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v213 << 1)) << 48));
                                        v215 = atomic_cas64((uint64_t)&g_14a9b3da8, v211, v214);
                                        v216 = v211 == v215;
                                        if (!v216) {
                                            v217 = v216 ? v211 : v215;
                                            for (;;) {
                                                v212 = v217 >> 32;
                                                if ((uint16_t)(v217 >> 32) == 64) goto continue_143d730d3;
                                                v218 = v217 >> 48;
                                                v219 = (uint32_t)(v217 + 1) | ((v218 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v218 << 1)) << 48));
                                                v220 = atomic_cas64((uint64_t)&g_14a9b3da8, v217, v219);
                                                v221 = v217 == v220;
                                                if (v217 != v220) {
                                                    v217 = v221 ? v217 : v220;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        if ((uint8_t)v212 <= 63) break;
                                    }
                                    v222 = (uint8_t)v212;
                                    v223 = (uint32_t)v207 | 0x100;
                                    v224 = atomic_cas16((uint64_t)&v42->f0x98e_8, (uint16_t)v223, (uint16_t)(v222 | 0x100));
                                    v225 = (uint16_t)v223 == v224;
                                    v226 = v225 ? (uint64_t)v223 : ((uint64_t)v223 & 0xffffffffffff0000) | v224;
                                    if (__builtin_expect(!!((uint16_t)v223 != v224), 1)) {
                                        for (;;) {
                                            v227 = atomic_cas16((uint64_t)&v42->f0x98e_8, (uint16_t)v226, (uint16_t)(((uint32_t)v226 & 0xffffff00) | v222));
                                            v228 = (uint16_t)v226 == v227;
                                            if ((uint16_t)v226 != v227) {
                                                v226 = v228 ? v226 : (v226 & 0xffffffffffff0000) | v227;
                                            } else {
                                                break;
                                            }
                                        }
                                        v207 = v212;
                                    } else {
                                        v207 = v212;
                                    }
                                } else if (v207 == 255) {
                                    do {
                                        v229 = v42->f0x98e_16;
                                    } while ((uint8_t)v229 == 255);
                                    v207 = v229;
                                }
                                v230 = (uint64_t)v207 * 24;
                                v231 = v230 + (uint64_t)g_14a9b3708;
                                v232 = ((char *)((void *)g_14a9b3710)) + v230;
                                v233 = *(uint32_u *)v231;
                                for (;;) {
                                continue_b118:
                                    v234 = v233;
                                    if ((v233 & 0x1ff0000) == 0) {
                                        v235 = atomic_cas32(v231, v233, v233 + 1);
                                        v236 = v233 == v235;
                                        if (v233 == v235) break;
                                        v233 = v236 ? v234 : (uint64_t)v235;
                                    } else {
                                        v237 = atomic_cas32(v231, v233, v233 + 256);
                                        v238 = v233 == v237;
                                        if (v233 != v237) {
                                            v233 = v238 ? v234 : (uint64_t)v237;
                                            continue;
                                        }
                                        v239 = ((uint32_t)*(uint64_u *)v232 >> 7) & 0xffffff;
                                        v240 = *(uint64_u *)v232;
                                        v241 = v239;
                                        while (v241 != 0) {
                                            if (__builtin_expect(!!(v240 < 4294967296), 0)) {
                                                pause();
                                                v240 = *(uint64_u *)v232;
                                            } else {
                                                v242 = atomic_cas64((uint64_t)v232, (uint64_t)v240, (uint64_t)(v240 + -4294967296));
                                                v243 = v240 == v242;
                                                v244 = v243 ? v240 : v242;
                                                if (v240 == v244) {
                                                    v233 = v234;
                                                    goto continue_b118;
                                                }
                                                v240 = v244;
                                            }
                                            v241 = v241 - 1;
                                        }
                                        v245 = *(uint64_u *)v232;
                                        do {
                                            *(uint64_u *)local_168 = v245;
                                            for (; v245 <= 4294967295; v245 = *(uint64_u *)local_168) {
                                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(v232, 1, local_168, 0)   != 0) {
                                                    v233 = v234;
                                                    goto continue_b118;
                                                }
                                            }
                                            v246 = atomic_cas64((uint64_t)v232, (uint64_t)v245, (uint64_t)(v245 + -4294967296));
                                            v247 = v245 == v246;
                                            v245 = v247 ? v245 : v246;
                                        } while (*(uint64_u *)local_168 != (uint64_t)v245);
                                        v233 = v234;
                                    }
                                }
                                v248 = *(uint64_u *)&local_168[40] + ((uint64_t)((uint32_t)v207 >> 6) << 3);
                                *(uint64_u *)v248 = *(uint64_u *)v248 | ((uint64_t)1 << (v207 & 0x3f));
                                a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_168[24]));
                                v10 = *(uint32_u *)&local_168[12];
                            }
                        }
                    }
                L_b136:
                    sub_1455602b0(((struct s_140fd1830_0 *)(((char *)((void *)v28)) + 128)));
                    v249 = (struct s_143d72620_42 *)v28->f0x110_64;
                    v26 = *(uint64_u *)&local_168[88];
                    if (v249 != NULL) {
                        a1->f0x58_8 = a1->f0x58_8 | 1;
                        if (v249->f0x30_8 == 2) {
                            v250 = a1->f0x10_32;
                            if (((uint8_t)v250 & 4) == 0) {
                                a1->f0x10_32 = v250 | 4;
                                if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                                    ((fn_t)a1->f0x30_64)(*(uint64_u *)&local_168[104], 2);
                                }
                            }
                            v251 = (struct s_143d72620_46 *)sub_144eb3750(*(uint32_u *)(*(uint64_u *)&local_168[48] + 156));
                            if (v251 != NULL) {
                                sub_14402afc0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2544))), a1);
                                if ((uint8_t)sub_144e238f0(v251->f0x9c_32) != 0) {
                                    sub_14402afe0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2544))), a1);
                                }
                            }
                        }
                    }
                    sub_144f53a20(v28, *(uint32_u *)&g_14abbef4c);
                }
                if (((uint8_t)v26 & 1) != 0) goto continue_b151;
                v252 = v28->f0x1198_64;
                if ((((v252 & 8) == 0) | *(uint8_t *)&local_168[36]) != 0) goto continue_b151;
                if ((uint8_t)sub_1402c2730(v28, 2) == 0) goto continue_b151;
                v253 = v28->f0x12bc_f32;
                v254 = (((!(v253 > 0.0f) ^ (v252 >> 1)) | v252) & 1) != 0;
                if (v254) {
                    v27 = (uint128_t)as_u32(v253);
                }
                v26 = v254 ? 1 : (uint32_t)(uint8_t)v26;
            continue_b151:
                v25 = v25 + 1;
            } while (v25 < (int32_t)a1->f0x94_32);
            a1->f0x58_8 = a1->f0x58_8 & 0xf7;
            if ((*(uint8_t *)&local_168[96] & 1) != 0) {
                sub_1402c34a0(((struct s_1402c34a0_0 *)(a1)), 1);
            }
            v3 = *(uint8_t *)&local_168[11];
            if (__builtin_expect(!!(((uint8_t)v26 & 1) == 0), 0)) {
                r13 = 0x100000000;
                v21 = 0;
            } else {
                v255 = ((struct s_140001440_32 *)(*(ptr_u *)&local_168[48]));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v256 = *(uint8_t *)v2;
                v257 = (struct s_143d72620_53 *)sub_144ec2d10(v255->f0x9c_32);
                v258 = v257 == NULL;
                if (v258 || v256 == 0) {
                    v21 = 1;
                    if (v258) {
                        v10 = *(uint32_u *)&local_168[12];
                        a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_168[24]));
                        r13 = 0x100000000;
                    } else {
                        sub_145415720(((struct s_14006d010_1 *)(v257)), v27);
                        v10 = *(uint32_u *)&local_168[12];
                        a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_168[24]));
                        r13 = 0x100000000;
                    }
                } else {
                    v259 = v257->f0x150_16;
                    v260 = ((uint64_t)v255 & 0xffffffffffffff00) | 1;
                    v261 = (uint64_t)v259 & 0xff;
                    if (v261 != 255) {
                        v10 = *(uint32_u *)&local_168[12];
                        v262 = (uint64_t)((uint32_t)v261 >> 6) << 3;
                        if ((*(uint64_u *)(*(uint64_u *)&local_168[72] + v262) >> ((uint64_t)v259 & 0x3f)) & 1) {
                            sub_145415720(((struct s_14006d010_1 *)(v257)), v27);
                            a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_168[24]));
                            v21 = 1;
                            r13 = 0x100000000;
                            goto L_b305;
                        }
                        v263 = (uint64_t)1 << ((uint8_t)v259 & 0x3f);
                        v264 = *(uint64_u *)(*(uint64_u *)&local_168[40] + v262);
                        if ((v264 & v263) == 0) {
                            v265 = (void *)g_14a9b3d20;
                        } else {
                            *(uint64_u *)(*(uint64_u *)&local_168[40] + v262) = ~v263 & v264;
                            v266 = (uint8_t)v257->f0x150_16;
                            v267 = v266 * 24;
                            v268 = v267 + (uint64_t)g_14a9b3708;
                            v269 = atomic_add32(v268, 0xffffffff);
                            v270 = v269 - 1;
                            if ((uint8_t)v270 == 0) {
                                if ((v270 & 0xff0000) == 0) {
                                    if ((v270 & 0xff00) != 0) {
                                        v271 = *(uint32_u *)v268;
                                        for (;;) {
                                            v272 = atomic_cas32(v268, v271, v271 & 0xffff00ff);
                                            v273 = v271 == v272;
                                            v274 = v273 ? (uint64_t)v271 : (uint64_t)v272;
                                            if (v271 != v272) {
                                                v271 = v274;
                                            } else {
                                                break;
                                            }
                                        }
                                        v275 = (v274 >> 8) & 0xff;
                                        if (v275 != 0) {
                                            v276 = ((char *)((void *)g_14a9b3710)) + v267;
                                            v277 = *(uint64_u *)v276;
                                            v278 = (uint64_t)v275 << 32;
                                            *(uint64_u *)local_168 = v277;
                                            for (;;) {
                                                if (v277 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v276, v275, local_168) != 0) break;
                                                    v277 = *(uint64_u *)local_168;
                                                } else {
                                                    v279 = atomic_cas64((uint64_t)v276, (uint64_t)v277, v277 + v278);
                                                    v280 = v277 == v279;
                                                    v277 = v280 ? v277 : v279;
                                                    if (*(uint64_u *)local_168 == (uint64_t)v277) break;
                                                    *(uint64_u *)local_168 = v277;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v281 = ((char *)((void *)g_14a9b3718)) + v267;
                                    v282 = v270;
                                    for (;;) {
                                        if (((uint32_t)v282 & 0xff0000) == 0) break;
                                        v283 = atomic_cas32(v268, (uint32_t)v282, (uint32_t)(v282 - 0x10000));
                                        v284 = (uint32_t)v282 == v283;
                                        v285 = v284 ? (uint64_t)(uint32_t)v282 : (uint64_t)v283;
                                        v286 = (uint32_t)v282 != v283;
                                        if (v286) {
                                            v282 = v285;
                                        } else {
                                            v287 = *(uint64_u *)v281;
                                            for (;;) {
                                                *(uint64_u *)local_168 = v287;
                                                for (;;) {
                                                    if (v287 > -1) {
                                                        v288 = atomic_cas64((uint64_t)v281, (uint64_t)v287, (uint64_t)(v287 + 4294967296));
                                                        v289 = v287 == v288;
                                                        v287 = v289 ? v287 : v288;
                                                        if (*(uint64_u *)local_168 == (uint64_t)v287) goto break_b360;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(v281, 1, local_168) != 0) goto break_b360;
                                                    v287 = *(uint64_u *)local_168;
                                                }
                                            }
                                        }
                                    break_b360:
                                        if (!v286) break;
                                    }
                                }
                            }
                            v290 = v257->f0x151_8;
                            v291 = v257->f0x150_8;
                            v292 = (uint64_t)v290 - 1;
                            v293 = ((uint32_t)v290 << 8) | v291;
                            v294 = atomic_cas16((uint64_t)&v257->f0x150_8, (uint16_t)v293, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v292 == 0) | v291) | ((uint32_t)(uint8_t)v292 << 8)));
                            v295 = (uint16_t)v293 == v294;
                            v296 = v295 ? (uint64_t)v293 : ((uint64_t)v293 & 0xffffffffffff0000) | v294;
                            if (v295) {
                                v297 = v292;
                            } else {
                                for (;;) {
                                    v298 = (uint8_t)(v296 >> 8) - 1;
                                    v299 = atomic_cas16((uint64_t)&v257->f0x150_8, (uint16_t)v296, (uint16_t)(((uint8_t)(v296 >> 8) == 1 ? 255 : (uint32_t)v296 & 0xff) | ((uint32_t)v298 << 8)));
                                    v300 = (uint16_t)v296 == v299;
                                    if ((uint16_t)v296 != v299) {
                                        v296 = v300 ? v296 : (v296 & 0xffffffffffff0000) | v299;
                                    } else {
                                        v297 = v298;
                                        break;
                                    }
                                }
                            }
                            if (v297 == 0) {
                                v301 = v266 << 32;
                                v302 = *(uint16_u *)&g_14a9b3dac;
                                v303 = *(uint16_u *)&g_14a9b3dae;
                                v304 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v305 = v302;
                                    *(uint16_u *)(g_14a9b3d20 + (v266 << 1)) = v302;
                                    v306 = (uint32_t)v304;
                                    v307 = (v305 << 32) | ((uint64_t)v303 << 48) | v306;
                                    v308 = atomic_cas64((uint64_t)&g_14a9b3da8, v307, (v305 << 48) | v301 | v306);
                                    v309 = v307 == v308;
                                    v304 = v309 ? v307 : v308;
                                    v302 = v304 >> 32;
                                    v303 = v304 >> 48;
                                } while (v307 != v308);
                            }
                            v260 = 0;
                            v265 = (void *)g_14a9b3d20;
                        }
                    } else {
                        v265 = (void *)g_14a9b3d20;
                    }
                    v310 = v257->f0x151_8;
                    v311 = v257->f0x150_8;
                    v312 = ((uint32_t)v310 << 8) | v311;
                    v313 = atomic_cas16((uint64_t)&v257->f0x150_8, (uint16_t)v312, (uint16_t)(((uint32_t)(uint8_t)(v310 + 1) << 8) | v311));
                    v314 = (uint16_t)v312 == v313;
                    v315 = *(ptr_u *)&local_168[72];
                    if (v314) {
                        v316 = v310;
                        v317 = v311;
                    } else {
                        v318 = v314 ? (uint64_t)v312 : ((uint64_t)v312 & 0xffffffffffff0000) | v313;
                        for (;;) {
                            v319 = atomic_cas16((uint64_t)&v257->f0x150_8, (uint16_t)v318, (uint16_t)((uint32_t)v318 + 256));
                            v320 = (uint16_t)v318 == v319;
                            if ((uint16_t)v318 != v319) {
                                v318 = v320 ? v318 : (v318 & 0xffffffffffff0000) | v319;
                            } else {
                                break;
                            }
                        }
                        v316 = (uint32_t)v318 >> 8;
                        v317 = v318;
                    }
                    *(uint32_u *)&local_168[16] = v260;
                    if (v316 == 0) {
                        for (;;) {
                        continue_143d73637:
                            v321 = *(uint64_u *)&g_14a9b3da8;
                            v322 = v321 >> 32;
                            if ((uint16_t)(v321 >> 32) == 64) continue;
                            v323 = v321 >> 48;
                            v324 = (uint32_t)(v321 + 1) | ((v323 << 32) | ((uint64_t)*(uint16_u *)(((char *)(v265)) + (v323 << 1)) << 48));
                            v325 = atomic_cas64((uint64_t)&g_14a9b3da8, v321, v324);
                            v326 = v321 == v325;
                            if (!v326) {
                                v327 = v326 ? v321 : v325;
                                for (;;) {
                                    v322 = v327 >> 32;
                                    if ((uint16_t)(v327 >> 32) == 64) goto continue_143d73637;
                                    v328 = v327 >> 48;
                                    v329 = (uint32_t)(v327 + 1) | ((v328 << 32) | ((uint64_t)*(uint16_u *)(((char *)(v265)) + (v328 << 1)) << 48));
                                    v330 = atomic_cas64((uint64_t)&g_14a9b3da8, v327, v329);
                                    v331 = v327 == v330;
                                    if (v327 != v330) {
                                        v327 = v331 ? v327 : v330;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v322 <= 63) break;
                        }
                        v332 = (uint8_t)v322;
                        v333 = (uint32_t)v317 | 0x100;
                        v334 = atomic_cas16((uint64_t)&v257->f0x150_8, (uint16_t)v333, (uint16_t)(v332 | 0x100));
                        v335 = (uint16_t)v333 == v334;
                        v336 = v335 ? (uint64_t)v333 : ((uint64_t)v333 & 0xffffffffffff0000) | v334;
                        if ((uint16_t)v333 != v334) {
                            for (;;) {
                                v337 = atomic_cas16((uint64_t)&v257->f0x150_8, (uint16_t)v336, (uint16_t)(((uint32_t)v336 & 0xffffff00) | v332));
                                v338 = (uint16_t)v336 == v337;
                                if ((uint16_t)v336 != v337) {
                                    v336 = v338 ? v336 : (v336 & 0xffffffffffff0000) | v337;
                                } else {
                                    break;
                                }
                            }
                            v317 = v322;
                        } else {
                            v317 = v322;
                        }
                    } else {
                        for (; v317 == 255; v317 = v257->f0x150_16) {
                        }
                    }
                    v339 = (uint64_t)v317 * 24;
                    v340 = v339 + (uint64_t)g_14a9b3708;
                    v341 = ((char *)((void *)g_14a9b3718)) + v339;
                    v342 = *(uint32_u *)v340;
                    for (;;) {
                    continue_b219:
                        if (__builtin_expect(!!((v342 & 0x10000ff) == 0), 1)) {
                            v343 = atomic_cas32(v340, v342, v342 | 0x1000000);
                            v344 = v342 == v343;
                            if (v342 == v343) break;
                            v342 = v344 ? (uint64_t)v342 : (uint64_t)v343;
                        } else {
                            v345 = v342;
                            v346 = atomic_cas32(v340, v342, v342 + 0x10000);
                            v347 = v342 == v346;
                            if (v342 != v346) {
                                v342 = v347 ? v345 : (uint64_t)v346;
                                continue;
                            }
                            v348 = ((uint32_t)*(uint64_u *)v341 >> 7) & 0xffffff;
                            v349 = *(uint64_u *)v341;
                            v350 = v348;
                            while (v350 != 0) {
                                if (__builtin_expect(!!(v349 < 4294967296), 0)) {
                                    pause();
                                    v349 = *(uint64_u *)v341;
                                } else {
                                    v351 = atomic_cas64((uint64_t)v341, (uint64_t)v349, (uint64_t)(v349 + -4294967296));
                                    v352 = v349 == v351;
                                    v353 = v352 ? v349 : v351;
                                    if (v349 == v353) {
                                        v342 = v345;
                                        goto continue_b219;
                                    }
                                    v349 = v353;
                                }
                                v350 = v350 - 1;
                            }
                            v354 = *(uint64_u *)v341;
                            do {
                                *(uint64_u *)local_168 = v354;
                                for (; v354 <= 4294967295; v354 = *(uint64_u *)local_168) {
                                    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(v341, 1, local_168, 0)   != 0), 1)) {
                                        v342 = v345;
                                        goto continue_b219;
                                    }
                                }
                                v355 = atomic_cas64((uint64_t)v341, (uint64_t)v354, (uint64_t)(v354 + -4294967296));
                                v356 = v354 == v355;
                                v354 = v356 ? v354 : v355;
                            } while (*(uint64_u *)local_168 != (uint64_t)v354);
                            v342 = v345;
                        }
                    }
                    v357 = *(ptr_u *)&local_168[40];
                    v358 = (uint64_t)1 << (v317 & 0x3f);
                    v359 = (uint32_t)v317 >> 6 << 3;
                    v360 = ((char *)(v315)) + v359;
                    *(uint64_u *)v360 = *(uint64_u *)v360 | v358;
                    v361 = ((char *)(v357)) + v359;
                    *(uint64_u *)v361 = *(uint64_u *)v361 | v358;
                    sub_145415720(((struct s_14006d010_1 *)(v257)), v27);
                    v362 = v257->f0x150_16;
                    v363 = rol64(0xfffffffffffffffe, v362 & 0x3f);
                    v364 = (uint32_t)v362 >> 6 << 3;
                    v365 = ((char *)(v357)) + v364;
                    *(uint64_u *)v365 = *(uint64_u *)v365 & v363;
                    v366 = ((char *)(v315)) + v364;
                    *(uint64_u *)v366 = *(uint64_u *)v366 & v363;
                    v367 = (uint8_t)v257->f0x150_16;
                    v368 = v367 * 24;
                    v369 = v368 + (uint64_t)g_14a9b3708;
                    v370 = *(uint32_u *)v369;
                    for (;;) {
                        v371 = atomic_cas32(v369, v370, v370 & 0xfeffffff);
                        v372 = v370 == v371;
                        v373 = v372 ? (uint64_t)v370 : (uint64_t)v371;
                        if (__builtin_expect(!!(v370 != v371), 1)) {
                            v370 = v373;
                        } else {
                            break;
                        }
                    }
                    if ((v373 & 0xff0000) == 0) {
                        if ((v373 & 0xff00) != 0) {
                            v374 = *(uint32_u *)v369;
                            for (;;) {
                                v375 = atomic_cas32(v369, v374, v374 & 0xffff00ff);
                                v376 = v374 == v375;
                                v377 = v376 ? (uint64_t)v374 : (uint64_t)v375;
                                if (v374 != v375) {
                                    v374 = v377;
                                } else {
                                    break;
                                }
                            }
                            v378 = (v377 >> 8) & 0xff;
                            if (v378 != 0) {
                                v369 = v368 + (uint64_t)g_14a9b3710;
                                v379 = *(uint64_u *)v369;
                                v380 = (uint64_t)v378 << 32;
                                *(uint64_u *)local_168 = v379;
                                for (;;) {
                                    if (v379 < 0) {
                                        if ((uint8_t)sub_1400062d0(((void *)(v369)), v378, local_168) != 0) break;
                                        v379 = *(uint64_u *)local_168;
                                    } else {
                                        v381 = atomic_cas64(v369, (uint64_t)v379, v379 + v380);
                                        v382 = v379 == v381;
                                        v379 = v382 ? v379 : v381;
                                        if (*(uint64_u *)local_168 == (uint64_t)v379) break;
                                        *(uint64_u *)local_168 = v379;
                                    }
                                }
                            }
                        }
                    } else {
                        v383 = ((char *)((void *)g_14a9b3718)) + v368;
                        v384 = v373 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v384 & 0xff0000) == 0) break;
                            v385 = atomic_cas32(v369, (uint32_t)v384, (uint32_t)(v384 - 0x10000));
                            v386 = (uint32_t)v384 == v385;
                            v387 = v386 ? (uint64_t)(uint32_t)v384 : (uint64_t)v385;
                            v388 = (uint32_t)v384 != v385;
                            if (v388) {
                                v384 = v387;
                            } else {
                                v389 = *(uint64_u *)v383;
                                for (;;) {
                                    *(uint64_u *)local_168 = v389;
                                    for (;;) {
                                        if (v389 > -1) {
                                            v390 = atomic_cas64((uint64_t)v383, (uint64_t)v389, (uint64_t)(v389 + 4294967296));
                                            v391 = v389 == v390;
                                            v389 = v391 ? v389 : v390;
                                            if (*(uint64_u *)local_168 == (uint64_t)v389) goto break_b249;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v383, 1, local_168) != 0) goto break_b249;
                                        v389 = *(uint64_u *)local_168;
                                    }
                                }
                            }
                        break_b249:
                            if (!v388) break;
                        }
                    }
                    v392 = v257->f0x151_8;
                    v393 = v257->f0x150_8;
                    v394 = (uint64_t)v392 - 1;
                    v395 = ((uint32_t)v392 << 8) | v393;
                    v396 = atomic_cas16((uint64_t)&v257->f0x150_8, (uint16_t)v395, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v394 == 0) | v393) | ((uint32_t)(uint8_t)v394 << 8)));
                    v397 = (uint16_t)v395 == v396;
                    v398 = v397 ? (uint64_t)v395 : ((uint64_t)v395 & 0xffffffffffff0000) | v396;
                    if (v397) {
                        v399 = v394;
                    } else {
                        for (;;) {
                            v400 = (uint8_t)(v398 >> 8) - 1;
                            v401 = atomic_cas16((uint64_t)&v257->f0x150_8, (uint16_t)v398, (uint16_t)(((uint8_t)(v398 >> 8) == 1 ? 255 : (uint32_t)v398 & 0xff) | ((uint32_t)v400 << 8)));
                            v402 = (uint16_t)v398 == v401;
                            if ((uint16_t)v398 != v401) {
                                v398 = v402 ? v398 : (v398 & 0xffffffffffff0000) | v401;
                            } else {
                                v399 = v400;
                                break;
                            }
                        }
                    }
                    v2 = *(uint64_u *)&local_168[64];
                    v10 = *(uint32_u *)&local_168[12];
                    v403 = *(uint32_u *)&local_168[16];
                    if (v399 == 0) {
                        v404 = v367 << 32;
                        v405 = *(uint16_u *)&g_14a9b3dac;
                        v406 = *(uint16_u *)&g_14a9b3dae;
                        v407 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v408 = v405;
                            *(uint16_u *)(g_14a9b3d20 + (v367 << 1)) = v405;
                            v409 = (uint32_t)v407;
                            v410 = (v408 << 32) | ((uint64_t)v406 << 48) | v409;
                            v411 = atomic_cas64((uint64_t)&g_14a9b3da8, v410, (v408 << 48) | v404 | v409);
                            v412 = v410 == v411;
                            v407 = v412 ? v410 : v411;
                            v405 = v407 >> 32;
                            v406 = v407 >> 48;
                        } while (v410 != v411);
                    }
                    v21 = 1;
                    if (v403 == 0) {
                        v413 = v257->f0x151_8;
                        v414 = v257->f0x150_8;
                        v415 = ((uint32_t)v413 << 8) | v414;
                        v416 = atomic_cas16((uint64_t)&v257->f0x150_8, (uint16_t)v415, (uint16_t)(((uint32_t)(uint8_t)(v413 + 1) << 8) | v414));
                        v417 = (uint16_t)v415 == v416;
                        if (__builtin_expect(!!(v417), 0)) {
                            v418 = v413;
                            v419 = v414;
                        } else {
                            v420 = v417 ? (uint64_t)v415 : ((uint64_t)v415 & 0xffffffffffff0000) | v416;
                            for (;;) {
                                v421 = atomic_cas16((uint64_t)&v257->f0x150_8, (uint16_t)v420, (uint16_t)((uint32_t)v420 + 256));
                                v422 = (uint16_t)v420 == v421;
                                if ((uint16_t)v420 != v421) {
                                    v420 = v422 ? v420 : (v420 & 0xffffffffffff0000) | v421;
                                } else {
                                    break;
                                }
                            }
                            v418 = (uint32_t)v420 >> 8;
                            v419 = v420;
                        }
                        if (v418 != 0) {
                            for (; v419 == 255; v419 = v257->f0x150_16) {
                            }
                        } else {
                            for (;;) {
                            continue_143d73c57:
                                v423 = *(uint64_u *)&g_14a9b3da8;
                                v424 = v423 >> 32;
                                if ((uint16_t)(v423 >> 32) == 64) continue;
                                v425 = v423 >> 48;
                                v426 = (uint32_t)(v423 + 1) | ((v425 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v425 << 1)) << 48));
                                v427 = atomic_cas64((uint64_t)&g_14a9b3da8, v423, v426);
                                v428 = v423 == v427;
                                if (!v428) {
                                    v429 = v428 ? v423 : v427;
                                    for (;;) {
                                        v424 = v429 >> 32;
                                        if ((uint16_t)(v429 >> 32) == 64) goto continue_143d73c57;
                                        v430 = v429 >> 48;
                                        v431 = (uint32_t)(v429 + 1) | ((v430 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v430 << 1)) << 48));
                                        v432 = atomic_cas64((uint64_t)&g_14a9b3da8, v429, v431);
                                        v433 = v429 == v432;
                                        if (v429 != v432) {
                                            v429 = v433 ? v429 : v432;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v424 <= 63) break;
                            }
                            v434 = (uint8_t)v424;
                            v435 = (uint32_t)v419 | 0x100;
                            v436 = atomic_cas16((uint64_t)&v257->f0x150_8, (uint16_t)v435, (uint16_t)(v434 | 0x100));
                            v437 = (uint16_t)v435 == v436;
                            v438 = v437 ? (uint64_t)v435 : ((uint64_t)v435 & 0xffffffffffff0000) | v436;
                            if (__builtin_expect(!!((uint16_t)v435 != v436), 0)) {
                                for (;;) {
                                    v439 = atomic_cas16((uint64_t)&v257->f0x150_8, (uint16_t)v438, (uint16_t)(((uint32_t)v438 & 0xffffff00) | v434));
                                    v440 = (uint16_t)v438 == v439;
                                    if ((uint16_t)v438 != v439) {
                                        v438 = v440 ? v438 : (v438 & 0xffffffffffff0000) | v439;
                                    } else {
                                        break;
                                    }
                                }
                                v419 = v424;
                            } else {
                                v419 = v424;
                            }
                        }
                        v441 = (uint64_t)v419 * 24;
                        v442 = v441 + (uint64_t)g_14a9b3708;
                        v443 = ((char *)((void *)g_14a9b3710)) + v441;
                        v444 = *(uint32_u *)v442;
                        for (;;) {
                        continue_b287:
                            v445 = v444;
                            if ((v444 & 0x1ff0000) == 0) {
                                v446 = atomic_cas32(v442, v444, v444 + 1);
                                v447 = v444 == v446;
                                if (v444 == v446) break;
                                v444 = v447 ? v445 : (uint64_t)v446;
                            } else {
                                v448 = atomic_cas32(v442, v444, v444 + 256);
                                v449 = v444 == v448;
                                if (v444 != v448) {
                                    v444 = v449 ? v445 : (uint64_t)v448;
                                    continue;
                                }
                                v450 = ((uint32_t)*(uint64_u *)v443 >> 7) & 0xffffff;
                                v451 = *(uint64_u *)v443;
                                v452 = v450;
                                while (v452 != 0) {
                                    if (__builtin_expect(!!(v451 < 4294967296), 0)) {
                                        pause();
                                        v451 = *(uint64_u *)v443;
                                    } else {
                                        v453 = atomic_cas64((uint64_t)v443, (uint64_t)v451, (uint64_t)(v451 + -4294967296));
                                        v454 = v451 == v453;
                                        v455 = v454 ? v451 : v453;
                                        if (v451 == v455) {
                                            v444 = v445;
                                            goto continue_b287;
                                        }
                                        v451 = v455;
                                    }
                                    v452 = v452 - 1;
                                }
                                v456 = *(uint64_u *)v443;
                                do {
                                    *(uint64_u *)local_168 = v456;
                                    for (; v456 <= 4294967295; v456 = *(uint64_u *)local_168) {
                                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(v443, 1, local_168, 0)   != 0) {
                                            v444 = v445;
                                            goto continue_b287;
                                        }
                                    }
                                    v457 = atomic_cas64((uint64_t)v443, (uint64_t)v456, (uint64_t)(v456 + -4294967296));
                                    v458 = v456 == v457;
                                    v456 = v458 ? v456 : v457;
                                } while (*(uint64_u *)local_168 != (uint64_t)v456);
                                v444 = v445;
                            }
                        }
                        v459 = (uint32_t)v419 >> 6;
                        v460 = *(uint64_u *)&local_168[40] + (v459 << 3);
                        *(uint64_u *)v460 = *(uint64_u *)v460 | ((uint64_t)1 << (v419 & 0x3f));
                        v3 = *(uint8_t *)&local_168[11];
                        v10 = *(uint32_u *)&local_168[12];
                        a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_168[24]));
                        r13 = 0x100000000;
                    } else {
                        a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_168[24]));
                        v3 = *(uint8_t *)&local_168[11];
                        r13 = 0x100000000;
                    }
                }
            }
        }
    L_b305:
        if ((uint32_t)v10 != 3) {
            if (a1->f0x183_8 == 1) {
                sub_143d6da10(a1->f0x94_32, ((void *)(a1->f0x98_64)), __noarg, __noarg);
                a1->f0x183_8 = 0;
            }
            if ((int32_t)a1->f0x64_32 >= 1) {
                v461 = 0;
                do {
                    sub_1455ad670(((struct s_1455ad670_0 *)(sub_144f2e340(((void *)(a1->f0x68_64)), v461))));
                    v462 = v461 + 1;
                    v461 = v462;
                } while ((int32_t)v461 < (int32_t)a1->f0x64_32);
            }
            v463 = *(uint32_u *)&g_14a943768;
            v464 = sub_144dc06d0(a1->f0x188_32, v463);
            if ((uint32_t)v464 > a1->f0x18c_32) {
                a1->f0x58_8 = a1->f0x58_8 & 0xfb;
            }
            v465 = ((struct s_140001440_32 *)(*(ptr_u *)&local_168[48]));
            if (v21 == 0) {
                if ((uint8_t)sub_1450c9750(a1->f0x8_64, v463)   != 0) {
                    v466 = a1->f0xf0_f32;
                    if (v466 != 0.0f) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v467 = *(uint8_t *)v2;
                        v468 = (v10 & 0xffffffffffffff00) | v467;
                        v469 = (struct s_143d72620_56 *)sub_144ec2d10(v465->f0x9c_32);
                        *(uint8_t *)&local_168[11] = v3;
                        v470 = (v469 != NULL) & v467;
                        v471 = v470;
                        if (v470 != 1) {
                            *(uint32_u *)&local_168[16] = 0;
                        } else {
                            v472 = v469->f0x150_16;
                            v473 = (v10 & 0xffffffffffffff00) | 1;
                            v474 = (uint64_t)v472 & 0xff;
                            if (v474 != 255) {
                                v475 = (uint64_t)((uint32_t)v474 >> 6) << 3;
                                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v475 + 5008) >> ((uint64_t)v472 & 0x3f)) & 1) {
                                    *(uint32_u *)&local_168[16] = 0;
                                    v471 = 0;
                                    goto L_b384;
                                }
                                v476 = (uint64_t)1 << ((uint8_t)v472 & 0x3f);
                                v477 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v478 = *(uint64_u *)(((char *)((void *)v477)) + v475 + 5016);
                                if ((v478 & v476) != 0) {
                                    *(uint64_u *)(((char *)((void *)v477)) + 5016 + v475) = ~v476 & v478;
                                    v479 = (uint8_t)v469->f0x150_16;
                                    v480 = v479 * 24;
                                    v481 = v480 + (uint64_t)g_14a9b3708;
                                    v482 = atomic_add32(v481, 0xffffffff);
                                    v483 = v482 - 1;
                                    if ((uint8_t)v483 == 0) {
                                        if ((v483 & 0xff0000) == 0) {
                                            if ((v483 & 0xff00) != 0) {
                                                v484 = *(uint32_u *)v481;
                                                for (;;) {
                                                    v485 = atomic_cas32(v481, v484, v484 & 0xffff00ff);
                                                    v486 = v484 == v485;
                                                    v487 = v486 ? (uint64_t)v484 : (uint64_t)v485;
                                                    if (v484 != v485) {
                                                        v484 = v487;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v488 = (v487 >> 8) & 0xff;
                                                if (v488 != 0) {
                                                    v489 = ((char *)((void *)g_14a9b3710)) + v480;
                                                    v490 = *(uint64_u *)v489;
                                                    v491 = (uint64_t)v488 << 32;
                                                    *(uint64_u *)local_168 = v490;
                                                    for (;;) {
                                                        if (v490 < 0) {
                                                            if ((uint8_t)sub_1400062d0(v489, v488, local_168) != 0) break;
                                                            v490 = *(uint64_u *)local_168;
                                                        } else {
                                                            v492 = atomic_cas64((uint64_t)v489, (uint64_t)v490, v490 + v491);
                                                            v493 = v490 == v492;
                                                            v490 = v493 ? v490 : v492;
                                                            if (*(uint64_u *)local_168 == (uint64_t)v490) break;
                                                            *(uint64_u *)local_168 = v490;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            v494 = ((char *)((void *)g_14a9b3718)) + v480;
                                            v495 = v483;
                                            for (;;) {
                                                if (((uint32_t)v495 & 0xff0000) == 0) break;
                                                v496 = atomic_cas32(v481, (uint32_t)v495, (uint32_t)(v495 - 0x10000));
                                                v497 = (uint32_t)v495 == v496;
                                                v498 = v497 ? (uint64_t)(uint32_t)v495 : (uint64_t)v496;
                                                v499 = (uint32_t)v495 != v496;
                                                if (v499) {
                                                    v495 = v498;
                                                } else {
                                                    v500 = *(uint64_u *)v494;
                                                    for (;;) {
                                                        *(uint64_u *)local_168 = v500;
                                                        for (;;) {
                                                            if (v500 > -1) {
                                                                v501 = atomic_cas64((uint64_t)v494, (uint64_t)v500, (uint64_t)(v500 + 4294967296));
                                                                v502 = v500 == v501;
                                                                v500 = v502 ? v500 : v501;
                                                                if (*(uint64_u *)local_168 == (uint64_t)v500) goto break_b483;
                                                                break;
                                                            }
                                                            if ((uint8_t)sub_1400062d0(v494, 1, local_168) != 0) goto break_b483;
                                                            v500 = *(uint64_u *)local_168;
                                                        }
                                                    }
                                                }
                                            break_b483:
                                                if (!v499) break;
                                            }
                                        }
                                    }
                                    v503 = v469->f0x151_8;
                                    v504 = v469->f0x150_8;
                                    v505 = (uint64_t)v503 - 1;
                                    v506 = ((uint32_t)v503 << 8) | v504;
                                    v507 = atomic_cas16((uint64_t)&v469->f0x150_8, (uint16_t)v506, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v505 == 0) | v504) | ((uint32_t)(uint8_t)v505 << 8)));
                                    v508 = (uint16_t)v506 == v507;
                                    v509 = v508 ? (uint64_t)v506 : ((uint64_t)v506 & 0xffffffffffff0000) | v507;
                                    if (v508) {
                                        v510 = v505;
                                    } else {
                                        for (;;) {
                                            v511 = (uint8_t)(v509 >> 8) - 1;
                                            v512 = atomic_cas16((uint64_t)&v469->f0x150_8, (uint16_t)v509, (uint16_t)(((uint8_t)(v509 >> 8) == 1 ? 255 : (uint32_t)v509 & 0xff) | ((uint32_t)v511 << 8)));
                                            v513 = (uint16_t)v509 == v512;
                                            if ((uint16_t)v509 != v512) {
                                                v509 = v513 ? v509 : (v509 & 0xffffffffffff0000) | v512;
                                            } else {
                                                v510 = v511;
                                                break;
                                            }
                                        }
                                    }
                                    if (v510 == 0) {
                                        v514 = v479 << 32;
                                        v515 = *(uint16_u *)&g_14a9b3dac;
                                        v516 = *(uint16_u *)&g_14a9b3dae;
                                        v517 = *(uint32_u *)&g_14a9b3da8;
                                        do {
                                            v518 = v515;
                                            *(uint16_u *)(g_14a9b3d20 + (v479 << 1)) = v515;
                                            v519 = (uint32_t)v517;
                                            v520 = (v518 << 32) | ((uint64_t)v516 << 48) | v519;
                                            v521 = atomic_cas64((uint64_t)&g_14a9b3da8, v520, (v518 << 48) | v514 | v519);
                                            v522 = v520 == v521;
                                            v517 = v522 ? v520 : v521;
                                            v515 = v517 >> 32;
                                            v516 = v517 >> 48;
                                        } while (v520 != v521);
                                    }
                                    v473 = 0;
                                }
                            }
                            v523 = v469->f0x151_8;
                            v524 = v469->f0x150_8;
                            v525 = ((uint32_t)v523 << 8) | v524;
                            v526 = atomic_cas16((uint64_t)&v469->f0x150_8, (uint16_t)v525, (uint16_t)(((uint32_t)(uint8_t)(v523 + 1) << 8) | v524));
                            v527 = (uint16_t)v525 == v526;
                            if (v527) {
                                v528 = v523;
                                v529 = v524;
                            } else {
                                v530 = v527 ? (uint64_t)v525 : ((uint64_t)v525 & 0xffffffffffff0000) | v526;
                                for (;;) {
                                    v531 = atomic_cas16((uint64_t)&v469->f0x150_8, (uint16_t)v530, (uint16_t)((uint32_t)v530 + 256));
                                    v532 = (uint16_t)v530 == v531;
                                    if ((uint16_t)v530 != v531) {
                                        v530 = v532 ? v530 : (v530 & 0xffffffffffff0000) | v531;
                                    } else {
                                        break;
                                    }
                                }
                                v528 = (uint32_t)v530 >> 8;
                                v529 = v530;
                            }
                            *(uint32_u *)&local_168[16] = v473;
                            if (v528 != 0) {
                                for (; v529 == 255; v529 = v469->f0x150_16) {
                                }
                            } else {
                                for (;;) {
                                continue_143d73fa0:
                                    v533 = *(uint64_u *)&g_14a9b3da8;
                                    v534 = v533 >> 32;
                                    if ((uint16_t)(v533 >> 32) == 64) continue;
                                    v535 = v533 >> 48;
                                    v536 = (uint32_t)(v533 + 1) | ((v535 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v535 << 1)) << 48));
                                    v537 = atomic_cas64((uint64_t)&g_14a9b3da8, v533, v536);
                                    v538 = v533 == v537;
                                    if (!v538) {
                                        v539 = v538 ? v533 : v537;
                                        for (;;) {
                                            v534 = v539 >> 32;
                                            if ((uint16_t)(v539 >> 32) == 64) goto continue_143d73fa0;
                                            v540 = v539 >> 48;
                                            v541 = (uint32_t)(v539 + 1) | ((v540 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v540 << 1)) << 48));
                                            v542 = atomic_cas64((uint64_t)&g_14a9b3da8, v539, v541);
                                            v543 = v539 == v542;
                                            if (v539 != v542) {
                                                v539 = v543 ? v539 : v542;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    if ((uint8_t)v534 <= 63) break;
                                }
                                v544 = (uint8_t)v534;
                                v545 = (uint32_t)v529 | 0x100;
                                v546 = atomic_cas16((uint64_t)&v469->f0x150_8, (uint16_t)v545, (uint16_t)(v544 | 0x100));
                                v547 = (uint16_t)v545 == v546;
                                v548 = v547 ? (uint64_t)v545 : ((uint64_t)v545 & 0xffffffffffff0000) | v546;
                                if ((uint16_t)v545 != v546) {
                                    for (;;) {
                                        v549 = atomic_cas16((uint64_t)&v469->f0x150_8, (uint16_t)v548, (uint16_t)(((uint32_t)v548 & 0xffffff00) | v544));
                                        v550 = (uint16_t)v548 == v549;
                                        if ((uint16_t)v548 != v549) {
                                            v548 = v550 ? v548 : (v548 & 0xffffffffffff0000) | v549;
                                        } else {
                                            break;
                                        }
                                    }
                                    v529 = v534;
                                } else {
                                    v529 = v534;
                                }
                            }
                            v551 = (uint64_t)v529 * 24;
                            v552 = v551 + (uint64_t)g_14a9b3708;
                            v468 = v551 + (uint64_t)g_14a9b3718;
                            v553 = *(uint32_u *)v552;
                            for (;;) {
                            continue_b366:
                                if ((v553 & 0x10000ff) == 0) {
                                    v554 = atomic_cas32(v552, v553, v553 | 0x1000000);
                                    v555 = v553 == v554;
                                    if (v553 == v554) break;
                                    v553 = v555 ? (uint64_t)v553 : (uint64_t)v554;
                                } else {
                                    v556 = v553;
                                    v557 = atomic_cas32(v552, v553, v553 + 0x10000);
                                    v558 = v553 == v557;
                                    if (v553 != v557) {
                                        v553 = v558 ? v556 : (uint64_t)v557;
                                        continue;
                                    }
                                    v559 = ((uint32_t)*(uint64_u *)v468 >> 7) & 0xffffff;
                                    v560 = *(uint64_u *)v468;
                                    v561 = v559;
                                    while (v561 != 0) {
                                        if (v560 < 4294967296) {
                                            pause();
                                            v560 = *(uint64_u *)v468;
                                        } else {
                                            v562 = atomic_cas64(v468, (uint64_t)v560, (uint64_t)(v560 + -4294967296));
                                            v563 = v560 == v562;
                                            v564 = v563 ? v560 : v562;
                                            if (v560 == v564) {
                                                v553 = v556;
                                                goto continue_b366;
                                            }
                                            v560 = v564;
                                        }
                                        v561 = v561 - 1;
                                    }
                                    v565 = *(uint64_u *)v468;
                                    do {
                                        *(uint64_u *)local_168 = v565;
                                        for (; v565 <= 4294967295; v565 = *(uint64_u *)local_168) {
                                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(v468, 1, local_168, 0)   != 0) {
                                                v553 = v556;
                                                goto continue_b366;
                                            }
                                        }
                                        v566 = atomic_cas64(v468, (uint64_t)v565, (uint64_t)(v565 + -4294967296));
                                        v567 = v565 == v566;
                                        v565 = v567 ? v565 : v566;
                                    } while (*(uint64_u *)local_168 != (uint64_t)v565);
                                    v553 = v556;
                                }
                            }
                            v2 = *(uint64_u *)&local_168[64];
                            a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_168[24]));
                            v465 = ((struct s_140001440_32 *)(*(ptr_u *)&local_168[48]));
                            v568 = (uint64_t)1 << (v529 & 0x3f);
                            v569 = (uint32_t)v529 >> 6 << 3;
                            v570 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v569;
                            v571 = (void *)(v570 + 5016);
                            *(uint64_u *)v571 = *(uint64_u *)v571 | v568;
                            v572 = (void *)(v570 + 5008);
                            *(uint64_u *)v572 = *(uint64_u *)v572 | v568;
                            v3 = *(uint8_t *)&local_168[11];
                        }
                        if (v469 == NULL) {
                            v10 = v468;
                            goto L_b464;
                        }
                    L_b384:
                        v573 = a1->f0xf0_32;
                        *(uint32_u *)local_f0 = 0;
                        sub_144ec2e30(((struct s_140005030_32 *)(local_f0)), v573);
                        local_e8 = *(uint64_u *)local_f0;
                        v3 = *(uint8_t *)&local_168[11];
                        sub_145299a50(((struct s_14006d010_1 *)(v469)), 0x74d5e09100000000, &local_e8, 2, 0);
                        if (v471 == 0) {
                            v10 = (uint64_t)local_f0;
                        } else {
                            v574 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v575 = v469->f0x150_16;
                            v576 = rol64(0xfffffffffffffffe, v575 & 0x3f);
                            v577 = ((char *)((void *)v574)) + ((uint32_t)v575 >> 6 << 3);
                            v578 = ((char *)(v577)) + 5016;
                            *(uint64_u *)v578 = *(uint64_u *)v578 & v576;
                            v579 = ((char *)(v577)) + 5008;
                            *(uint64_u *)v579 = *(uint64_u *)v579 & v576;
                            *(ptr_u *)&local_168[88] = ((char *)((void *)v574)) + 5016;
                            v580 = (uint8_t)v469->f0x150_16;
                            v581 = v580 * 24;
                            v582 = v581 + (uint64_t)g_14a9b3708;
                            v583 = *(uint32_u *)v582;
                            for (;;) {
                                v584 = atomic_cas32(v582, v583, v583 & 0xfeffffff);
                                v585 = v583 == v584;
                                v10 = v585 ? (uint64_t)v583 : (uint64_t)v584;
                                if (v583 != v584) {
                                    v583 = v10;
                                } else {
                                    break;
                                }
                            }
                            if (((uint32_t)v10 & 0xff0000) == 0) {
                                if (((uint32_t)v10 & 0xff00) != 0) {
                                    v586 = *(uint32_u *)v582;
                                    for (;;) {
                                        v587 = atomic_cas32(v582, v586, v586 & 0xffff00ff);
                                        v588 = v586 == v587;
                                        v589 = v588 ? (uint64_t)v586 : (uint64_t)v587;
                                        if (v586 != v587) {
                                            v586 = v589;
                                        } else {
                                            break;
                                        }
                                    }
                                    v590 = (v589 >> 8) & 0xff;
                                    if (v590 == 0) {
                                        v10 = v590;
                                    } else {
                                        v591 = ((char *)((void *)g_14a9b3710)) + v581;
                                        v592 = *(uint64_u *)v591;
                                        v593 = (uint64_t)v590 << 32;
                                        *(uint64_u *)local_168 = v592;
                                        for (;;) {
                                            if (v592 < 0) {
                                                if ((uint8_t)sub_1400062d0(v591, v590, local_168) != 0) {
                                                    v10 = v590;
                                                    break;
                                                }
                                                v592 = *(uint64_u *)local_168;
                                            } else {
                                                v594 = atomic_cas64((uint64_t)v591, (uint64_t)v592, v592 + v593);
                                                v595 = v592 == v594;
                                                v592 = v595 ? v592 : v594;
                                                if (*(uint64_u *)local_168 == (uint64_t)v592) {
                                                    v10 = v590;
                                                    break;
                                                }
                                                *(uint64_u *)local_168 = v592;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v596 = ((char *)((void *)g_14a9b3718)) + v581;
                                v10 = (uint32_t)v10 & 0xfeffffff;
                                for (;;) {
                                    if (((uint32_t)v10 & 0xff0000) == 0) break;
                                    v597 = atomic_cas32(v582, (uint32_t)v10, (uint32_t)(v10 - 0x10000));
                                    v598 = (uint32_t)v10 == v597;
                                    v599 = v598 ? (uint64_t)(uint32_t)v10 : (uint64_t)v597;
                                    v600 = (uint32_t)v10 != v597;
                                    if (v600) {
                                        v10 = v599;
                                    } else {
                                        v601 = *(uint64_u *)v596;
                                        for (;;) {
                                            *(uint64_u *)local_168 = v601;
                                            for (;;) {
                                                if (v601 > -1) {
                                                    v602 = atomic_cas64((uint64_t)v596, (uint64_t)v601, (uint64_t)(v601 + 4294967296));
                                                    v603 = v601 == v602;
                                                    v601 = v603 ? v601 : v602;
                                                    if (*(uint64_u *)local_168 == (uint64_t)v601) goto break_b399;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v596, 1, local_168) != 0) goto break_b399;
                                                v601 = *(uint64_u *)local_168;
                                            }
                                        }
                                    }
                                break_b399:
                                    if (!v600) break;
                                }
                            }
                            v604 = v469->f0x151_8;
                            v605 = v469->f0x150_8;
                            v606 = (uint64_t)v604 - 1;
                            v607 = ((uint32_t)v604 << 8) | v605;
                            v608 = atomic_cas16((uint64_t)&v469->f0x150_8, (uint16_t)v607, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v606 == 0) | v605) | ((uint32_t)(uint8_t)v606 << 8)));
                            v609 = (uint16_t)v607 == v608;
                            v610 = v609 ? (uint64_t)v607 : ((uint64_t)v607 & 0xffffffffffff0000) | v608;
                            v465 = ((struct s_140001440_32 *)(*(ptr_u *)&local_168[48]));
                            if (v609) {
                                v611 = v606;
                            } else {
                                for (;;) {
                                    v612 = (uint8_t)(v610 >> 8) - 1;
                                    v613 = atomic_cas16((uint64_t)&v469->f0x150_8, (uint16_t)v610, (uint16_t)(((uint8_t)(v610 >> 8) == 1 ? 255 : (uint32_t)v610 & 0xff) | ((uint32_t)v612 << 8)));
                                    v614 = (uint16_t)v610 == v613;
                                    if ((uint16_t)v610 != v613) {
                                        v610 = v614 ? v610 : (v610 & 0xffffffffffff0000) | v613;
                                    } else {
                                        v611 = v612;
                                        break;
                                    }
                                }
                            }
                            v2 = *(uint64_u *)&local_168[64];
                            a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_168[24]));
                            v615 = *(uint32_u *)&local_168[16];
                            if (v611 == 0) {
                                v616 = v580 << 32;
                                v617 = *(uint16_u *)&g_14a9b3dac;
                                v618 = *(uint16_u *)&g_14a9b3dae;
                                v619 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v620 = v617;
                                    *(uint16_u *)(g_14a9b3d20 + (v580 << 1)) = v617;
                                    v621 = (uint32_t)v619;
                                    v622 = (v620 << 32) | ((uint64_t)v618 << 48) | v621;
                                    v623 = atomic_cas64((uint64_t)&g_14a9b3da8, v622, (v620 << 48) | v616 | v621);
                                    v624 = v622 == v623;
                                    v619 = v624 ? v622 : v623;
                                    v617 = v619 >> 32;
                                    v618 = v619 >> 48;
                                } while (v622 != v623);
                            }
                            if (v615 != 0) {
                                v3 = *(uint8_t *)&local_168[11];
                            } else {
                                v625 = v469->f0x151_8;
                                v626 = v469->f0x150_8;
                                v627 = ((uint32_t)v625 << 8) | v626;
                                v628 = atomic_cas16((uint64_t)&v469->f0x150_8, (uint16_t)v627, (uint16_t)(((uint32_t)(uint8_t)(v625 + 1) << 8) | v626));
                                v629 = (uint16_t)v627 == v628;
                                if (v629) {
                                    v630 = v625;
                                    v631 = v626;
                                } else {
                                    v632 = v629 ? (uint64_t)v627 : ((uint64_t)v627 & 0xffffffffffff0000) | v628;
                                    for (;;) {
                                        v633 = atomic_cas16((uint64_t)&v469->f0x150_8, (uint16_t)v632, (uint16_t)((uint32_t)v632 + 256));
                                        v634 = (uint16_t)v632 == v633;
                                        if ((uint16_t)v632 != v633) {
                                            v632 = v634 ? v632 : (v632 & 0xffffffffffff0000) | v633;
                                        } else {
                                            break;
                                        }
                                    }
                                    v630 = (uint32_t)v632 >> 8;
                                    v631 = v632;
                                }
                                if (v630 != 0) {
                                    for (; v631 == 255; v631 = v469->f0x150_16) {
                                    }
                                } else {
                                    for (;;) {
                                    continue_143d746e9:
                                        v635 = *(uint64_u *)&g_14a9b3da8;
                                        v636 = v635 >> 32;
                                        if ((uint16_t)(v635 >> 32) == 64) continue;
                                        v637 = v635 >> 48;
                                        v638 = (uint32_t)(v635 + 1) | ((v637 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v637 << 1)) << 48));
                                        v639 = atomic_cas64((uint64_t)&g_14a9b3da8, v635, v638);
                                        v640 = v635 == v639;
                                        if (!v640) {
                                            v641 = v640 ? v635 : v639;
                                            for (;;) {
                                                v636 = v641 >> 32;
                                                if ((uint16_t)(v641 >> 32) == 64) goto continue_143d746e9;
                                                v642 = v641 >> 48;
                                                v643 = (uint32_t)(v641 + 1) | ((v642 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v642 << 1)) << 48));
                                                v644 = atomic_cas64((uint64_t)&g_14a9b3da8, v641, v643);
                                                v645 = v641 == v644;
                                                if (v641 != v644) {
                                                    v641 = v645 ? v641 : v644;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        if ((uint8_t)v636 <= 63) break;
                                    }
                                    v646 = (uint8_t)v636;
                                    v647 = (uint32_t)v631 | 0x100;
                                    v648 = atomic_cas16((uint64_t)&v469->f0x150_8, (uint16_t)v647, (uint16_t)(v646 | 0x100));
                                    v649 = (uint16_t)v647 == v648;
                                    v650 = v649 ? (uint64_t)v647 : ((uint64_t)v647 & 0xffffffffffff0000) | v648;
                                    if ((uint16_t)v647 != v648) {
                                        for (;;) {
                                            v651 = atomic_cas16((uint64_t)&v469->f0x150_8, (uint16_t)v650, (uint16_t)(((uint32_t)v650 & 0xffffff00) | v646));
                                            v652 = (uint16_t)v650 == v651;
                                            if ((uint16_t)v650 != v651) {
                                                v650 = v652 ? v650 : (v650 & 0xffffffffffff0000) | v651;
                                            } else {
                                                break;
                                            }
                                        }
                                        v631 = v636;
                                    } else {
                                        v631 = v636;
                                    }
                                }
                                v653 = (uint64_t)v631 * 24;
                                v654 = v653 + (uint64_t)g_14a9b3708;
                                v655 = ((char *)((void *)g_14a9b3710)) + v653;
                                v656 = *(uint32_u *)v654;
                                for (;;) {
                                continue_b447:
                                    if ((v656 & 0x1ff0000) == 0) {
                                        v657 = atomic_cas32(v654, v656, v656 + 1);
                                        v658 = v656 == v657;
                                        if (v656 == v657) break;
                                        v656 = v658 ? (uint64_t)v656 : (uint64_t)v657;
                                    } else {
                                        v659 = v656;
                                        v660 = atomic_cas32(v654, v656, v656 + 256);
                                        v661 = v656 == v660;
                                        if (v656 != v660) {
                                            v656 = v661 ? v659 : (uint64_t)v660;
                                            continue;
                                        }
                                        v662 = ((uint32_t)*(uint64_u *)v655 >> 7) & 0xffffff;
                                        v663 = *(uint64_u *)v655;
                                        v664 = v662;
                                        while (v664 != 0) {
                                            if (v663 < 4294967296) {
                                                pause();
                                                v663 = *(uint64_u *)v655;
                                            } else {
                                                v665 = atomic_cas64((uint64_t)v655, (uint64_t)v663, (uint64_t)(v663 + -4294967296));
                                                v666 = v663 == v665;
                                                v667 = v666 ? v663 : v665;
                                                if (v663 == v667) {
                                                    v656 = v659;
                                                    goto continue_b447;
                                                }
                                                v663 = v667;
                                            }
                                            v664 = v664 - 1;
                                        }
                                        v668 = *(uint64_u *)v655;
                                        do {
                                            *(uint64_u *)local_168 = v668;
                                            for (; v668 <= 4294967295; v668 = *(uint64_u *)local_168) {
                                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(v655, 1, local_168, 0)   != 0) {
                                                    v656 = v659;
                                                    goto continue_b447;
                                                }
                                            }
                                            v669 = atomic_cas64((uint64_t)v655, (uint64_t)v668, (uint64_t)(v668 + -4294967296));
                                            v670 = v668 == v669;
                                            v668 = v670 ? v668 : v669;
                                        } while (*(uint64_u *)local_168 != (uint64_t)v668);
                                        v656 = v659;
                                    }
                                }
                                a1 = ((struct s_140104bc0_38 *)(*(ptr_u *)&local_168[24]));
                                v465 = ((struct s_140001440_32 *)(*(ptr_u *)&local_168[48]));
                                v671 = (uint32_t)v631 >> 6;
                                v672 = *(uint64_u *)&local_168[88] + (v671 << 3);
                                *(uint64_u *)v672 = *(uint64_u *)v672 | ((uint64_t)1 << (v631 & 0x3f));
                                v10 = (uint64_t)local_168;
                                v3 = *(uint8_t *)&local_168[11];
                            }
                        }
                    }
                }
            }
        L_b464:
            v673 = (struct s_143d72620_57 *)sub_144eb3780(v465->f0x9c_32);
            if (v673 != NULL) {
                v674 = v673->f0x38_f32;
                v675 = v673->f0x3c_f32;
                v676 = sub_1455c6740(a1->f0x94_32, ((void *)(a1->f0x98_64)), f32_max_x86(v673->f0x34_f32, 0.0f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v674), (uint128_t)as_u32(v674), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v675), (uint128_t)as_u32(v675), u128(0x358637bd358637bd, 0x358637bd358637bd)));
                v10 = (uint32_t)v676;
                if ((uint8_t)v676 == (uint8_t)sub_145036350(v673, 5)) {
                    sub_1450ebcd0(((struct s_1450ebcd0_0 *)(v673)), 5);
                }
            }
        }
        v13 = (v10 & 0xffffffffffffff00) | *(uint8_t *)&local_168[23];
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return v13;
}
