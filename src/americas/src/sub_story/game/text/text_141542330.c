#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141542330.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/stats/stats_142098ef0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int32_t sub_141542330(uint32_t a1, void *a2, struct s_141542330_2 *a3)
{
    struct s_14082fee0_0 *v1;
    uint64_t v2, v3, v6, v8, v10, v11, v12, v14, v15, v16, v18, v21, v23, v28, v29, v32, v33, v35, v36,
        v37, v41, v42, v46, v47, v48, v50, v51, v52, v56, v57, v58, v60, v61, v62, v64, v65, v66, v67,
        v69, v70;
    uint32_t v4, v9, v26, v31, v34, v44, v45, v54, v55;
    struct s_141542330_32 *v5;
    void *v7, *v30, *v38, *v39, *v40, *v43;
    uint8_t v13, v17, v49, v53, v59, v63, v68;
    bool v19;
    struct s_141542330_34 *v20;
    struct s_141542330_39 *v22;
    struct s_141542330_36 *v24;
    struct s_141542330_37 *v25, *v27;
    uint8_t local_130[12];
    uint8_t local_124[12];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint8_t local_c8[97];

    v1 = *(ptr_u *)a2;
    *(uint128_t *)local_f8 = 0;
    v2 = sub_14082fec0(91, 0);
    v3 = sub_14082fee0(v1, 0x8000005b, (uint32_t)v2, local_f8);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    sub_1454bfed0(local_124, a1);
    v4 = *(uint32_u *)local_124;
    if (v4 == 0) {
        return (uint64_t)(uint32_t)v3;
    }
    v5 = (struct s_141542330_32 *)sub_144f61f30(v4);
    if (v5 == NULL) {
        return (uint64_t)(uint32_t)v3;
    }
    if (v5->f0x344_8 == 7) {
        return (uint64_t)(uint32_t)v3;
    }
    v6 = sub_144f61f30(*(uint32_u *)local_124) + 836;
    if (*(uint8_t *)v6 == 4 || *(uint8_t *)v6 == 5 || *(uint8_t *)v6 == 6) {
        return (uint64_t)(uint32_t)v3;
    }
    v7 = (void *)sub_144f61f30(*(uint32_u *)local_124);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_c8[32] = 0;
    *(v256_u *)&local_c8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_c8[96] = 1;
    sub_140066080(v7, 0, local_c8, 1, 0);
    v8 = *(uint64_u *)&local_c8[24];
    *(ptr_u *)local_118 = a2;
    *(uint64_u *)&local_124[4] = v8;
    v9 = *(uint32_u *)&local_f8[4];
    if ((v9 >> 29) & 1) {
        v10 = *(uint64_u *)&g_14abce178;
        v11 = *(uint64_u *)&local_f8[8];
        *(ptr_u *)local_e8 = a2;
        v12 = v10 + 0x1fffff;
        v13 = (v12 >= (uint64_t)a2) & (v10 <= (uint64_t)a2);
        if (v13 != 1) {
            v14 = (v12 & 0xffffffffffffff00) | v13;
        } else {
            v15 = *(uint64_u *)&g_14abce1e8;
            v16 = (uint64_t)local_e8 - v15;
            v17 = (uint64_t)local_e8 < v15;
            if (((v16 > 0xffffff) | v17) != 0) {
                v14 = (v12 & 0xffffffffffffff00) | v17;
            } else {
                v14 = *(uint64_u *)&g_14abce1f8;
                *(uint8_t *)(v14 + (v16 >> 9)) = 1;
            }
        }
        v18 = ((fn_t)v11)(local_e8, v14);
    } else {
        if ((v9 >> 30) & 1) {
            *(ptr_u *)local_118 = a2 + 8;
        }
        sub_140051860(*(uint64_u *)&local_124[4], local_f8, 1, local_118, local_e8, 1);
        v18 = *(uint64_u *)local_e8;
    }
    v19 = v18 == 0;
    if (v19) {
        *(uint32_u *)&local_130[8] = 0xffffffff;
    } else {
        *(uint32_u *)&local_130[8] = (uint32_t)sub_145171ec0(v18);
    }
    v20 = *(ptr_u *)v18;
    v21 = sub_142098ef0(*(uint64_u *)(v20->f0x50_64 + 240), v20->f0x68_32);
    if ((int32_t)v21 < 0) {
        if ((v21 >> 30) & 1) {
            v22 = (struct s_141542330_39 *)sub_1414a2270((uint32_t)v21);
        } else {
            v23 = (uint32_t)v21 & 0x3fffffff;
            v22 = (void *)&g_14abc3cb0 + ((v23 << 7) + (v23 << 3));
        }
    } else {
        v24 = *(ptr_u *)&local_f8[8];
        v25 = (struct s_141542330_37 *)v24->f0x148_64;
        v26 = v24->f0x144_32;
        if (v26 == 0) {
            v27 = v25;
        } else {
            v28 = v26;
            v27 = v25;
            do {
                v29 = v28 >> 1;
                v30 = (void *)v27 + ((v29 + (v28 & 0xfffffffffffffffe)) << 3);
                v31 = *(uint32_u *)(v30 + 20);
                v28 = v31 > (uint32_t)v21 ? v29 : ~v29 + v28;
                v27 = (struct s_141542330_37 *)(v31 <= (uint32_t)v21 ? (uint64_t)v30 + 24 : (uint64_t)v27);
            } while ((int64_t)v28 > 0);
        }
        if ((uint64_t)v27 == (uint64_t)v25 + (uint64_t)v26 * 24) {
            v22 = NULL;
        } else {
            v32 = (uint32_t)v21 - v27->f0x10_32;
            v22 = (struct s_141542330_39 *)(*(uint64_u *)(v27->f0x0_64 + 48) + ((v32 << 7) + (v32 << 3)));
            if ((int32_t)v22->f0x6c_32 <= -1) {
                v33 = (((uint64_t)v22 >> 33) ^ (uint64_t)v22) * 0xff51afd7ed558ccd;
                v34 = *(uint32_u *)&g_14aae3870 - 1;
                v35 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
                v36 = *(uint64_u *)&g_14aae3878;
                v37 = ((uint32_t)(v35 >> 33) ^ (uint32_t)v35) & v34;
                v38 = *(ptr_u *)(v36 + (v37 << 4));
                if (v38 != NULL && v38 != v22) {
                    v39 = (void *)(v36 + 16);
                    do {
                        v37 = (uint32_t)(((v37 << 4) + (uint64_t)v39 - v36) >> 4) & v34;
                        v40 = *(ptr_u *)(v36 + (v37 << 4));
                    } while (v40 != NULL && v40 != v22);
                }
                v22 = *(ptr_u *)(v36 + (v37 << 4) + 8);
            }
        }
    }
    *(uint128_t *)local_118 = 0;
    v41 = sub_14082fec0(84, 0);
    sub_14082fee0(v20, 0x80000054, (uint32_t)v41, local_118);
    *(uint128_t *)local_108 = 0;
    v42 = sub_14082fec0(92, 0);
    sub_14082fee0(v20, 0x8000005c, (uint32_t)v42, local_108);
    v43 = (void *)(v18 + 8);
    v44 = 0;
    do {
        v45 = *(uint32_u *)&local_118[4];
        *(uint64_u *)local_130 = v18;
        if ((v45 >> 29) & 1) {
            v46 = *(uint64_u *)&g_14abce178;
            v47 = *(uint64_u *)&local_118[8];
            *(uint64_u *)local_e8 = v18;
            v48 = v46 + 0x1fffff;
            v49 = (v48 >= v18) & (v46 <= v18);
            if (v49 != 1) {
                v50 = (v48 & 0xffffffffffffff00) | v49;
            } else {
                v51 = *(uint64_u *)&g_14abce1e8;
                v52 = (uint64_t)local_e8 - v51;
                v53 = (uint64_t)local_e8 < v51;
                if (((v52 > 0xffffff) | v53) != 0) {
                    v50 = (v48 & 0xffffffffffffff00) | v53;
                } else {
                    v50 = *(uint64_u *)&g_14abce1f8;
                    *(uint8_t *)(v50 + (v52 >> 9)) = 1;
                }
            }
            v54 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v47))(local_e8, v50);
        } else {
            if ((v45 >> 30) & 1) {
                *(ptr_u *)local_130 = v43;
            }
            sub_140051860(*(uint64_u *)&local_124[4], local_118, 1, local_130, local_e8, 1);
            v54 = *(uint32_u *)local_e8;
        }
        if (v54 == 0) break;
        if ((v22->f0x6c_8 & 0x1c) == 0) {
            v55 = *(uint32_u *)&local_108[4];
            *(uint64_u *)local_130 = v18;
            if ((v55 >> 29) & 1) {
                v56 = *(uint64_u *)&g_14abce178;
                v57 = *(uint64_u *)&local_108[8];
                *(uint64_u *)local_e8 = v18;
                v58 = v56 + 0x1fffff;
                v59 = (v58 >= v18) & (v56 <= v18);
                if (v59 != 1) {
                    v60 = (v58 & 0xffffffffffffff00) | v59;
                } else {
                    v61 = *(uint64_u *)&g_14abce1e8;
                    v62 = (uint64_t)local_e8 - v61;
                    v63 = (uint64_t)local_e8 < v61;
                    if (((v62 > 0xffffff) | v63) != 0) {
                        v60 = (v58 & 0xffffffffffffff00) | v63;
                    } else {
                        v60 = *(uint64_u *)&g_14abce1f8;
                        *(uint8_t *)(v60 + (v62 >> 9)) = 1;
                    }
                }
                v64 = ((fn_t)v57)(local_e8, v60);
            } else {
                if ((v55 >> 30) & 1) {
                    *(ptr_u *)local_130 = v43;
                }
                sub_140051860(*(uint64_u *)&local_124[4], local_108, 1, local_130, local_e8, 1);
                v64 = *(uint64_u *)local_e8;
            }
            if (v64 == 0) {
                v65 = 0;
            } else {
                v66 = a3->f0x0_64;
                v67 = a3->f0x8_64;
                if (v66 == 0) {
                    v65 = ((fn_t)v67)(v22, v44, v64);
                } else {
                    v65 = ((fn_t)v67)(v66, v22, v44, v64);
                }
            }
        } else {
            v68 = *(uint8_t *)&local_108[7] & 0x40;
            *(uint64_u *)local_130 = v18;
            if (v68 != 0) {
                *(ptr_u *)local_130 = v43;
            }
            sub_140051860(*(uint64_u *)&local_124[4], local_108, 1, local_130, local_e8, (uint32_t)v22->f0x70_16 >> 1);
            v69 = a3->f0x0_64;
            v70 = a3->f0x8_64;
            if (v69 == 0) {
                v65 = ((fn_t)v70)(v22, v44, local_e8);
            } else {
                v65 = ((fn_t)v70)(v69, v22, v44, local_e8);
            }
        }
        v44 = v44 + 1;
    } while ((uint32_t)v65 != 1);
    if (!v19) {
        sub_145171ef0(*(uint32_u *)&local_130[8]);
    }
    if (*(uint8_t *)&local_c8[96] == 1) {
        sub_140065fd0(local_c8, __noarg);
    }
    return (uint64_t)(uint32_t)v3;
}
