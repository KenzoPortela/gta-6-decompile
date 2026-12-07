#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442d2020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/audio/audio_1440a9ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

uint64_t sub_1442d2020(struct s_1442d2060_0 *a1)
{
    return sub_1442d2030(a1);
}

uint64_t sub_1442d2030(struct s_1442d2060_0 *a1)
{
    sub_1442d2060(a1, 0, 0xb14f571a);
    return sub_1442d2060(a1, 1, 0x4666f78);
}

uint64_t sub_1442d2060(struct s_1442d2060_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v7, v13, v14, v17, v26, v30, v34, v44, v50, v64, v65, v66, v79, v95, v96, v99, v103;
    struct s_1442d2060_32 *v2;
    uint32_t v3, v6, v8, v10, v11, v24, v33, v43, v49, v52, v53, v72, v97, v102, v105, v106, v111, v115,
        v116, v117, v119, v123, v124, v125;
    struct s_140315fb0_0 *v4;
    struct s_1442d2060_33 *v5, *v48, *v101;
    struct s_1442d2060_34 *v9;
    uint128_t v12, v25, v31, v42, v54, v55, v56, v57, v58, v59, v60, v61, v62, v67, v68, v70, v71, v73,
        v74, v75, v76, v77, v78, v82, v83, v84, v85, v88, v89, v91, v92, v93, v94, v107, v108, v109, v114,
        v122, v126;
    void *v15, *v27, *v28, *v63, *v69, *v80;
    uint8_t v16, v19, v20, v21, v22, v23, v29, v98;
    struct s_14547cdc0_0 *v18;
    struct s_1442d2060_35 *v32;
    v256_t v35, v36, v37, v38, v39, v40;
    bool v41;
    struct s_1442d3060_2 *v45;
    struct s_1442d2060_38 *v46;
    float v47, v86, v87, v90, v100;
    struct s_1442d2060_39 *v51;
    struct s_1442d2060_41 *v81;
    struct s_1442d2060_42 *v104;
    struct s_1442d2060_43 *v110, *v118;
    struct s_1442d2060_44 *v112, *v120;
    struct s_1442d2060_45 *v113, *v121;
    uint32_t local_f3c;
    uint128_t local_f38;
    uint128_t local_f28;
    uint8_t local_f18[48];
    uint8_t local_ed8[32];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint8_t local_e98[16];
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[16];
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1256];
    uint8_t local_938[40];
    uint8_t local_910[1133];
    uint8_t local_498[400];
    uint8_t local_308[572];

    v1 = a2;
    v2 = (struct s_1442d2060_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v3 = v2->f0x9c_32;
    v4 = (struct s_140315fb0_0 *)sub_14531ddb0(v3);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_1442d2060_33 *)a1->f0x50_64;
    v6 = v5->f0x328_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        *(uint128_t *)local_e48 = *(uint128_t *)(((char *)((void *)v5)) + 48);
        v8 = v3;
    } else {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            *(uint128_t *)local_e48 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            v8 = v3;
        } else {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
                *(uint128_t *)local_e48 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                v8 = v3;
            } else {
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) {
                    *(uint128_t *)local_e48 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                    v8 = v3;
                } else if (v9->f0x0_64 == 0) {
                    *(uint128_t *)local_e48 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                    v8 = v3;
                } else {
                    *(uint128_t *)local_938 = *(uint128_t *)(((char *)((void *)v5)) + 96);
                    sub_1417b1710(v6, v5->f0x330_64, ((struct s_140005a50_0 *)(local_e48)), local_938);
                    v8 = v2->f0x9c_32;
                }
            }
        }
    }
    v12 = *(uint32_u *)&local_e48[8];
    v13 = sub_144d9fa40(v8);
    v14 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v15 = (void *)(v13 + v14);
    v16 = *(uint8_t *)(((char *)(v15)) + 24);
    if (v16 != 30) {
        v17 = (__clobbered_rdx & 0xffffffffffffff00) | v16;
        v18 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v13 + ((uint64_t)(uint8_t)v17 << 3) + 160)));
    } else {
        v19 = *(uint8_t *)(((char *)(v15)) + 25);
        if (v19 != 30) {
            v17 = (v14 & 0xffffffffffffff00) | v19;
            v18 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v13 + ((uint64_t)(uint8_t)v17 << 3) + 160)));
        } else {
            v20 = *(uint8_t *)(((char *)(v15)) + 26);
            if (v20 != 30) {
                v17 = (v14 & 0xffffffffffffff00) | v20;
                v18 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v13 + ((uint64_t)(uint8_t)v17 << 3) + 160)));
            } else {
                v21 = *(uint8_t *)(((char *)(v15)) + 27);
                if (v21 != 30) {
                    v17 = (v14 & 0xffffffffffffff00) | v21;
                    v18 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v13 + ((uint64_t)(uint8_t)v17 << 3) + 160)));
                } else {
                    v22 = *(uint8_t *)(((char *)(v15)) + 28);
                    if (v22 != 30) {
                        v17 = (v14 & 0xffffffffffffff00) | v22;
                        v18 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v13 + ((uint64_t)(uint8_t)v17 << 3) + 160)));
                    } else {
                        v23 = *(uint8_t *)(((char *)(v15)) + 29);
                        v17 = (v14 & 0xffffffffffffff00) | v23;
                        if (v23 != 30) {
                            v18 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v13 + ((uint64_t)(uint8_t)v17 << 3) + 160)));
                        } else {
                            v18 = NULL;
                        }
                    }
                }
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2, v17)   == 0) {
        v24 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_938)), a3);
        if (*(uint8_t *)local_938 == 0) {
            v24 = 0xffffffff;
        } else {
            v24 = *(uint32_u *)&local_938[4];
        }
    }
    sub_14547cdc0(v18, ((struct s_1400095e0_35 *)(local_938)));
    sub_1440a9ca0(((struct s_1440a9ca0_0 *)(local_938)), v24, local_e48);
    v25 = *(uint128_t *)&local_e48[16];
    v26 = sub_144e2aa90(local_938);
    v27 = ((char *)((void *)a1)) + (v1 << 6);
    v28 = ((char *)(v27)) + 176;
    v29 = *(uint8_t *)v28;
    v30 = (v26 & 0xffffffffffffff00) | v29;
    if ((v29 & 4) != 0) {
        return v30;
    }
    v31 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v32 = (struct s_1442d2060_35 *)a1->f0x8_64;
    if ((v29 & 2) != 0) {
        *(v256_u *)&local_f18[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_f18 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f18[32] = 0xffffffff00000000;
        *(uint16_u *)&local_f18[40] = 0xffff;
        *(uint32_u *)&local_498[368] = 0;
        *(uint128_u *)&local_498[376] = 0;
        *(ptr_u *)&local_498[392] = local_308;
        *(uint32_u *)&local_498[384] = 6;
        *(uint64_u *)&local_308[48] = 128;
        *(uint32_u *)&local_308[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_e48)));
        if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
            memcpy(local_938, local_e48, 1296);
        } else {
            v33 = *(uint32_u *)&local_e48[36];
            *(v256_u *)local_938 = *(v256_u *)local_e48;
            *(uint64_u *)&local_938[32] = 256;
            if (v33 != 0) {
                local_f3c = a2;
                v34 = (uint64_t)v33 << 2;
                if (v33 >= 257) {
                    *(uint32_u *)&local_938[32] = v33;
                }
                memcpy(local_910, local_e20, v34);
                *(uint32_u *)&local_938[36] = v33;
                v1 = local_f3c;
            }
            v35 = *(v256_u *)&local_e20[1056];
            v36 = *(v256_u *)&local_e20[1088];
            v37 = *(v256_u *)&local_e20[1024];
            *(v256_u *)&local_910[1101] = *(v256_u *)&local_e20[1101];
            *(v256_u *)&local_910[1088] = v36;
            *(v256_u *)&local_910[1056] = v35;
            v38 = *(v256_u *)&local_e20[1144];
            v39 = *(v256_u *)&local_e20[1176];
            *(v256_u *)&local_910[1024] = v37;
            *(v256_u *)local_498 = v38;
            *(v256_u *)&local_498[32] = v39;
            v40 = *(v256_u *)&local_e20[1224];
            *(v256_u *)&local_498[64] = *(v256_u *)&local_e20[1208];
            *(v256_u *)&local_498[80] = v40;
        }
        *(ptr_u *)local_e48 = local_f18;
        *(ptr_u *)local_938 = local_498;
        *(uint128_u *)&local_e48[8] = 0;
        local_e58 = v25;
        *(uint64_u *)&local_e48[24] = 0x1ffffffff;
        *(uint32_u *)&local_e48[32] = 0;
        *(uint8_t *)&local_e48[36] = 0;
        v41 = (uint8_t)sub_1442d2cd0(a1, &local_e58, v12, ((struct s_140095710_0 *)(local_938)), ((uint64_t)(local_e48))) == 0;
        if (__builtin_expect(!!(!v41), 0)) {
            if (!(v32->f0x3c_f32 > *(float_u *)&local_f18[24])) {
                v42 = *(uint128_t *)local_f18;
                goto L_b33;
            }
        }
        if ((*(uint8_t *)v28 & 1) == 0) {
            v42 = *(uint128_t *)local_f18;
        } else {
            sub_1442d2f90(a1, local_ed8, (uint32_t)v1);
            v42 = v_shuffle32x4(v25, (uint128_t)*(uint32_u *)&local_ed8[8], 0, 1, 4, 3);
            sub_1442d2f90(a1, local_e68, (uint32_t)v1);
        }
    L_b33:
        if (!v41) {
            v43 = *(uint32_u *)&local_f18[32];
            v44 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v43 << 4);
            if (*(uint16_u *)(v44 + 8) != (uint16_t)(v43 >> 16)) {
                v45 = NULL;
            } else {
                v46 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v44));
                if (v46 == NULL || (v46->f0x154_8 & 1) == 0) {
                    v45 = NULL;
                } else {
                    v45 = (struct s_1442d3060_2 *)v46->f0x48_64;
                }
            }
            v47 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)((*(uint8_t *)v28 & 1) != 0 ? (uint64_t)v27 + 160 : (uint64_t)&g_14abbef40)) / (v32->f0x40_f32 * 1000.0f);
            if (1.0f > v47) {
                v48 = (struct s_1442d2060_33 *)a1->f0x50_64;
                v49 = v48->f0x328_32;
                v50 = (uint64_t)v49 & 0x1ffff;
                if (v50 == 0x1ffff) {
                    local_f38 = *(uint128_t *)(((char *)((void *)v48)) + 64);
                } else {
                    v51 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
                    if (v51 == NULL) {
                        local_f38 = *(uint128_t *)(((char *)((void *)v48)) + 64);
                    } else {
                        v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                        if (((v52 >> 17) & 0x3ff) != v49 >> 22) {
                            local_f38 = *(uint128_t *)(((char *)((void *)v48)) + 64);
                        } else {
                            v53 = v51->f0x30_32;
                            if ((v52 & v53) != v53) {
                                local_f38 = *(uint128_t *)(((char *)((void *)v48)) + 64);
                            } else if (v51->f0x0_64 == 0) {
                                local_f38 = *(uint128_t *)(((char *)((void *)v48)) + 64);
                            } else {
                                *(uint128_t *)local_ed8 = *(uint128_t *)(((char *)((void *)v48)) + 112);
                                sub_141b40fc0(v49, v48->f0x330_64, ((struct s_140005a50_0 *)(&local_f38)), local_ed8);
                            }
                        }
                    }
                }
                v54 = v32->f0x44_32;
                v55 = v32->f0x48_32;
                v56 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), local_f38, v42));
                v57 = v_fsub32x4(v42, v56);
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = rsqrtps(v60);
                v62 = v_fcmp_olt32x4(0, v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
                sub_144e71130(*(uint32_u *)&local_e48[24]);
                *(uint16_u *)&local_e48[30] = 0;
                *(uint32_u *)&local_e48[32] = 0;
                v63 = *(ptr_u *)local_e48;
                if (v63 != NULL) {
                    memset(v63, 0, (uint32_t)*(uint16_u *)&local_e48[28] << 6);
                    if (*(uint16_u *)&local_e48[28] != 0) {
                        v64 = 0;
                        v65 = 42;
                        do {
                            v64 = v64 + 1;
                            v66 = *(uint64_u *)local_e48 + v65;
                            *(uint64_u *)(v66 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v66 = 0;
                            *(uint16_u *)(v66 - 2) = 0xffff;
                            v65 = v65 + 64;
                        } while (v64 < *(uint16_u *)&local_e48[28]);
                    }
                }
                v67 = v32->f0x64_32;
                v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                v69 = (void *)sub_144febb80(local_938);
                *(uint128_t *)local_ed8 = v56;
                local_f38 = v68;
                *(uint128_t *)&local_ed8[16] = v_fmuladd32x4(v68, v62, v42);
                sub_1453159b0(v69, local_ed8, &local_f38);
                if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0) != 0) {
                    v70 = *(uint128_t *)local_f18;
                    local_eb8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_eb8, &local_e78);
                    v71 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                    v72 = *(uint32_u *)&local_f18[32];
                    v73 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = rsqrtps(v75);
                    v77 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v_fmul32x4(v_fsub32x4(v70, local_e78), v71)), 0, 0, 1, 2, 7);
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v72 << 4);
                    if (*(uint16_u *)(v79 + 8) != (uint16_t)(v72 >> 16)) {
                        v80 = NULL;
                    } else {
                        v81 = ((struct s_14044d9e0_33 *)(*(ptr_u *)v79));
                        if (__builtin_expect(!!(v81 == NULL || (v81->f0x154_8 & 1) == 0), 0)) {
                            v80 = NULL;
                        } else {
                            v80 = (void *)v81->f0x48_64;
                        }
                    }
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) > -0.1f && v45 == v80) {
                        v82 = v_shuffle64x2(v42, v42, 1, 2);
                        v42 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v42, v70), v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0), v70), insert128(v82, as_u32(f32_max_x86(as_f32((uint32_t)v82), as_f32((uint32_t)v_shuffle64x2(v70, v70, 1, 2)))), 0, 32), 0, 1, 4, 3);
                    }
                }
            }
            v83 = v_fsub32x4(v42, v25);
            v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
            v87 = as_f32(rsqrtss(as_u32(v86)));
            v88 = v32->f0x54_32;
            v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v86), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v87 * v87 * v86, -0.5f, 0.5f), v87, v87) * v86), 0, 32))) > as_f32((uint32_t)v89)) {
                v42 = v_fmuladd32x4(v89, v83, v25);
            }
            if ((*(uint8_t *)v28 & 1) != 0) {
                sub_1442d2f90(a1, local_ed8, (uint32_t)v1);
                v90 = *(float_u *)&g_14abbef4c * v32->f0x14_f32 / (v32->f0x10_f32 + 1.0f);
                v91 = *(uint128_t *)local_ed8;
                v92 = v_fsub32x4(v42, v91);
                v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) > v90 * v90), 0)) {
                    v42 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0), v92, v91);
                }
            }
            local_e88 = v42;
            sub_1442d3060(a1, (uint32_t)v1, v45, &local_e88);
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_e48)));
        *(uint64_u *)&local_308[48] = 128;
        *(uint32_u *)&local_498[388] = 0;
        v95 = *(uint64_u *)&local_498[392];
        if (__builtin_expect(!!((uint64_t)local_308 != v95 && v95 != 0), 0)) {
            sub_144d9c130(v95);
        }
        *(uint32_u *)&local_498[384] = 6;
        *(uint64_u *)&local_498[392] = 0;
        ((void (*)(FD_ANYARGS))sub_144f67c80)(local_938,   &v96);
        v30 = (v96 & 0xffffffffffffff00) | *(uint8_t *)v28;
    }
    if (((uint8_t)v30 & 1) == 0) {
        return v30;
    }
    v97 = *(uint32_u *)(((char *)(v27)) + 156);
    v98 = v32->f0x50_8;
    v99 = *(uint64_u *)(((char *)(v27)) + 144);
    v100 = a1->f0x74_f32 + *(float_u *)(((char *)(v27)) + 152);
    sub_1442d2f90(a1, local_e48, (uint32_t)v1);
    v101 = (struct s_1442d2060_33 *)a1->f0x50_64;
    v102 = v101->f0x328_32;
    v103 = (uint64_t)v102 & 0x1ffff;
    if (v103 == 0x1ffff) {
        local_f28 = *(uint128_t *)(((char *)((void *)v101)) + 48);
    } else {
        v104 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v102 >> 17) & 0x1f) << 3))));
        if (v104 == NULL) {
            local_f28 = *(uint128_t *)(((char *)((void *)v101)) + 48);
        } else {
            v105 = *(uint32_u *)(v104->f0x28_64 + (v103 << 2));
            if (((v105 >> 17) & 0x3ff) != v102 >> 22) {
                local_f28 = *(uint128_t *)(((char *)((void *)v101)) + 48);
            } else {
                v106 = v104->f0x30_32;
                if ((v105 & v106) != v106) {
                    local_f28 = *(uint128_t *)(((char *)((void *)v101)) + 48);
                } else if (v104->f0x0_64 == 0) {
                    local_f28 = *(uint128_t *)(((char *)((void *)v101)) + 48);
                } else {
                    *(uint128_t *)local_938 = *(uint128_t *)(((char *)((void *)v101)) + 96);
                    sub_1417b1710(v102, v101->f0x330_64, ((struct s_140005a50_0 *)(&local_f28)), local_938);
                }
            }
        }
    }
    v107 = v_fsub32x4(*(uint128_t *)local_e48, local_f28);
    v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    if (!(10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))))) {
        v4 = (struct s_140315fb0_0 *)sub_1442d3180(a1);
    } else {
        v110 = (struct s_1442d2060_43 *)a1->f0x48_64;
        v111 = (uint32_t)v98 << 4;
        v112 = (struct s_1442d2060_44 *)v110->f0x28_64;
        v113 = (struct s_1442d2060_45 *)v110->f0x30_64;
        if (v113 == NULL) {
            v114 = *(uint32_u *)(((char *)((void *)v32)) + ((uint64_t)(v112->f0x40_32 == 0) << 2) + 28);
        } else {
            v115 = atomic_add32((uint64_t)&v113->f0x8_32, 1);
            v114 = *(uint32_u *)(((char *)((void *)v32)) + ((uint64_t)(v112->f0x40_32 == 0) << 2) + 28);
            v116 = atomic_add32((uint64_t)&v113->f0x8_32, 0xffffffff);
            if (v116 == 1) {
                VCALL(v113, 1)(v113, 10000.0f);
                v117 = atomic_add32((uint64_t)&v113->f0xc_32, 0xffffffff);
                if (v117 == 1) {
                    VCALL(v113, 2)(v113);
                }
            }
        }
        v118 = (struct s_1442d2060_43 *)a1->f0x48_64;
        v119 = v111 | 4;
        v120 = (struct s_1442d2060_44 *)v118->f0x28_64;
        v121 = (struct s_1442d2060_45 *)v118->f0x30_64;
        if (v121 == NULL) {
            v122 = *(uint32_u *)(((char *)((void *)v32)) + ((uint64_t)(v120->f0x40_32 != 0) << 2) + 36);
        } else {
            v123 = atomic_add32((uint64_t)&v121->f0x8_32, 1);
            v122 = *(uint32_u *)(((char *)((void *)v32)) + ((uint64_t)(v120->f0x40_32 != 0) << 2) + 36);
            v124 = atomic_add32((uint64_t)&v121->f0x8_32, 0xffffffff);
            if (v124 == 1) {
                VCALL(v121, 1)(v121);
                v125 = atomic_add32((uint64_t)&v121->f0xc_32, 0xffffffff);
                if (v125 == 1) {
                    VCALL(v121, 2)(v121);
                }
            }
        }
        v126 = v_shuffle32x4(v114, v122, 0, 4, 2, 3);
        sub_140a19030(((struct s_140a19030_0 *)(local_938)));
        *(uint64_u *)local_e98 = v99;
        *(float_u *)&local_e98[8] = v100;
        *(uint8_t *)&local_910[166] = (uint32_t)v1 != 0;
        *(uint32_u *)&local_e98[12] = v97;
        sub_1406becb0(local_938, local_e98);
        *(uint32_u *)&local_910[156] = v119;
        *(uint16_u *)&local_910[164] = 0;
        *(uint128_u *)&local_910[116] = insert128(0, (uint64_t)v_select32x4(v_fcmp_oeq32x4(v126, 0), u128(0x42c8000042c80000, 0x42c8000042c80000), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v126)), 64, 64);
        if (v32->f0x51_8 == 1) {
            local_ea8 = v31;
            sub_1424649b0(local_938, &local_ea8);
        }
        *(uint64_u *)&local_910[104] = *(uint64_u *)(((char *)(v27)) + 168);
        v4 = (struct s_140315fb0_0 *)sub_1451d3090(v4, ((struct s_140315ed0_1 *)(local_938)));
    }
    return (uint64_t)v4;
}

