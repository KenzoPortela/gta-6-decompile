#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/network/network_1402898c0.h"
#include "americas/src/sub_story/game/task/ai_1453bb3d0.h"
#include "americas/src/sub_story/game/system/system_1454e7c90.h"
#include "americas/src/sub_story/game/physics/physics_1455b8110.h"
#include "americas/src/sub_story/game/physics/physics_1455b8140.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141032af0(void)
{
    sub_141032b10();
    sub_1454e7c90(); return;
}

void sub_141032b10(void)
{
    struct s_141032b10_32 *v1;
    uint32_t v2, v5, v6, v8, v13, v16, v23, v26, v27, v28, v29, v30, v31, v32, v33, v58, v60, v83, v86,
        v87, v88, v89, v96, v98, v99, v100, v105;
    uint64_t v3, v7, v9, v10, v17, v34, v35, v36, v39, v40, v43, v44, v45, v48, v51, v52, v55, v56, v57,
        v59, v63, v65, v67, v68, v69, v70, v71, v77, v79, v81, v82, v84, v85, v90, v101, v102, v103;
    void *v4, *v11, *v14, *v15, *v18, *v20, *v22, *v24, *v25;
    uint8_t v12, v95, v97;
    uint128_t v19;
    float v21, v92, v93, v94;
    int64_t v37, v38, v41, v42, v46, v47, v49, v50, v53, v54, v61, v62, v64, v66, v72, v73, v74, v75,
        v76, v78, v80;
    struct s_141032b10_33 *v91;
    struct s_141032b10_34 *v104;
    uint8_t local_40a8[47];
    uint8_t local_4079[25];
    uint8_t local_4060[8];
    uint8_t local_4058[16];

    __chkstk();
    v1 = *(ptr_u *)&g_14a21b6a0;
    *(uint64_u *)local_4060 = 1024;
    *(uint64_u *)&g_14a4a7798 = 0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = 0;
    v8 = v2;
    do {
        v9 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        v10 = *(uint64_u *)(v9 + 8) & 0xfffffffffffffff0;
        if (v10 != 0 && (*(uint32_u *)(v10 + 164) & 0xfffe) != 0x7ffe) {
            if (*(uint8_t *)(v9 + 99) == 0) {
                v11 = (void *)(v9 + 96);
                *(uint8_t *)v11 = 0;
                v12 = *(uint32_u *)(v9 + 40);
                if ((v12 & 0x10) != 0) {
                    if ((*(uint8_t *)(v9 + 16) & 8) != 0) {
                        *(uint8_t *)v11 = 1;
                        *(uint32_u *)(v9 + 108) = *(uint32_u *)&g_14a4a77a0;
                        v13 = *(uint32_u *)&g_14abbef44;
                        v14 = (void *)(v9 + 132);
                        *(uint32_u *)(v9 + 136) = *(uint32_u *)v14;
                        *(uint32_u *)v14 = v13;
                        *(uint32_u *)(v9 + 116) = 0;
                        sub_1455b8110(*(uint64_u *)(v9 + 32), v12);
                        v7 = (uint32_t)v7 + 1;
                    } else {
                        *(uint32_u *)&g_14a4a7798 = *(uint32_u *)&g_14a4a7798 + 1;
                        v15 = (void *)(v9 + 32);
                        *(uint8_t *)local_4079 = 0;
                        if ((uint8_t)sub_1453bb3d0(v15, local_4079) == 0) {
                            *(uint64_u *)&local_4079[9] = v7;
                            v16 = *(uint32_u *)&local_4060[4];
                            *(uint32_u *)&local_4060[4] = v16 + 1;
                            v17 = (uint64_t)local_4058 + ((uint64_t)v16 << 4);
                            *(ptr_u *)v17 = v15;
                            *(uint32_u *)(v17 + 8) = (uint32_t)sub_1455b8140(*(uint32_u *)(v9 + 104), *(uint32_u *)(v9 + 112));
                            v7 = *(uint64_u *)&local_4079[9];
                        } else {
                            v18 = (void *)(v9 + 112);
                            v19 = sub_1455b8140(*(uint32_u *)(v9 + 104), *(uint32_u *)v18);
                            v20 = (void *)(v9 + 108);
                            v21 = *(float_u *)&g_14a4a77a0;
                            if (as_f32((uint32_t)v19) > f32_min_x86(*(float_u *)v20, v21)) {
                                *(float_u *)v20 = v21;
                                v22 = (void *)(v9 + 116);
                                *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                                *(uint32_u *)v18 = *(uint32_u *)&g_14abbef40;
                            }
                            if (*(uint8_t *)local_4079 == 1) {
                                *(uint32_u *)&g_14a4a779c = *(uint32_u *)&g_14a4a779c + 1;
                            }
                        }
                    }
                } else {
                    *(uint8_t *)v11 = 1;
                    *(uint32_u *)(v9 + 108) = *(uint32_u *)&g_14a4a77a0;
                    v23 = *(uint32_u *)&g_14abbef44;
                    v24 = (void *)(v9 + 132);
                    *(uint32_u *)(v9 + 136) = *(uint32_u *)v24;
                    *(uint32_u *)v24 = v23;
                    *(uint32_u *)(v9 + 116) = 0;
                    sub_1455b8110(*(uint64_u *)(v9 + 32), v12);
                }
                v25 = (void *)(v9 + 16);
                v26 = atomic_and32((uint64_t)v25, 0xfffffff7);
                v8 = v1->f0xc_32;
            }
        }
        v27 = v3 + 1;
        v28 = v8 > v27 ? v8 : v27;
        v29 = v28 - 1;
        for (;;) {
            if (v29 == (uint32_t)v3) {
                v3 = v28;
                break;
            }
            v30 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v30 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v30;
                break;
            }
            v3 = v30;
        }
    } while ((uint32_t)v3 != v2);
    v31 = *(uint32_u *)&local_4060[4];
    if (v31 == 0) {
        return;
    }
    v32 = *(uint32_u *)&g_146a36b9c << 1;
    v33 = v32 < v31 ? v32 : v31;
    if (v32 == 0) {
        return;
    }
    *(uint64_u *)&local_4079[9] = v7;
    *(uint64_u *)&local_4079[1] = v33;
    v34 = ((uint64_t)v31 << 4) + (uint64_t)local_4058;
    v35 = (uint64_t)local_40a8 + ((uint64_t)v33 << 4) + 80;
    if (v33 >= 2) {
        v36 = *(uint64_u *)&local_4079[1];
        v37 = v36 - 1;
        v38 = v37 >> 1;
        v39 = (v37 << 4) + (uint64_t)local_4058;
        v40 = (v38 << 4) + (uint64_t)local_4058;
        v41 = (uint32_t)v36 >> 1;
        for (;;) {
            v42 = v41 - 1;
            v43 = (uint64_t)local_4058 + (v42 << 4);
            v44 = *(uint64_u *)(v43 + 8);
            v45 = *(uint64_u *)v43;
            if (v41 > v38) {
                v46 = v42;
            } else {
                v47 = v42;
                do {
                    v48 = v47 << 1;
                    v49 = v48 + 2;
                    v46 = v48 + 1;
                    if (*(uint32_u *)(local_4058 + (v46 << 4) + 8) >= *(uint32_u *)(local_4058 + (v49 << 4) + 8)) {
                        v46 = v49;
                    }
                    *(uint128_u *)(local_4058 + (v47 << 4)) = *(uint128_u *)(local_4058 + (v46 << 4));
                    v47 = v46;
                } while (v47 < v38);
            }
            if ((*(uint8_t *)&local_4079[1] & 1) == 0 && v46 == v38) {
                *(uint128_u *)v40 = *(uint128_u *)v39;
                v46 = v37;
            }
            if (v46 >= v41) {
                for (;;) {
                    v50 = (v46 - 1) >> 1;
                    v51 = (uint64_t)local_4058 + (v50 << 4);
                    if ((uint32_t)v44 >= *(uint32_u *)(v51 + 8)) break;
                    *(uint128_u *)(local_4058 + (v46 << 4)) = *(uint128_u *)v51;
                    if (v50 < v41) {
                        v46 = v50;
                        break;
                    }
                    v46 = v50;
                }
            }
            v52 = (uint64_t)local_4058 + (v46 << 4);
            *(uint64_u *)v52 = v45;
            *(uint64_u *)(v52 + 8) = v44;
            if (v41 > 1) {
                v41 = v42;
            } else {
                break;
            }
        }
    }
    if (v35 < v34) {
        v53 = *(uint64_u *)&local_4079[1] - 1;
        *(uint64_u *)&local_4079[17] = v53;
        v54 = v53 >> 1;
        v55 = (v53 << 4) + (uint64_t)local_4058;
        v56 = (v54 << 4) + (uint64_t)local_4058;
        v57 = v35;
        do {
            v58 = *(uint32_u *)(v57 + 8);
            if (*(uint32_u *)&local_4058[8] >= v58) goto continue_b64;
            v59 = *(uint64_u *)v57;
            v60 = *(uint32_u *)(v57 + 12);
            *(uint128_u *)v57 = *(uint128_u *)local_4058;
            if (v54 < 1) {
                v61 = 0;
            } else {
                v62 = 0;
                do {
                    v63 = v62 << 1;
                    v64 = v63 + 2;
                    v61 = v63 + 1;
                    if (*(uint32_u *)(local_4058 + (v61 << 4) + 8) >= *(uint32_u *)(local_4058 + (v64 << 4) + 8)) {
                        v61 = v64;
                    }
                    *(uint128_u *)(local_4058 + (v62 << 4)) = *(uint128_u *)(local_4058 + (v61 << 4));
                    v62 = v61;
                } while (v62 < v54);
            }
            if ((*(uint8_t *)&local_4079[1] & 1) == 0 && v61 == v54) {
                v61 = *(uint64_u *)&local_4079[17];
                *(uint128_u *)v56 = *(uint128_u *)v55;
            }
            if (v61 >= 1) {
                for (;;) {
                    v65 = v61 - 1;
                    v66 = v65 >> 1;
                    v67 = (uint64_t)local_4058 + (v66 << 4);
                    if (v58 >= *(uint32_u *)(v67 + 8)) break;
                    *(uint128_u *)(local_4058 + (v61 << 4)) = *(uint128_u *)v67;
                    if (v65 <= 1) {
                        v61 = 0;
                        break;
                    }
                    v61 = v66;
                }
            }
            v68 = (uint64_t)local_4058 + (v61 << 4);
            *(uint64_u *)v68 = v59;
            *(uint32_u *)(v68 + 8) = v58;
            *(uint32_u *)(v68 + 12) = v60;
        continue_b64:
            v57 = v57 + 16;
        } while (v57 < v34);
    }
    if (*(uint32_u *)&local_4079[1] >= 2) {
        do {
            v69 = v35 - 16;
            v70 = *(uint64_u *)v69;
            v71 = *(uint64_u *)(v35 - 8);
            *(uint128_u *)v69 = *(uint128_u *)local_4058;
            v72 = v69 - (uint64_t)local_4058;
            v73 = (v72 >> 4) - 1;
            v74 = v73 >> 1;
            if (v74 < 1) {
                v75 = 0;
            } else {
                v76 = 0;
                do {
                    v77 = v76 << 1;
                    v78 = v77 + 2;
                    v75 = v77 + 1;
                    if (*(uint32_u *)(local_4058 + (v75 << 4) + 8) >= *(uint32_u *)(local_4058 + (v78 << 4) + 8)) {
                        v75 = v78;
                    }
                    *(uint128_u *)(local_4058 + (v76 << 4)) = *(uint128_u *)(local_4058 + (v75 << 4));
                    v76 = v75;
                } while (v76 < v74);
            }
            if (((uint8_t)v72 & 0x10) == 0 && v75 == v74) {
                *(uint128_u *)(local_4058 + (v74 << 4)) = *(uint128_u *)(local_4058 + (v73 << 4));
                v75 = v73;
            }
            if (v75 < 1) goto continue_b81;
            for (;;) {
                v79 = v75 - 1;
                v80 = v79 >> 1;
                v81 = (uint64_t)local_4058 + (v80 << 4);
                if ((uint32_t)v71 >= *(uint32_u *)(v81 + 8)) break;
                *(uint128_u *)(local_4058 + (v75 << 4)) = *(uint128_u *)v81;
                if (v79 <= 1) {
                    v75 = 0;
                    break;
                }
                v75 = v80;
            }
        continue_b81:
            v82 = (uint64_t)local_4058 + (v75 << 4);
            *(uint64_u *)v82 = v70;
            *(uint64_u *)(v82 + 8) = v71;
            v35 = v69;
        } while (v72 > 16);
    }
    v83 = *(uint64_u *)&local_4079[1];
    v84 = (uint64_t)(v83 > 1 ? v83 : 1) << 4;
    v85 = 0;
    v86 = 0;
    v87 = 0;
    v88 = 0;
    v89 = 0;
    do {
        v90 = (uint64_t)local_40a8 + v85;
        v91 = *(ptr_u *)(v90 + 80);
        v92 = *(float_u *)&g_14a4a77a0;
        v93 = *(float_u *)(v90 + 88);
        v94 = f32_min_x86(v91->f0x4c_f32, v92);
        if (v93 >= v94) {
            *(uint8_t *)local_4079 = 0;
            v95 = (uint8_t)sub_1453bb3d0(v91, local_4079);
            *(uint8_t *)(v90 + 92) = v95;
            if (v95 == 0) {
                if (v88 >= 2) {
                    if ((uint32_t)*(uint64_u *)&local_4079[9] + v88 >= *(uint32_u *)&g_146a36b9c) {
                        v89 = v89 + 1;
                        goto continue_b94;
                    }
                }
                v91->f0x40_8 = 1;
                v91->f0x4c_f32 = v92;
                v88 = v88 + 1;
                v96 = *(uint32_u *)&g_14abbef44;
                v91->f0x68_32 = v91->f0x64_32;
                v91->f0x64_32 = v96;
                v91->f0x54_32 = 0;
                sub_1455b8110(v91->f0x0_64, (uint8_t)v91->f0x8_32);
                *(uint32_u *)&g_14a4a7798 = *(uint32_u *)&g_14a4a7798 - 1;
                v89 = v89 + 1;
            } else {
                v91->f0x4c_f32 = v92;
                v91->f0x54_32 = v91->f0x54_32 + 1;
                v91->f0x50_32 = *(uint32_u *)&g_14abbef40;
                v89 = v89 + 1;
            }
        } else {
            if (!(v93 + *(float_u *)&g_14a4a777c >= v94)) break;
            v97 = (uint8_t)sub_1453bb3d0(v91, 0);
            *(uint8_t *)(v90 + 92) = v97;
            if (v97 == 0) {
                v87 = v87 + 1;
            } else {
                v86 = v86 + 1;
            }
        }
    continue_b94:
        v85 = v85 + 16;
    } while (v84 != v85);
    v98 = v88 + *(uint32_u *)&local_4079[9];
    v99 = v87 - v98;
    if (v87 <= v98 || v99 < 2) {
        return;
    }
    v100 = v86 + v89 + (v99 >> 1);
    if (v89 >= v100) {
        return;
    }
    v101 = v89;
    v102 = (v101 << 4) + (uint64_t)local_4060 + 20;
    v103 = v101 - v100;
    for (;;) {
        if (*(uint8_t *)v102 == 0) {
            v104 = *(ptr_u *)(v102 - 12);
            v104->f0x40_8 = 1;
            v104->f0x4c_32 = *(uint32_u *)&g_14a4a77a0;
            v105 = *(uint32_u *)&g_14abbef44;
            v104->f0x68_32 = v104->f0x64_32;
            v104->f0x64_32 = v105;
            v104->f0x54_32 = 0;
            sub_1455b8110(v104->f0x0_64, (uint8_t)v104->f0x8_32);
            *(uint32_u *)&g_14a4a7798 = *(uint32_u *)&g_14a4a7798 - 1;
        }
        if (v103 == -1) {
            return;
        }
        v102 = v102 + 16;
        v103 = v103 + 1;
    }
}
