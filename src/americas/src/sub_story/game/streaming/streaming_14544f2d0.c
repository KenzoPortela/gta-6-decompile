#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f2d0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/network/network_140c2a520.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/task/ai_14483ab50.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/animation/animation_145358a00.h"
#include "americas/src/sub_story/game/animation/animation_1456e7c10.h"

void sub_14544f2d0(struct s_14544f2d0_0 *a1, uint64_t a2)
{
    struct s_14544f2d0_33 *v1;
    int32_t v2;
    uint8_t v3, v10, v13, v15, v22;
    uint64_t v4, v7, v8, v12, v16, v18, v20, v21, v24, v25, v26, v27, v34, v35, v39, v40, v41, v42, v49,
        v50, v54, v56, v57, v60, v61, v62, v63, v70, v71, v76, v77, v78, v86, v87, v91, v93, v94, v95,
        v97, v100, v101, v102, v104;
    uint32_t v5, v19, v32, v37, v47, v52, v55, v68, v73, v84;
    void *v6, *v9, *v14, *v33, *v36, *v48, *v51, *v69, *v72, *v85, *v88, *v90, *v96, *v103;
    bool v11, v58;
    uint16_t v17, v23, v28, v29, v30, v31, v38, v43, v44, v45, v46, v53, v59, v64, v65, v66, v67, v75,
        v80, v81, v82, v83, v89, v92, v98, v99, v105;
    struct s_140c2a520_0 *v74;
    struct s_14544f2d0_34 *v79;
    uint128_t local_80;
    uint64_t local_68;
    uint8_t local_60[32];

    local_68 = a2;
    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x80_64 + 536);
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        v3 = v1->f0x8_8;
        v4 = v2 != 1 ? v2 + (uint64_t)v1 : 0;
        sub_14508a0f0(v1, local_60);
        if (v3 != 0) {
            v5 = *(uint32_u *)&local_60[8];
            v6 = *(ptr_u *)local_60;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v4 + (v8 << 4));
                v10 = *(uint8_t *)(v9 + 14);
                v11 = v10 > 3;
                if (v11 || v5 == 0) goto continue_b11;
                v12 = 0;
                v13 = 0;
                do {
                    v14 = v6 + v12;
                    if (v8 == *(uint8_t *)(v14 + 1)) {
                        v15 = *(uint8_t *)v14;
                        v13 = v13 | ((uint8_t)((uint64_t)0x1400010000000 >> (v15 & 0x3f)) & (v15 < 49));
                    }
                    v12 = v12 + 8;
                } while (v7 != v12);
                if ((v13 & 1) == 0 || v11) goto continue_b11;
                v16 = ((uint64_t)*(uint32_u *)v9 << 32) | *(uint32_u *)(v9 + 4);
                switch ((uint64_t)v10) {
                case 0:
                    sub_145147b60(local_68, v16, 2);
                    break;
                case 1:
                    sub_14483ab50(local_68, v16, 2);
                    break;
                case 2:
                    sub_140c2a520(local_68, v16, 2);
                    break;
                case 3:
                    sub_145358a00(local_68, v16, 2);
                    break;
                default:
                    __unreachable();
                }
            continue_b11:
                v8 = v8 + 1;
            } while (v8 != v3);
        }
    }
    v17 = a1->f0x106_16;
    if (v17 != 0) {
        v18 = a1->f0x104_16;
        if (((uint32_t)v17 << 4) + v18 > a1->f0xa0_64) {
            v19 = 0;
            v20 = 0;
        } else {
            v21 = v18 + a1->f0x98_64;
            v22 = (uint8_t)v21 & 7;
            v19 = v22 != 0 ? 0 : (uint32_t)v17;
            v20 = v22 == 0 ? v21 : 0;
        }
    } else {
        v19 = 0;
        v20 = 0;
    }
    v23 = a1->f0xda_16;
    if (v23 != 0) {
        v24 = a1->f0xd8_16;
        v25 = (uint32_t)v23 << 4;
        if (v25 + v24 <= a1->f0xa0_64) {
            v26 = v24 + a1->f0x98_64;
            if (((uint8_t)v26 & 3) == 0) {
                v27 = v25 + v26;
                for (;;) {
                    v28 = *(uint16_u *)(v26 + 8);
                    v29 = *(uint16_u *)(v26 + 10);
                    v30 = a1->f0xdc_16;
                    v31 = a1->f0xde_16;
                    local_80 = *(uint128_u *)&a1->f0x98_64;
                    sub_14508efc0(local_60, v28, v29, v30, v31, __unset(stack_30), __unset(stack_38));
                    v32 = *(uint32_u *)&local_60[8];
                    if (v32 != 0) {
                        v33 = *(ptr_u *)local_60;
                        v34 = ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4);
                        v35 = 0;
                        do {
                            v36 = v33 + v35;
                            if ((*(uint16_u *)(v36 + 18) & 3) != 2) goto continue_b38;
                            v37 = (uint32_t)*(uint16_u *)(v36 + 20) & 0x7fff;
                            if (v19 > v37) {
                                sub_145358a00(local_68, (uint64_t)*(uint32_u *)(v20 + (v37 << 4) + 8) | 0x2deefadd00000000, 2);
                            }
                        continue_b38:
                            v35 = v35 + 24;
                        } while (v34 != v35);
                    }
                    v26 = v26 + 16;
                    if (v26 == v27) break;
                }
            }
        }
    }
    v38 = a1->f0xe2_16;
    if (v38 != 0) {
        v39 = a1->f0xe0_16;
        v40 = (uint32_t)v38 << 4;
        if (v40 + v39 <= a1->f0xa0_64) {
            v41 = v39 + a1->f0x98_64;
            if (((uint8_t)v41 & 3) == 0) {
                v42 = v40 + v41;
                for (;;) {
                    v43 = *(uint16_u *)(v41 + 12);
                    v44 = *(uint16_u *)(v41 + 14);
                    v45 = a1->f0xe4_16;
                    v46 = a1->f0xe6_16;
                    local_80 = *(uint128_u *)&a1->f0x98_64;
                    sub_1456e7c10(local_60, v43, v44, v45, v46, __unset(stack_30), __unset(stack_38));
                    v47 = *(uint32_u *)&local_60[8];
                    if (v47 != 0) {
                        v48 = *(ptr_u *)local_60;
                        v49 = ((uint64_t)v47 << 2) + ((uint64_t)v47 << 4);
                        v50 = 0;
                        do {
                            v51 = v48 + v50;
                            if ((*(uint16_u *)(v51 + 14) & 3) != 2) goto continue_b51;
                            v52 = (uint32_t)*(uint16_u *)(v51 + 16) & 0x7fff;
                            if (v19 > v52) {
                                sub_145358a00(local_68, (uint64_t)*(uint32_u *)(v20 + (v52 << 4) + 8) | 0x2deefadd00000000, 2);
                            }
                        continue_b51:
                            v50 = v50 + 20;
                        } while (v49 != v50);
                    }
                    v41 = v41 + 16;
                    if (v41 == v42) break;
                }
            }
        }
    }
    v53 = a1->f0x102_16;
    if (v53 != 0) {
        v54 = a1->f0x100_16;
        if (((uint32_t)v53 << 4) + v54 > a1->f0xa0_64) {
            v55 = 0;
            v56 = 0;
        } else {
            v57 = v54 + a1->f0x98_64;
            v58 = ((uint8_t)v57 & 7) != 0;
            v55 = v58 ? 0 : (uint32_t)v53;
            v56 = v58 ? 0 : v57;
        }
    } else {
        v55 = 0;
        v56 = 0;
    }
    v59 = a1->f0xea_16;
    if (v59 != 0) {
        v60 = a1->f0xe8_16;
        v61 = (uint32_t)v59 << 4;
        if (v61 + v60 <= a1->f0xa0_64) {
            v62 = v60 + a1->f0x98_64;
            if (((uint8_t)v62 & 3) == 0) {
                v63 = v61 + v62;
                for (;;) {
                    v64 = *(uint16_u *)(v62 + 10);
                    v65 = *(uint16_u *)(v62 + 12);
                    v66 = a1->f0xec_16;
                    v67 = a1->f0xee_16;
                    local_80 = *(uint128_u *)&a1->f0x98_64;
                    sub_1401d0060(local_60, v64, v65, v66, v67, __unset(stack_30), __unset(stack_38));
                    v68 = *(uint32_u *)&local_60[8];
                    if (v68 != 0) {
                        v69 = *(ptr_u *)local_60;
                        v70 = 0;
                        v71 = ((uint64_t)v68 << 2) + ((uint64_t)v68 << 4);
                        do {
                            v72 = v69 + v70;
                            if ((*(uint16_u *)(v72 + 14) & 3) != 2) goto continue_b29;
                            v73 = (uint32_t)*(uint16_u *)(v72 + 16) & 0x7fff;
                            if (v55 > v73) {
                                *(ptr_u *)&local_60[16] = v69;
                                v74 = (struct s_140c2a520_0 *)local_68;
                                *(uint64_u *)&local_60[24] = v71;
                                sub_140c2a520(v74, (uint64_t)*(uint32_u *)(v56 + (v73 << 4) + 8) | 0x2deefadd00000000, 2);
                                v71 = *(uint64_u *)&local_60[24];
                                v69 = *(ptr_u *)&local_60[16];
                            }
                        continue_b29:
                            v70 = v70 + 20;
                        } while (v71 != v70);
                    }
                    v62 = v62 + 16;
                    if (v62 == v63) break;
                }
            }
        }
    }
    v75 = a1->f0xf2_16;
    if (v75 != 0) {
        v76 = a1->f0xf0_16;
        v77 = (uint64_t)v75 * 20;
        if (v76 + v77 <= a1->f0xa0_64) {
            v78 = v76 + a1->f0x98_64;
            *(uint64_u *)&local_60[16] = v78;
            if (((uint8_t)v78 & 3) == 0) {
                *(uint64_u *)&local_60[24] = *(uint64_u *)&local_60[16] + v77;
                for (;;) {
                    v79 = *(ptr_u *)&local_60[16];
                    v80 = v79->f0xc_16;
                    v81 = v79->f0xe_16;
                    v82 = a1->f0xf4_16;
                    v83 = a1->f0xf6_16;
                    local_80 = *(uint128_u *)&a1->f0x98_64;
                    sub_14428cee0(local_60, v80, v81, v82, v83, __unset(stack_30), __unset(stack_38));
                    v84 = *(uint32_u *)&local_60[8];
                    if (v84 != 0) {
                        v85 = *(ptr_u *)local_60;
                        v86 = ((uint64_t)v84 << 3) + ((uint64_t)v84 << 4);
                        v87 = 0;
                        do {
                            v88 = v85 + v87;
                            if ((*(uint16_u *)(v88 + 18) & 3) != 2) goto continue_b71;
                            v89 = *(uint16_u *)(v88 + 16);
                            if (v89 == 0xffff) goto continue_b71;
                            if (v19 <= v89) goto continue_b71;
                            v90 = v88 + 20;
                            if (v55 > ((uint32_t)*(uint16_u *)v90 & 0x7fff)) {
                                sub_145358a00(local_68, (uint64_t)*(uint32_u *)(v20 + ((uint32_t)v89 << 4) + 8) | 0x2deefadd00000000, 2);
                                sub_140c2a520(local_68, (uint64_t)*(uint32_u *)(v56 + (((uint32_t)*(uint16_u *)v90 & 0x7fff) << 4) + 8) | 0x2deefadd00000000, 2);
                            }
                        continue_b71:
                            v87 = v87 + 24;
                        } while (v86 != v87);
                    }
                    v91 = *(uint64_u *)&local_60[16] + 20;
                    *(uint64_u *)&local_60[16] = v91;
                    if (v91 == *(uint64_u *)&local_60[24]) break;
                }
            }
        }
    }
    v92 = a1->f0xfa_16;
    if (v92 != 0) {
        v93 = a1->f0xf8_16;
        v94 = (uint32_t)v92 << 3;
        if (v94 + v93 <= a1->f0xa0_64) {
            v95 = a1->f0x98_64 + v93;
            if (((uint8_t)v95 & 3) == 0) {
                v96 = (void *)(v95 + 2);
                v97 = 0;
                for (;;) {
                    v98 = *(uint16_u *)(v96 + v97);
                    if (v98 != 0xffff) {
                        if (v55 > v98) {
                            sub_145147b60(local_68, (uint64_t)*(uint32_u *)(v56 + ((uint32_t)v98 << 4) + 8) | 0x2deefadd00000000, 2);
                        }
                    }
                    v97 = v97 + 8;
                    if (v94 == v97) break;
                }
            }
        }
    }
    v99 = a1->f0xfe_16;
    if (v99 == 0) {
        return;
    }
    v100 = a1->f0xfc_16;
    v101 = (uint32_t)v99 << 3;
    if (v101 + v100 > a1->f0xa0_64) {
        return;
    }
    v102 = a1->f0x98_64 + v100;
    if (((uint8_t)v102 & 3) != 0) {
        return;
    }
    v103 = (void *)(v102 + 2);
    v104 = 0;
    for (;;) {
        v105 = *(uint16_u *)(v103 + v104);
        if (v105 != 0xffff) {
            if (v19 > v105) {
                sub_145147b60(local_68, (uint64_t)*(uint32_u *)(v20 + ((uint32_t)v105 << 4) + 8) | 0x2deefadd00000000, 2);
            }
        }
        v104 = v104 + 8;
        if (v101 == v104) break;
    }
    return;
}
