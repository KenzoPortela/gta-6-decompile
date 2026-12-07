#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142081f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int32_t sub_142081f90(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_142081f90_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v14, v17, v20, v22, v23, v24, v30, v35, v36, v42, v45, v46, v50, v59,
        v60, v64, v70;
    uint64_t v3, v10, v11, v12, v16, v18, v25, v26, v27, v28, v37, v38, v40, v47, v48, v49, v54, v55,
        v56, v57, v58, v61, v65, v67, v68, v69, v72;
    struct s_142081f90_33 *v4;
    void *v6, *v13, *v21, *v31, *v32, *v39, *v41, *v43, *v52, *v71;
    struct s_142081f90_34 *v15;
    struct s_142081f90_35 *v19;
    struct s_142081f90_36 *v29;
    struct s_142081f90_37 *v33;
    struct s_142081f90_38 *v34;
    struct s_1407cd470_1 *v44;
    bool v51;
    struct s_142081f90_39 *v53;
    uint8_t v62, v63;
    struct s_140aeb590_16 *v66, *v74;
    struct s_142081f90_40 *v73;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c4[76];
    uint8_t local_78[17];
    uint64_t local_60;
    uint128_t local_58;

    *(uint64_u *)&local_c4[68] = a2;
    if (a2 == 0) {
        return 0;
    }
    local_58 = *(uint128_u *)a1;
    v1 = (struct s_142081f90_32 *)sub_140d36970(&local_58);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    *(uint64_u *)&local_c4[60] = a3;
    v3 = sub_144fc04a0(v2);
    if (v3 == 0) {
        return 0;
    }
    sub_140004b40(&g_1492c73e8);
    v4 = (struct s_142081f90_33 *)sub_144e28f80(v3);
    v5 = v4->f0x0_32;
    v6 = (void *)v4->f0x8_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 272;
    v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v11 == v10) {
        sub_144d9dab0(&g_1492c73e8);
        return 0;
    }
    *(uint64_u *)&local_c4[12] = v10 + 16;
    v12 = v11 + 16;
    for (;;) {
        v13 = v6 + v12;
        v14 = *(uint32_u *)v13;
        if (v14 != 0x1ffff) {
            v15 = *(ptr_u *)&g_14abb6918;
            v16 = v14 & 0x1ffff;
            *(uint64_u *)&local_c4[44] = v16;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v16 << 2));
            if ((~v17 & v15->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                v18 = v15->f0x0_64;
                *(uint64_u *)&local_c4[52] = v18;
                if (v18 != 0) {
                    v19 = *(ptr_u *)(v13 + 8);
                    if (v19 != NULL) {
                        v20 = v19->f0x0_32;
                        v21 = (void *)v19->f0x8_64;
                        v22 = v20 << 4;
                        if (v22 == 0) {
                            v23 = 0;
                        } else {
                            v23 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                                v24 = v23 + 1;
                                if (v22 == v24) {
                                    v23 = v22;
                                    break;
                                }
                                v23 = v24;
                            }
                        }
                        local_cc = v22;
                        local_d0 = v23;
                        v25 = (uint64_t)(v20 & 0xfffffff) * 272;
                        v26 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4);
                        if (v26 != v25) {
                            v27 = v15->f0x8_32;
                            *(ptr_u *)&local_c4[4] = v21;
                            *(uint64_u *)&local_c4[20] = v25 + 16;
                            *(uint64_u *)&local_c4[28] = -v22;
                            *(uint64_u *)&local_c4[36] = v27;
                            v28 = v26 + 16;
                            do {
                                v29 = *(ptr_u *)(v21 + v28 + 8);
                                if (v29 != NULL) {
                                    v30 = v29->f0x4_32;
                                    if (v30 != 0) {
                                        v31 = (void *)v29->f0x8_64;
                                        v32 = v31 + ((uint64_t)v30 << 3);
                                        local_c8 = *(uint32_u *)(*(uint64_u *)&local_c4[4] + v28);
                                        do {
                                            v33 = *(ptr_u *)v31;
                                            if (v33 == NULL || v33->f0x118_64 != *(uint64_u *)&local_c4[68]) goto continue_b39;
                                            sub_144f61f00(local_c4);
                                            v34 = (struct s_142081f90_38 *)sub_144f61f30(*(uint32_u *)local_c4);
                                            local_60 = 0x3a3787cb7465f00c;
                                            v35 = v34->f0x248_32;
                                            if (v35 != 0) {
                                                v36 = v35 - 1;
                                                v37 = v34->f0x250_64;
                                                v38 = v36 & 0x7465f00c;
                                                v39 = (void *)(v37 + (v38 << 4));
                                                v40 = *(uint64_u *)v39;
                                                if (v40 != 0 && v40 != 0x3a3787cb7465f00c) {
                                                    v41 = (void *)(v37 + 16);
                                                    do {
                                                        v38 = (uint32_t)(((v38 << 4) + (uint64_t)v41 - v37) >> 4) & v36;
                                                        v39 = (void *)(v37 + (v38 << 4));
                                                        v40 = *(uint64_u *)v39;
                                                    } while (v40 != 0x3a3787cb7465f00c && v40 != 0);
                                                }
                                                if (v40 != 0) {
                                                    v42 = ((uint64_t)v39 - v37) >> 4;
                                                    for (;;) {
                                                        if (v35 == v42) break;
                                                        v43 = (void *)(v37 + ((uint64_t)v42 << 4));
                                                        if (*(uint64_u *)v43 == 0) goto continue_14208227e;
                                                        if (v42 == v35) break;
                                                        v44 = *(ptr_u *)(v43 + 8);
                                                        if (v44 != NULL) goto break_b54;
                                                        goto continue_b39;
                                                    continue_14208227e:
                                                        v42 = v42 + 1;
                                                    }
                                                }
                                            }
                                            v44 = (struct s_1407cd470_1 *)sub_140c275f0(v34->f0x270_64, 0x3a3787cb7465f00c);
                                            if (v44 == NULL) goto continue_b39;
                                            sub_140c27880((void *)v34 + 584, local_78, &local_60);
                                            if (*(uint8_t *)&local_78[16] != 1) goto break_b54;
                                            *(ptr_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 4) + 8) = v44;
                                            goto break_b54;
                                        continue_b39:
                                            v31 = v31 + 8;
                                        } while (v31 != v32);
                                    }
                                }
                                v45 = local_cc;
                                v46 = local_d0;
                                v47 = *(uint64_u *)&local_c4[28];
                                v21 = *(ptr_u *)&local_c4[4];
                                if (v46 == v45) {
                                    v48 = v45;
                                    goto continue_b47;
                                }
                                v48 = v46 + 1;
                                for (;;) {
                                    if ((uint32_t)v48 < v45 && !sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)((uint32_t)v48 >> 4) * 272 + ((uint32_t)v48 & 0xf)))) break;
                                    if ((uint32_t)(v47 + v48 + 1) == 1) {
                                        v48 = v45;
                                        break;
                                    }
                                    v48 = (uint32_t)v48 + 1;
                                }
                            continue_b47:
                                v49 = *(uint64_u *)&local_c4[20];
                                local_d0 = v48;
                                v28 = (uint64_t)((uint32_t)v48 >> 4) * 272 + (uint8_t)((uint32_t)v48 << 4) + 16;
                            } while (v28 != v49);
                        }
                    }
                }
            }
        }
        if (v8 == v7) {
            v50 = v7;
            goto continue_b49;
        }
        v50 = v8 + 1;
        for (;;) {
            v51 = v50 == v7;
            if (v50 >= v7) {
                if (v51) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) goto continue_b49;
            v50 = v50 + 1;
        }
        v50 = v7;
    continue_b49:
        v12 = (uint64_t)(v50 >> 4) * 272 + (uint8_t)(v50 << 4) + 16;
        if (v12 == *(uint64_u *)&local_c4[12]) {
            sub_144d9dab0(&g_1492c73e8);
            return 0;
        }
        v8 = v50;
    }
