#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453dea00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_1453dea00(uint32_t a1, void *a2)
{
    uint64_t v1, v4, v20, v21, v23, v24, v25, v38, v39, v49, v50;
    struct s_1453dea00_32 *v2;
    uint32_t v3, v7, v14, v16, v18, v19, v34, v36, v48, v69, v70;
    struct s_1453dea00_34 *v5;
    void *v6, *v9, *v27, *v29;
    struct s_1453dea00_35 *v8;
    float v10, v11, v12, v30, v31, v32, v54, v55, v56, v58, v60, v62, v63, v64, v65, v66, v67, v68;
    uint8_t v13, v15, v17, v33, v35, v37, v40, v41, v42, v43, v44, v45, v46, v51;
    struct s_1453dea00_33 *v22;
    struct s_1453dea00_36 *v26;
    struct s_1453dea00_37 *v28;
    struct s_1450bcf50_0 *v47;
    struct s_1453dea00_38 *v52;
    struct s_1453dea00_39 *v53;
    bool v57, v59, v61;
    uint8_t local_228[384];
    uint8_t local_a8[32];
    uint64_t local_88;
    uint8_t local_80[34];
    uint8_t local_58[16];

    v1 = sub_144d9fa40(a1);
    if (v1 == 0) {
        return NULL;
    }
    __chkstk();
    *(ptr_u *)&local_58[8] = local_228;
    *(uint64_u *)local_58 = 16;
    sub_145147110(v1, &local_88);
    v2 = *(ptr_u *)local_88;
    if (v2 != NULL) {
        do {
            sub_144da60a0(local_80, (void *)v2 + (uint64_t)v2->f0x78_32 * 48 + 128, 26, 0x38e3200c);
            if (*(uint8_t *)&local_80[33] != 0) goto continue_b4;
            v3 = *(uint32_u *)local_58;
            v4 = *(uint32_u *)&local_58[4];
            for (;;) {
                if (v3 == (uint32_t)v4) break;
                v5 = *(ptr_u *)&local_80[8];
                v6 = *(ptr_u *)&local_58[8];
                v7 = v4 + 1;
                v8 = (struct s_1453dea00_35 *)v5->f0x28_64;
                *(uint32_u *)&local_58[4] = v7;
                if (v6 != NULL) {
                    v9 = v6 + (uint64_t)(uint32_t)v4 * 24;
                    *(ptr_u *)v9 = v8;
                    *(ptr_u *)(v9 + 8) = (void *)v5 + 16;
                    v10 = v8->f0x48_f32;
                    v11 = v8->f0x4c_f32;
                    v12 = v5->f0x18_f32;
                    if (!(v11 > v10)) {
                        if (!(v10 > v11)) {
                            v13 = v10 == v12;
                            *(uint8_t *)(v9 + 16) = v13 & 1;
                        } else {
                            v14 = v_fcmp_ole32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v11)) | v_fcmp_ole32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v12));
                            v15 = v14;
                            *(uint8_t *)(v9 + 16) = v15 & 1;
                        }
                    } else {
                        v16 = v_fcmp_ole32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v11)) & v_fcmp_ole32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v12));
                        v17 = v16;
                        *(uint8_t *)(v9 + 16) = v17 & 1;
                    }
                }
                sub_144db7670(local_80);
                if (*(uint8_t *)&local_80[33] == 1) break;
                v4 = v7;
            }
        continue_b4:
            v2 = (struct s_1453dea00_32 *)v2->f0x210_64;
        } while (v2 != NULL);
        v18 = *(uint32_u *)&local_58[4];
        if (v18 != 0) {
            v19 = v18;
            v20 = v19;
            v21 = *(uint64_u *)&local_58[8];
            goto L_b43;
        }
    }
    v22 = (struct s_1453dea00_33 *)sub_144f124c0(v1, 0);
    if (v22 == NULL) {
    } else {
        sub_144da60a0(local_80, (void *)v22 + (uint64_t)v22->f0x78_32 * 48 + 128, 26, 0x38e3200c);
        if (*(uint8_t *)&local_80[33] != 1) {
            v23 = *(uint32_u *)local_58;
            v24 = 0;
            v25 = 16;
            for (; v23 != v24; ) {
                v26 = *(ptr_u *)&local_80[8];
                v27 = *(ptr_u *)&local_58[8];
                v24 = v24 + 1;
                v28 = (struct s_1453dea00_37 *)v26->f0x28_64;
                *(uint32_u *)&local_58[4] = v24;
                if (v27 != NULL) {
                    v29 = v27 + v25;
                    *(ptr_u *)(v29 - 16) = v28;
                    *(ptr_u *)(v29 - 8) = (void *)v26 + 16;
                    v30 = v28->f0x48_f32;
                    v31 = v28->f0x4c_f32;
                    v32 = v26->f0x18_f32;
                    if (!(v31 > v30)) {
                        if (!(v30 > v31)) {
                            v33 = v30 == v32;
                            *(uint8_t *)v29 = v33 & 1;
                        } else {
                            v34 = v_fcmp_ole32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v31)) | v_fcmp_ole32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v32));
                            v35 = v34;
                            *(uint8_t *)v29 = v35 & 1;
                        }
                    } else {
                        v36 = v_fcmp_ole32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v31)) & v_fcmp_ole32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v32));
                        v37 = v36;
                        *(uint8_t *)v29 = v37 & 1;
                    }
                }
                sub_144db7670(local_80);
                v25 = v25 + 24;
                if (*(uint8_t *)&local_80[33] != 0) {
                    v23 = (uint32_t)v24;
                    break;
                }
            }
            if ((uint32_t)v23 != 0) {
                v20 = (uint32_t)v23;
                v21 = *(uint64_u *)&local_58[8];
                goto L_b43;
            }
        }
    }
    v38 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v39 = v1 + v38;
    v40 = *(uint8_t *)(v39 + 24);
    if (v40 == 30) {
        v41 = *(uint8_t *)(v39 + 25);
        if (v41 != 30) {
            v42 = v41;
        } else {
            v43 = *(uint8_t *)(v39 + 26);
            if (v43 != 30) {
                v42 = v43;
            } else {
                v44 = *(uint8_t *)(v39 + 27);
                if (v44 != 30) {
                    v42 = v44;
                } else {
                    v45 = *(uint8_t *)(v39 + 28);
                    if (v45 != 30) {
                        v42 = v45;
                    } else {
                        v46 = *(uint8_t *)(v39 + 29);
                        if (v46 == 30) {
                            return NULL;
                        }
                        v42 = v46;
                    }
                }
            }
        }
    } else {
        v42 = v40;
    }
    v47 = *(ptr_u *)(v1 + ((uint64_t)v42 << 3) + 160);
    if (v47 == NULL) {
        return NULL;
    }
    *(ptr_u *)local_a8 = local_80;
    *(ptr_u *)&local_a8[8] = (void *)sub_1433b2710;
    *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_80 = local_58;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1450bcf50(v47, 0x38e3200c, local_a8);
    v48 = *(uint32_u *)&local_58[4];
    if (v48 == 0) {
        return NULL;
    }
    v20 = v48;
    v21 = *(uint64_u *)&local_58[8];