int32_t sub_1442d2cd0(struct s_1442d2cd0_0 *a1, void *a2, float a3, struct s_1442d2cd0_3 *a4, uint64_t a5)
{
    struct s_1442d2cd0_32 *v1;
    struct class_1462f7170 *v2;
    struct s_1442d2cd0_33 *v3, *v5;
    struct s_1442d2cd0_34 *v4, *v6;
    uint128_t v7, v8, v20;
    struct s_1442d2cd0_35 *v9;
    struct s_1442d2cd0_37 *v10, *v17, *v19;
    uint64_t v11, v12, v13, v14, v16;
    uint16_t v15;
    void *v18;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = (struct s_1442d2cd0_32 *)a5;
    v2 = (struct class_1462f7170 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    local_a8 = *(uint128_t *)a2;
    v3 = (struct s_1442d2cd0_33 *)a1->f0x8_64;
    v4 = (struct s_1442d2cd0_34 *)a1->f0x48_64;
    sub_1442d3280(v3->f0x58_32, v3->f0x5c_32, ((struct s_1400df830_33 *)(v4->f0x28_64)), ((struct s_140003fc0_36 *)(v4->f0x30_64)), ((uint64_t)(&local_98)), ((uint64_t)(&local_a8)), a3, 1);
    local_b8 = *(uint128_t *)a2;
    v5 = (struct s_1442d2cd0_33 *)a1->f0x8_64;
    v6 = (struct s_1442d2cd0_34 *)a1->f0x48_64;
    sub_1442d3280(v5->f0x58_32, v5->f0x5c_32, ((struct s_1400df830_33 *)(v6->f0x28_64)), ((struct s_140003fc0_36 *)(v6->f0x30_64)), ((uint64_t)(local_78)), ((uint64_t)(&local_b8)), a3, 0);
    local_c0 = (uint64_t)v2;
    v7 = local_98;
    v8 = *(uint32_u *)(a1->f0x8_64 + 96);
    v9 = (struct s_1442d2cd0_35 *)sub_144febb80(a4);
    local_88 = v7;
    local_68 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    sub_1453159b0(v9, &local_88, &local_68);
    a4->f0x618_64 = (uint64_t)v1;
    if (__builtin_expect(!!(v1->f0x20_32 == 3), 0)) {
        sub_144e71130(v1->f0x18_32);
        v1->f0x1e_16 = 0;
        v1->f0x20_32 = 0;
        v10 = (struct s_1442d2cd0_37 *)v1->f0x0_64;
        if (v10 == NULL) goto L_b8;
        memset(v10, 0, (uint32_t)v1->f0x1c_16 << 6);
        if (v1->f0x1c_16 != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = v1->f0x0_64 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < v1->f0x1c_16);
        }
    }
    v14 = v1->f0x0_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
    L_b8:
        sub_144ec6720();
        v15 = v1->f0x1c_16;
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_1442d2cd0_37 *)sub_144f97130(v16);
        if (__builtin_expect(!!(v15 != 0 && v17 != NULL), 1)) {
            v18 = ((char *)((void *)v17)) + v16;
            v19 = v17;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_1400d2070_32 *)(((char *)((void *)v19)) + 64));
            } while (v19 != v18);
        }
        v1->f0x0_64 = (uint64_t)v17;
        sub_144ec6670();
        v1->f0x24_8 = 1;
        v14 = v1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(a4->f0x0_64)), ((void *)(v14)), v1->f0x1c_16, 0);
    *(ptr_u *)(a4->f0x0_64 + 16) = v1;
    v9->f0x60_8 = 1;
    a4->f0x470_64 = 0x4002084;
    sub_1451ae770(a4, &local_c0, 1, 224);
    a4->f0x478_64 = 0x800000;
    a4->f0x480_64 = 0x80000;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)(v2))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v20);
    a4->f0x488_32 = v20;
    return sub_1400d0610(a4, 0);
}

