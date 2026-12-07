#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf62b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7f00.h"
#include "americas/src/sub_story/game/task/ai_1406a7a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d2a650.h"

uint64_t sub_141bf62b0(uint32_t a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v5, v13, v17, v24, v31, v38, v39, v40, v41, v45, v46, v47, v48, v49, v50, v53, v54, v57,
        v58, v59, v60, v61, v63, v64, v65, v66, v67, v69, v70, v73, v74, v75, v76, v77, v85, v92, v95;
    struct s_141bf62b0_32 *v2;
    struct s_141bf62b0_33 *v3;
    uint16_t v4, v16;
    bool v6, v7, v18, v19, v35, v36, v42, v43, v44, v94;
    void *v8, *v9, *v12, *v20, *v21, *v25, *v30, *v34, *v51, *v55, *v71, *v79, *v80, *v87, *v93;
    uint8_t v10, v27, v37, v84;
    uint64_t v11, v14, v29, v83, v86, v88;
    struct s_141bf62b0_35 *v15;
    struct s_141bf62b0_36 *v22;
    struct s_141bf62b0_37 *v23;
    struct s_141bf62b0_38 *v26;
    float v28, v82;
    struct s_141bf62b0_39 *v32;
    struct s_141bf62b0_40 *v33;
    uint128_t v52, v56, v68, v72;
    struct s_141bf62b0_44 *v62, *v89;
    struct s_141bf62b0_42 *v78;
    struct s_141bf62b0_45 *v81;
    struct s_141bf62b0_47 *v90;
    struct s_141bf62b0_48 *v91;
    uint32_t local_6c;

    v1 = a1 & 0xffff;
    if (v1 == 0xffff) {
        return 0;
    }
    if (v1 > 4799) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = *(ptr_u *)((void *)v2 + ((uint64_t)v1 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = a1 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if ((v6 | v7) == 0) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    if ((int32_t)a2 < 0) {
        return 0;
    }
    v9 = v8 + (uint64_t)v5 * 52;
    if (*(uint8_t *)(v9 + 43) != 11) {
        return 0;
    }
    v10 = *(uint8_t *)(v9 + 44);
    if (v10 <= (uint32_t)a2) {
        return 0;
    }
    v11 = (uint32_t)*(int16_u *)(v9 + 38);
    v12 = *(ptr_u *)(*(uint64_u *)((void *)v2 + ((uint64_t)*(uint16_u *)(v9 + 20) << 3) + 3120) + 16);
    v13 = *(uint32_u *)(v12 + ((uint64_t)(uint32_t)(v11 + a2) << 5) + 4);
    v14 = (uint64_t)v13 & 0xffff;
    if (v14 == 0xffff || (uint32_t)v14 > 4799) {
        return 0;
    }
    v15 = *(ptr_u *)((void *)v2 + (v14 << 3) + 3120);
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15->f0x8_16;
    v17 = v13 >> 16;
    v18 = v16 != 0;
    v19 = v15->f0x48_16 != 0;
    if (v17 >= v16 || (v18 | v19) == 0) {
        return 0;
    }
    v20 = (void *)v15->f0x0_64;
    if (v20 == NULL) {
        return 0;
    }
    v21 = v20 + (uint64_t)v17 * 52;
    if (*(uint8_t *)(v21 + 43) != 11) {
        return 0;
    }
    if ((*(uint8_t *)(v9 + 13) & 1) != 0) {
        local_6c = a1;
        v22 = (struct s_141bf62b0_36 *)sub_1405d7f00(a1);
        if (v22 != NULL) {
            v23 = (struct s_141bf62b0_37 *)v22->f0x8_64;
            v24 = *(uint32_u *)(v21 + 20);
            v25 = (void *)v23->f0x20_64;
            v26 = (struct s_141bf62b0_38 *)sub_141d2ab90(v25, v23->f0x28_16, v24);
            if (v26 == NULL) {
                return 0;
            }
            v27 = v26->f0x8_32 == v24;
            v28 = 0.0f;
            goto L_b22;
        }
        v29 = v10;
        do {
            v30 = v12 + ((uint64_t)(uint32_t)v11 << 5);
            v31 = *(uint32_u *)(v30 + 4);
            v32 = (struct s_141bf62b0_39 *)sub_1405d7f00(v31);
            if (v32 == NULL) goto continue_141bf6474;
            v33 = (struct s_141bf62b0_40 *)v32->f0x8_64;
            v34 = (void *)v33->f0x20_64;
            v26 = (struct s_141bf62b0_38 *)sub_141d2ab90(v34, v33->f0x28_16, a1);
            if (v26 == NULL) {
                return 0;
            }
            v35 = v26->f0x8_32 == a1;
            v27 = v35;
            if (*(uint32_u *)(v21 + 20) != v31) {
                v28 = *(float_u *)((void *)v26 + 56) - (float)(int32_t)(uint32_t)*(uint8_t *)(v30 + 28);
                goto L_b22;
            }
            v28 = (float)(int32_t)(uint32_t)*(uint8_t *)(v30 + 28);
            v27 = !v35;
            goto L_b22;
        continue_141bf6474:
            v11 = (uint32_t)v11 + 1;
            v29 = v29 - 1;
        } while (v29 != 0);
        if ((*(uint8_t *)(v21 + 13) & 1) != 0) {
            v36 = *(uint32_u *)(v9 + 28) == *(uint32_u *)(v21 + 20);
            v37 = v36;
        } else {
            v38 = *(uint32_u *)(v21 + 24);
            v39 = *(uint32_u *)(v9 + 24);
            if (v38 != v39) {
                v40 = *(uint32_u *)(v9 + 28);
                v37 = v31;
            } else {
                v41 = *(uint32_u *)(v9 + 28);
                v37 = 1;
                if (*(uint32_u *)(v21 + 28) == v41) goto L_b30;
                v40 = v41;
            }
            if (v38 != v40) {
                v37 = 0;
            } else {
                v42 = *(uint32_u *)(v21 + 28) == v39;
                v37 = v42;
            }
        }
    } else if ((*(uint8_t *)(v21 + 13) & 1) != 0) {
        v43 = *(uint32_u *)(v9 + 28) == *(uint32_u *)(v21 + 20);
        v37 = v43;
    } else {
        v44 = (uint32_t)a2 == 1;
        v37 = v44;
    }
L_b30:
    v45 = v2->f0xb500_32;
    if (v45 == 0) {
        return 0;
    }
    v46 = *(uint32_u *)(v9 + 24);
    v47 = v45 - 1;
    v48 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
    v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
    v50 = (v49 >> 16) ^ v49;
    v51 = (void *)v2->f0xb510_64;
    v52 = (uint8_t)v50 & 0x7f;
    v53 = v50 >> 7;
    for (;;) {
        v54 = v53 & v47;
        v55 = v51 + (uint64_t)v54 * 144;
        v56 = *(uint128_t *)v55;
        v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v57 != 0) {
            v58 = (uint16_t)v57;
            do {
                v59 = ctz32(v58);
                if (*(uint32_u *)(v55 + ((uint64_t)v59 << 3) + 16) != v46) goto continue_141bf656d;
                v60 = (v54 << 4) | v59;
                if (v60 != -1) {
                    v61 = *(uint32_u *)(v51 + (uint64_t)(v60 >> 4) * 144 + ((uint64_t)(v59 & 0xf) << 3) + 20);
                    if (v61 != 0xfde8) {
                        v62 = (struct s_141bf62b0_44 *)((uint64_t)v61 * 60 + *(uint64_u *)(*(uint64_u *)v2->f0xb4f0_64 + 8));
                        goto break_b42;
                    }
                }
                v62 = NULL;
                goto break_b42;
            continue_141bf656d:
                v63 = (v58 - 1) & v58;
                v58 = v63;
            } while (v58 != 0);
        }
        if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) {
            v62 = NULL;
            break;
        }
        v53 = v54 + 1;
    }
break_b42:
    v64 = *(uint32_u *)(v9 + 28);
    v65 = ((v64 >> 16) ^ v64) * 0x85ebca6b;
    v66 = ((v65 >> 13) ^ v65) * 0xc2b2ae35;
    v67 = (v66 >> 16) ^ v66;
    v68 = (uint8_t)v67 & 0x7f;
    v69 = v67 >> 7;
    for (;;) {
        v70 = v69 & v47;
        v71 = v51 + (uint64_t)v70 * 144;
        v72 = *(uint128_t *)v71;
        v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v73 != 0) {
            v74 = (uint16_t)v73;
            do {
                v75 = ctz32(v74);
                if (*(uint32_u *)(v71 + ((uint64_t)v75 << 3) + 16) != v64) goto continue_141bf6636;
                v76 = (v70 << 4) | v75;
                if (v76 == -1) {
                    return 0;
                }
                v77 = *(uint32_u *)(v51 + (uint64_t)(v76 >> 4) * 144 + ((uint64_t)(v75 & 0xf) << 3) + 20);
                if (v77 == 0xfde8) {
                    return 0;
                }
                if (v62 == NULL) {
                    return 0;
                }
                v78 = (struct s_141bf62b0_42 *)v2->f0xb4f0_64;
                v79 = *(ptr_u *)(v78->f0x0_64 + 8);
                if (v79 == NULL) {
                    return 0;
                }
                v80 = v79 + (uint64_t)v77 * 60 + 20;
                v81 = NULL;
                v82 = (float)(int32_t)(uint32_t)*(uint16_u *)(v9 + 40);
                v83 = 500;
                for (;;) {
                    v84 = v62->f0x2c_8;
                    if (v84 != 0) {
                        v85 = *(uint32_u *)v80;
                        v86 = v62->f0x38_32;
                        v87 = *(ptr_u *)(v78->f0x8_64 + 8);
                        v88 = 1;
                        for (;;) {
                            v81 = v87 + (uint64_t)(uint32_t)(v86 + v88 - 1) * 20;
                            if (*(uint32_u *)v81 != v85) break;
                            if (v88 < v84) {
                                v88 = v88 + 1;
                            } else {
                                break;
                            }
                        }
                    }
                    v28 = v82 + (float)(int32_t)(uint32_t)v81->f0x4_16;
                    v82 = v28;
                    v89 = v79 + (uint64_t)v81->f0x2_16 * 60;
                    v90 = (struct s_141bf62b0_47 *)sub_1405d7f00(v89->f0x34_32);
                    if (v90 == NULL) goto continue_141bf6731;
                    v91 = (struct s_141bf62b0_48 *)v90->f0x8_64;
                    v92 = v62->f0x34_32;
                    v93 = (void *)v91->f0x20_64;
                    v26 = (struct s_141bf62b0_38 *)sub_141d2ab90(v93, v91->f0x28_16, v92);
                    if (v26 == NULL) {
                        return 0;
                    }
                    v94 = v26->f0x8_32 == v92;
                    v27 = v94;
                    if (v37 != 0) {
                        v28 = *(float_u *)((void *)v26 + 56) - v28;
                        goto L_b22;
                    }
                    v27 = !v94;
                    goto L_b22;
                continue_141bf6731:
                    if ((uint32_t)v83 > 1) {
                        v80 = (void *)v62 + 20;
                        v83 = (uint32_t)(v83 - 1);
                        v62 = v89;
                    } else {
                        break;
                    }
                }
                return 0;
            continue_141bf6636:
                v95 = (v74 - 1) & v74;
                v74 = v95;
            } while (v74 != 0);
        }
        if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) break;
        v69 = v70 + 1;
    }
    return 0;
L_b22:
    *(uint8_t *)a3 = v27;
    *(float_u *)a4 = v28;
    return (uint64_t)v26;
}