L_b43:
    v49 = v21 + v20 * 24;
    v50 = 0;
    do {
        if (v50 == 0) {
            v50 = v21;
            goto continue_b45;
        }
        v51 = *(uint8_t *)(v21 + 16);
        if (*(uint8_t *)(v50 + 16) != 1) {
            if (v51 != 0) {
                v50 = v21;
                goto continue_b45;
            }
        } else if (v51 == 0) goto continue_b45;
        if (*(float_u *)(*(uint64_u *)(v21 + 8) + 16) > *(float_u *)(*(uint64_u *)(v50 + 8) + 16)) {
            v50 = v21;
        }
    continue_b45:
        v21 = v21 + 24;
    } while (v21 != v49);
    if (v50 == 0) {
        return NULL;
    }
    v52 = *(ptr_u *)(v50 + 8);
    v53 = *(ptr_u *)v50;
    v54 = v53->f0x4c_f32;
    v55 = v53->f0x48_f32;
    v56 = v52->f0x8_f32;
    v57 = !(v54 >= v55);
    if (((0.0f > v52->f0xc_f32) | v57) == 0) {
        v58 = v54 - v55;
        v59 = v55 > v56;
        if (v59 || ((uint8_t)v_fcmp_uge32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v56)) & (uint8_t)v_fcmp_une32x4((uint128_t)as_u32(v58), 0) & 1) == 0) {
            if (v59) {
                v60 = 0.0f;
            } else {
                v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v54 < v56), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v58 == 0.0f), 0x3f800000, (uint128_t)as_u32((v56 - v55) / v58))));
            }
        } else {
            v60 = (v56 - v55) / v58;
        }
    } else {
        v61 = !(v55 > v56);
        if (v55 > v56 || v57 || v55 > v54) {
            if (v55 > v54) {
                v62 = v54 + 1.0f;
                if (!(v54 > v56)) {
                    v63 = v56;
                } else {
                    v63 = v56 + 1.0f;
                }
            } else {
                v63 = v56;
                v62 = v54;
            }
            if (v63 >= v55 && v62 >= v63) {
                v64 = v62 - v55;
                if (v64 != 0.0f) {
                    v65 = v63 - v55;
                    v60 = v65 / v64;
                    *(float_u *)a2 = v60;
                    return (void *)v53;
                }
            }
            if (!v57) {
                v55 = v55 + 1.0f;
            }
            v66 = v55 + v54;
            if (v57) {
                v67 = v56;
            } else {
                v67 = v56 + 1.0f;
            }
            v68 = v66 * 0.5f;
            if (v61) {
                v67 = v56;
            }
            v69 = -(int32_t)(v67 < v68);
            v70 = 0x3f800000;
        } else {
            if (v56 >= v55 && v54 >= v56) {
                v64 = v54 - v55;
                if (v64 != 0.0f) {
                    v65 = v56 - v55;
                    v60 = v65 / v64;
                    *(float_u *)a2 = v60;
                    return (void *)v53;
                }
            }
            v69 = -(int32_t)(v56 < (v55 + 1.0f + v54) * 0.5f);
            v70 = 0x3f800000;
        }
        v60 = as_f32(v69 & v70);
    }
    *(float_u *)a2 = v60;
    return (void *)v53;
}