break_b54:
    v52 = (void *)(*(uint64_u *)&local_c4[52] + (uint32_t)*(uint64_u *)&local_c4[36] * *(uint32_u *)&local_c4[44]);
    sub_1407cd470(local_78, v44);
    v53 = *(ptr_u *)local_78;
    v54 = *(uint64_u *)&local_c4[60];
    *(ptr_u *)v54 = v53;
    v55 = *(uint64_u *)&g_14abce178;
    if (v55 <= (uint64_t)v53) {
        if (v55 + 0x1fffff >= (uint64_t)v53) {
            v56 = *(uint64_u *)&g_14abce1e8;
            v57 = v54 - v56;
            if (((v57 > 0xffffff) | (v54 < v56)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v57 >> 9)) = 1;
                v53 = *(ptr_u *)v54;
            }
        }
    }
    sub_1402a6520(v52, (void *)v53 + 12, 2);
    v53->f0x8_32 = local_c8;
    v53->f0x1c_32 = v33->f0xd0_32;
    v53->f0x4c_32 = v33->f0xd4_32;
    *(uint128_t *)((void *)v53 + 40) = *(uint128_t *)((void *)v33 + 256);
    v53->f0x38_32 = v33->f0x110_32;
    v58 = sub_145351dc0(&g_14ab5cdc0, 1970);
    v59 = v33->f0xf0_32;
    v53->f0x44_32 = (uint32_t)v58 - v59;
    v60 = v33->f0xe8_32;
    v61 = sub_145351dc0(&g_14ab5cdc0, 1970);
    v53->f0x48_32 = v60 - (uint32_t)v61;
    v53->f0x3c_f32 = (float)(int64_t)(uint64_t)(v60 - v59);
    v62 = v33->f0xb8_8;
    v53->f0x40_8 = v62;
    if (v62 == 0) {
        v63 = v33->f0x6e_8 == 0 ? (uint32_t)(v33->f0xb0_8 & 1) : 1;
    } else {
        v63 = 1;
    }
    v53->f0x41_8 = v63;
    v53->f0x50_8 = v33->f0x128_8;
    v64 = v33->f0x4_32;
    if (v64 == 0) {
        v65 = v59;
        sub_144d9dab0(&g_1492c73e8);
        return (v65 & 0xffffffffffffff00) | 1;
    }
    v66 = (struct s_140aeb590_16 *)sub_140aeb590(0, v64, &g_14abc4288);
    v53->f0x20_64 = (uint64_t)v66;
    v67 = *(uint64_u *)&g_14abce178;
    if (v67 <= (uint64_t)v66 && v67 + 0x1fffff >= (uint64_t)v66) {
        v68 = *(uint64_u *)&g_14abce1e8;
        v69 = (uint64_t)&v53->f0x20_64 - v68;
        if ((uint64_t)&v53->f0x20_64 >= v68 && v69 <= 0xffffff) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v69 >> 9)) = 1;
            v66 = (struct s_140aeb590_16 *)v53->f0x20_64;
        }
    }
    if (v66 == NULL) {
        v65 = v59;
        sub_144d9dab0(&g_1492c73e8);
        return (v65 & 0xffffffffffffff00) | 1;
    }
    v70 = v33->f0x4_32;
    if (v70 == 0) {
        v65 = v70;
        sub_144d9dab0(&g_1492c73e8);
        return (v65 & 0xffffffffffffff00) | 1;
    }
    v71 = (void *)v33->f0x8_64;
    v65 = (uint64_t)v70 << 3;
    v72 = 0;
    do {
        v73 = *(ptr_u *)(v71 + v72);
        if (v73 != NULL) {
            v74 = (struct s_140aeb590_16 *)v53->f0x20_64;
            *(uint32_u *)local_78 = v73->f0x8_32;
            sub_140e5eee0(v74, local_78);
        }
        v72 = v72 + 8;
    } while (v65 != v72);
    sub_144d9dab0(&g_1492c73e8);
    return (v65 & 0xffffffffffffff00) | 1;
}