void sub_1442d2f90(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = ((char *)(a1)) + ((uint64_t)a3 << 6);
    v2 = *(ptr_u *)(((char *)(v1)) + 168);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 144);
        return;
    }
    v3 = *(uint32_u *)(((char *)(v1)) + 144);
    v4 = *(uint128_t *)(((char *)(v2)) + 112);
    v5 = *(uint32_u *)(((char *)(v1)) + 148);
    v6 = *(uint32_u *)(((char *)(v1)) + 152);
    v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 64), v4)));
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    return;
}

void sub_1442d3060(void *a1, uint64_t a2, struct s_1442d3060_2 *a3, void *a4)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;
    struct s_1452dfd90_0 *v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (uint32_t)a2;
    v2 = ((char *)(a1)) + (v1 << 6);
    v3 = ((char *)(v2)) + 128;
    v4 = ((char *)(v2)) + 176;
    if (__builtin_expect(!!((*(uint8_t *)v4 & 1) == 0), 0)) {
        if (a3 == NULL || !(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1)) {
            v5 = ((char *)(v2)) + 168;
            if (*(uint64_u *)v5 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
                if (v6 != NULL) {
                    sub_1452dfd90(v6, v5);
                }
                *(uint64_u *)v5 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            } else {
                v1 = a2;
            }
        } else {
            sub_14546b690(((char *)(v2)) + 168, a3);
        }
        local_48 = *(uint128_t *)a4;
        sub_1442d3200(a1, v1, &local_48);
        *(uint128_t *)v3 = *(uint128_t *)(((char *)(v2)) + 144);
        *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
        *(uint32_u *)(((char *)(v2)) + 160) = *(uint32_u *)&g_14abbef40;
    } else {
        local_38 = *(uint128_t *)a4;
        sub_1442d3200(a1, (uint32_t)a2, &local_38);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v2)) + 144) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
    }
    return;
}

