#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a143f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14156d030.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54d80.h"
#include "americas/src/sub_story/game/audio/audio_141fffdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14208b540.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145d3ba80.h"

void class_1463d21c0::vf11(struct s_141a143f0_1 *a2)
{
    struct s_141a143f0_33 *v1;
    struct s_141a143f0_34 *v2;
    void *v3, *v9, *v11, *v13, *v15, *v51, *v52, *v53, *v54, *v55, *v56, *v57;
    uint32_t v4, v5, v21, v28;
    struct s_141a143f0_35 *v6;
    uint8_t v7, v19, v27, v29, v30, v32, v59, v61;
    uint64_t v8, v20, v23, v25, v26, v31, v33, v40, v58;
    uint128_t v10, v12, v14, v16, v35, v37, v42, v44, v45, v46, v47, v48, v49, v50, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84;
    struct s_141a143f0_36 *v17;
    bool v18, v34, v41;
    struct s_141a143f0_40 *v22;
    struct s_141a143f0_39 *v24;
    struct s_141a143f0_41 *v36, *v39, *v43;
    struct s_141a143f0_43 *v38;
    struct s_141c54d80_0 *v60;
    uint8_t local_1c1;
    uint8_t local_1c0[24];
    uint8_t local_1a8[32];
    uint8_t local_188[144];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_141a143f0_33 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a143f0_34 *)a2->f0x30_64;
    sub_14095f180(((void *)(sub_144d9fa40(v2->f0x9c_32))), 1, 0);
    local_1c1 = a2->f0x2c_8 ^ 1;
    v3 = (void *)a2->f0x8_64;
    v4 = v1->f0x900_32;
    v5 = a2->f0x10_32;
    if (v4 != v5) {
        v6 = (struct s_141a143f0_35 *)sub_144e371c0(v2->f0x9c_32);
        if (v6 != NULL) {
            v6->f0x62_8 = 1;
        }
    } else if (a2->f0x28_8 == 0) {
        return;
    }
    v7 = *(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192);
    if (v7 == 255) {
        v8 = 0;
    } else {
        v8 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v7 << 3) + 16);
    }
    v9 = ((char *)((void *)v2)) + 64;
    v10 = *(uint128_t *)v9;
    v11 = ((char *)((void *)v2)) + 80;
    v12 = *(uint128_t *)v11;
    v13 = ((char *)((void *)v2)) + 96;
    v14 = *(uint128_t *)v13;
    v15 = ((char *)((void *)v2)) + 112;
    v16 = *(uint128_t *)v15;
    v1->f0x900_32 = a2->f0x10_32;
    v1->f0x908_64 = a2->f0x20_64;
    v17 = (struct s_141a143f0_36 *)sub_144e63d10(v2->f0x9c_32);
    v18 = v17 == NULL;
    if (!v18) {
        sub_143cae4e0(((void *)(*(uint64_u *)(v17->f0x860_64 + 8))));
    }
    *(uint64_u *)local_1c0 = v8;
    *(ptr_u *)&local_1c0[8] = v3;
    *(ptr_u *)&local_1c0[16] = a2;
    if (v5 > 4) {
        v19 = 0;
    } else {
        switch ((uint64_t)v5) {
        case 0:
            *(ptr_u *)local_188 = (void *)&g_1462f9ce8;
            *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[48] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_188[80] = 0;
            v20 = a2->f0x20_64;
            *(ptr_u *)local_f8 = (void *)&g_14669fb40;
            *(uint32_u *)&local_f8[8] = 0;
            *(uint64_u *)&local_f8[16] = v20;
            *(ptr_u *)&local_f8[24] = local_188;
            sub_1431a17e0(((struct s_1431a17e0_0 *)(local_1c0)), ((uint64_t)(local_f8)));
            sub_141fffdd0(local_1a8, v2);
            v21 = *(uint32_u *)local_1a8;
            if (v21 == 0) {
                v22 = NULL;
            } else {
                v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
                if (*(uint16_u *)(v23 + 8) != (uint16_t)(v21 >> 16)) {
                    v22 = NULL;
                } else {
                    v24 = ((struct s_141a143f0_39 *)(*(ptr_u *)v23));
                    if (v24 == NULL) {
                        v22 = NULL;
                    } else if ((v24->f0x154_8 & 1) == 0) {
                        v22 = NULL;
                    } else {
                        v22 = (struct s_141a143f0_40 *)v24->f0x48_64;
                        if (v22 != NULL) {
                            if (!(((uint32_t)28 >> (v22->f0x30_32 & 0x1f)) & 1)) {
                                v22 = NULL;
                            }
                        }
                    }
                }
            }
            v25 = v2->f0x38_64;
            v26 = ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf31()));
            v27 = (v25 != v26) | *(uint8_t *)&local_188[81];
            v28 = (v25 & 0xffffffffffffff00) | v27;
            *(ptr_u *)&local_1a8[24] = v22;
            v29 = v22 != NULL;
            if (!v18 && v22 != NULL) {
                v29 = (v17->f0x23b_8 & 0x40) == 0;
            }
            v30 = v27 & 1;
            v19 = v30;
            v31 = sub_1431a1a30(&local_1c1, v2, ((struct s_1431a1a30_2 *)(local_188)), a2->f0x14_32, a2->f0x18_32, 1, v30, v29);
            if (((~v27 | (uint8_t)v31) & 1) == 0) {
                v19 = *(uint8_t *)&local_188[80];
                v32 = (sub_14156d030(((struct s_1401f7500_45 *)(v17)), 1) & 0xffffffffffffff00) | 3;
            } else {
                v32 = 2 - v30;
            }
            v1->f0x910_8 = v32;
            if (v29 != 0) {
                sub_145d3ba80(v2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1a8[24])), *(uint64_u *)local_1a8);
            }
            break;
        case 1:
            *(ptr_u *)local_188 = (void *)&g_1462f9ce8;
            *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[48] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_188[80] = 0;
            v33 = a2->f0x20_64;
            *(ptr_u *)local_f8 = (void *)&g_14669fb40;
            *(uint32_u *)&local_f8[8] = 1;
            *(uint64_u *)&local_f8[16] = v33;
            *(ptr_u *)&local_f8[24] = local_188;
            sub_1431a17e0(((struct s_1431a17e0_0 *)(local_1c0)), ((uint64_t)(local_f8)));
            v34 = v4 != 3;
            if (v34) {
                v35 = 0;
            } else {
                v36 = (struct s_141a143f0_41 *)v2->f0x38_64;
                if (v36 == NULL || v36->f0x156_8 != 1) {
                    v35 = 0;
                } else {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v37);
                    sub_14026db50(local_1a8, v36, (uint32_t)(uint16_t)v37 | 0x10000);
                    v35 = *(uint128_t *)local_1a8;
                }
            }
            sub_1431a1a30(&local_1c1, v2, ((struct s_1431a1a30_2 *)(local_188)), a2->f0x14_32, a2->f0x18_32, 0, 0, 0);
            v38 = (struct s_141a143f0_43 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v38 != NULL) {
                v38->f0x140c_32 = 0;
                v38->f0x141c_32 = 0;
                *(uint128_t *)(((char *)((void *)v38)) + 4640) = 0;
            }
            v1->f0x910_8 = 2;
            if (v18) {
                v19 = 1;
            } else {
                sub_141728a50(v17);
                v17->f0xb79_8 = v17->f0xb79_8 & 0xef;
                v17->f0x904_32 = 0;
                if (v34) {
                    v19 = 1;
                } else {
                    v39 = (struct s_141a143f0_41 *)v2->f0x38_64;
                    if (v39 == NULL) {
                        v19 = 1;
                    } else if ((v39->f0x1a_8 & 0x20) != 0) {
                        v19 = 1;
                    } else {
                        local_d8 = v35;
                        sub_1401e3b80(v17, &local_d8);
                        v19 = 1;
                    }
                }
            }
            break;
        case 2:
            *(v256_u *)&local_188[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_188[80] = 0;
            *(ptr_u *)local_188 = (void *)&g_1463d2318;
            *(uint128_t *)&local_188[96] = 0;
            *(uint128_u *)&local_188[105] = 0;
            v40 = a2->f0x20_64;
            *(ptr_u *)local_f8 = (void *)&g_14669fb40;
            *(uint32_u *)&local_f8[8] = 2;
            *(uint64_u *)&local_f8[16] = v40;
            *(ptr_u *)&local_f8[24] = local_188;
            sub_1431a17e0(((struct s_1431a17e0_0 *)(local_1c0)), ((uint64_t)(local_f8)));
            v41 = v4 != 3;
            if (v41) {
                v42 = 0;
            } else {
                v43 = (struct s_141a143f0_41 *)v2->f0x38_64;
                if (v43 == NULL || v43->f0x156_8 != 1) {
                    v42 = 0;
                } else {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v44);
                    sub_14026db50(local_1a8, v43, (uint32_t)(uint16_t)v44 | 0x10000);
                    v42 = *(uint128_t *)local_1a8;
                }
            }
            sub_1431a1a30(&local_1c1, v2, ((struct s_1431a1a30_2 *)(local_188)), a2->f0x14_32, a2->f0x18_32, 0, 0, 0);
            if (!v18) {
                if (*(uint8_t *)&local_188[120] == 1) {
                    v45 = *(uint32_u *)&local_188[96];
                    v46 = *(uint32_u *)&local_188[100];
                    v47 = *(uint32_u *)&local_188[104];
                    v48 = *(uint32_u *)&local_188[108];
                    v49 = *(uint32_u *)&local_188[112];
                    v50 = *(uint32_u *)&local_188[116];
                    v51 = *(ptr_u *)(v17->f0x860_64 + 8);
                    v52 = ((char *)(v51)) + 112;
                    *(uint128_t *)v52 = v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v52, 0, 1, 2, 7);
                    v53 = ((char *)(v51)) + 128;
                    *(uint128_t *)v53 = v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v53, 0, 1, 2, 7);
                    v54 = ((char *)(v51)) + 144;
                    *(uint128_t *)v54 = v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v54, 0, 1, 2, 7);
                    v55 = ((char *)(v51)) + 160;
                    *(uint128_t *)v55 = v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v55, 0, 1, 2, 7);
                    v56 = ((char *)(v51)) + 176;
                    *(uint128_t *)v56 = v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)v56, 0, 1, 2, 7);
                    v57 = ((char *)(v51)) + 192;
                    *(uint128_t *)v57 = v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)v57, 0, 1, 2, 7);
                }
                if (v41) {
                    sub_141728a50(v17);
                } else {
                    local_c8 = v42;
                    sub_1401e3b80(v17, &local_c8);
                    sub_14208b540(v17, 1.0f, 1000.0f, 0.0);
                    sub_143ca5090(v17, __noarg, __noarg, __noarg);
                }
            }
            v1->f0x910_8 = 1;
            v19 = 1;
            break;
        case 3:
            if (v4 == 3) {
                if ((uint8_t)(v1->f0x910_8 == 3) != a2->f0x29_8) {
                    return;
                }
            }
            *(ptr_u *)local_f8 = (void *)&g_1461981b8;
            v58 = a2->f0x20_64;
            *(ptr_u *)local_188 = (void *)&g_14669fb40;
            *(uint32_u *)&local_188[8] = 3;
            *(uint64_u *)&local_188[16] = v58;
            *(ptr_u *)&local_188[24] = local_f8;
            sub_1431a17e0(((struct s_1431a17e0_0 *)(local_1c0)), ((uint64_t)(local_188)));
            if (a2->f0x2a_8 != 0) {
                v19 = 0;
            } else {
                v59 = a2->f0x29_8;
                v60 = (struct s_141c54d80_0 *)sub_1450f21c0(v2->f0x9c_32);
                if (v59 != 1) {
                    v61 = 3;
                    if (v60 != NULL) {
                        sub_141c54ca0(v60, a2->f0x14_32);
                    }
                } else {
                    v61 = 2;
                    if (v60 != NULL) {
                        v62 = a2->f0x14_32;
                        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        sub_142d92900(v60, v62);
                    }
                }
                v1->f0x910_8 = v61;
                v19 = 0;
            }
            break;
        case 4:
            if (!v18) {
                sub_141728a50(v17);
            }
            v1->f0x910_8 = 0;
            v19 = 0;
            break;
        default:
            __unreachable();
        }
    }
    v63 = *(uint128_t *)v15;
    *(uint128_t *)&local_188[128] = v_sub16x8(v16, v63);
    v64 = v_shuffle32x4(v_fsub32x4(v16, v63), *(uint128_u *)&local_188[128], 0, 1, 2, 7);
    v65 = *(uint128_t *)v9;
    v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v67 = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v64);
    v68 = *(uint128_t *)v11;
    v69 = *(uint128_t *)v13;
    *(ptr_u *)local_188 = (void *)&g_1463d2320;
    v70 = v_shuffle32x4(v68, 0, 0, 4, 1, 5);
    v71 = v_shuffle32x4(v_fmul32x4(v69, v67), 0, 0, 1, 2, 7);
    v72 = v_shuffle32x4(v65, v69, 0, 4, 1, 5);
    v73 = v_shuffle32x4(v_fmul32x4(v67, v65), 0, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v_fmul32x4(v67, v68), 0, 0, 1, 2, 7);
    v75 = v_shuffle32x4(v_shuffle32x4(v65, v69, 2, 6, 3, 7), v_shuffle32x4(v68, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v76 = v_shuffle32x4(v72, v70, 0, 4, 1, 5);
    v77 = v_shuffle32x4(v72, v70, 2, 6, 3, 7);
    v78 = (uint32_t)v10;
    v79 = v_fadd32x4(v_shuffle32x4(v73, v74, 0, 2, 4, 6), v_shuffle32x4(v73, v74, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v68, v_shuffle32x4(v69, v68, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v81 = (uint32_t)v12;
    *(uint128_t *)&local_188[16] = v_fmuladd32x4(v75, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v76, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
    v82 = (uint32_t)v14;
    *(uint128_t *)&local_188[32] = v_fmuladd32x4(v75, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v76, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
    v83 = v_fadd32x4(v_shuffle32x4(v71, v74, 0, 2, 4, 6), v_shuffle32x4(v71, v74, 1, 3, 5, 7));
    *(uint128_t *)&local_188[48] = v_fmuladd32x4(v75, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v76, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
    v84 = rcpps(v80);
    *(uint128_t *)&local_188[64] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84), v_fadd32x4(v_shuffle32x4(v79, v83, 0, 2, 4, 6), v_shuffle32x4(v79, v83, 1, 3, 5, 7)));
    *(uint32_u *)&local_188[80] = v4;
    *(uint32_u *)&local_188[84] = v5;
    *(uint8_t *)&local_188[88] = v19;
    sub_1431a17e0(((struct s_1431a17e0_0 *)(local_1c0)), ((uint64_t)(local_188)));
    return;
}