uint64_t sub_1442d3180(struct s_1442d3180_0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v4;
    struct s_1442d3180_33 *v3;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = (struct s_1442d3180_33 *)sub_144fa1860(v2);
    if ((int8_t)v3->f0xe44_8 < 0) {
        return (uint64_t)v3;
    }
    if ((a1->f0xb0_8 & 1) == 0 && (a1->f0xf0_8 & 1) == 0) {
        v4 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
        v3 = (struct s_1442d3180_33 *)sub_14531ddb0(v4);
        if (v3 != NULL) {
            return sub_14143b0f0(((struct s_1400cb560_0 *)(v3)), 1, 1, 0);
        }
    }
    return (uint64_t)v3;
}

void sub_1442d3200(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 6);
    v2 = *(ptr_u *)(((char *)(v1)) + 168);
    if (v2 == NULL) {
        *(uint128_t *)(((char *)(v1)) + 144) = *(uint128_t *)a3;
        return;
    }
    v3 = *(uint128_t *)(((char *)(v2)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)a3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)(v2)) + 64)), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)(v2)) + 80)), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)(v2)) + 96)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
    *(uint128_t *)(((char *)(v1)) + 144) = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    return;
}

void sub_1442d3280(uint128_t a1, uint128_t a2, struct s_1442d3280_2 *a3, struct s_1442d3280_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    float v1, v8;
    uint8_t v2;
    struct s_1442d3280_32 *v3;
    uint32_t v4, v5, v6, v7;

    v1 = as_f32(a7);
    v2 = a8;
    v3 = (struct s_1442d3280_32 *)a5;
    *(uint128_t *)v3 = *(uint128_t *)a6;
    if (v2 == 0) {
        a1 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v4 = a3->f0x40_32;
    } else {
        v5 = atomic_add32((uint64_t)&a4->f0x8_32, 1);
        v4 = a3->f0x40_32;
        v6 = atomic_add32((uint64_t)&a4->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(a4, 1)(a4);
            v7 = atomic_add32((uint64_t)&a4->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(a4, 2)(a4);
            }
        }
    }
    if (v4 == 0) {
        v8 = as_f32((uint32_t)a1) + v3->f0x8_f32;
    } else {
        v8 = as_f32((uint32_t)a1) + v1;
    }
    v3->f0x8_f32 = v8;
    return;
}
