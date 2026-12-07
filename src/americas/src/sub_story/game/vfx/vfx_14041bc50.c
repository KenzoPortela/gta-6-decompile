#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140558180.h"
#include "americas/src/sub_story/game/vfx/vfx_140eefbe0.h"
#include "americas/src/sub_story/game/network/network_141d60150.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/streaming/streaming_1420156d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142015730.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/system/system_1454f0de0.h"
#include "americas/src/sub_story/game/animation/animation_14550f760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc5f0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/animation/animation_145a5c460.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8cea0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d539b0.h"

void sub_14041bc50(void)
{
    struct s_14041bc50_34 *v1;
    uint32_t v2, v4, v10, v12, v13, v39, v43, v47, v64, v118, v121, v124, v126, v129, v131;
    uint64_t v3, v7, v15, v16, v17, v21, v22, v24, v25, v26, v27, v29, v30, v33, v34, v35, v36, v37, v38,
        v40, v41, v42, v46, v48, v49, v50, v51, v53, v54, v55, v56, v57, v60, v61, v67, v71, v72, v73,
        v74, v75, v81, v82, v87, v88, v92, v94, v95, v96, v97, v98, v105, v106, v107, v108, v111, v112,
        v115, v117, v119, v120, v122, v125, v127, v130, v132, v134, v135, v136, v137, v138, v139, v140;
    struct s_14041bc50_35 *v5, *v14;
    void *v6, *v18, *v19, *v44, *v52, *v58, *v59, *v77, *v84, *v85, *v99, *v101, *v109, *v110, *v114,
        *v123, *v128, *v133;
    int32_t v8, v28, v68, v70, v76, v80, v113;
    struct s_14041bc50_36 *v9;
    struct s_14041bc50_37 *v11;
    struct s_14041bc50_38 *v20;
    bool v23, v62, v69;
    struct s_140eefbe0_0 *v31, *v32;
    struct s_14041bc50_39 *v45;
    uint8_t v63, v65, v66;
    int64_t v78, v79, v83, v90, v93, v116;
    struct s_14041bc50_40 *v86;
    struct s_140eefbe0_0 *v89, *v91;
    uint16_t v100, v102, v103, v104;
    uint64_t local_420;
    uint64_t local_418;
    uint8_t local_410[48];
    uint64_t local_3e0;
    uint8_t local_3d8[128];
    uint8_t local_358[64];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_239[89];
    uint8_t local_1d1[89];
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint8_t local_99[89];

    *(uint8_t *)&g_14857022c = 0;
    if ((uint8_t)sub_140075140() != 0) {
        *(uint8_t *)&g_14857022c = 1;
    }
    *(uint32_u *)&g_146b15f8c = 0;
    if (*(int32_u *)&g_148570240 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148570240);
        if (*(uint32_u *)&g_148570240 == -1) {
            *(uint128_u *)&g_148570230 = 0;
            atexit(sub_143354ee0);
            sub_1455db934(&g_148570240);
        }
    }
    v1 = *(ptr_u *)&g_14abcd238;
    *(ptr_u *)&local_99[65] = (void *)sub_145a5c460;
    *(ptr_u *)&local_99[73] = (void *)sub_145955790;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    sub_1401bd1f0(local_358, 0, 0);
    *(uint64_u *)&local_358[29] = 0;
    *(uint64_u *)&local_358[24] = 0;
    *(uint32_u *)&local_358[37] = 1;
    *(uint8_t *)&local_358[41] = 1;
    *(uint64_u *)&local_358[44] = 0;
    *(uint64_u *)&local_358[56] = 0;
    *(v256_u *)local_3d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_3d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3d8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_358[16] = 0xffffffff000001ff;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 511) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_358);
    if (v5->f0x94_32 == -1) {
        v8 = *(uint32_u *)&g_146b15f8c;
    } else {
        do {
            v9 = (struct s_14041bc50_36 *)sub_145a8cea0();
            sub_1458fc5f0(v5, v9);
            v10 = v9->f0x10_16 + *(uint32_u *)&g_146b15f8c;
            v11 = *(ptr_u *)&g_14abcd238;
            *(uint32_u *)&g_146b15f8c = v10;
            v12 = v11->f0x4_32;
            v13 = v5->f0x94_32 + 1;
            for (;;) {
                if (v13 >= v12) {
                    v5 = (void *)v11 + 96;
                    break;
                }
                v14 = (struct s_14041bc50_35 *)(v11->f0x8_64 + (uint64_t)v13 * 192);
                if (v14->f0x90_32 == v5->f0x90_32) {
                    v5 = v14;
                    break;
                }
                v13 = v13 + 1;
            }
        } while (v5->f0x94_32 != -1);
        v8 = v10;
    }
    v15 = v8;
    *(uint64_u *)&g_146b15f90 = 0;
    v16 = v15 * 40;
    v17 = ((uint64_t (*)(FD_ANYARGS))sub_144f97130)(mulhi_u64(v15, 40) == 0 ? (v16 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v16 + 8) : 0xffffffffffffffff, __noarg);
    if (v17 == 0) {
        v18 = NULL;
    } else {
        v18 = (void *)(v17 + 8);
        *(uint64_u *)v17 = v15;
        if (v8 != 0) {
            v19 = v18 + v16;
            v20 = (struct s_14041bc50_38 *)(v17 + 24);
            for (;;) {
                *(uint64_u *)((void *)v20 - 16) = 0;
                *(uint32_u *)((void *)v20 - 8) = 0x80000000;
                sub_144daa2b0(v20);
                v20->f0x8_32 = 0;
                v20->f0xc_16 = 0;
                v20->f0x10_64 = 0x404040400000000;
                if ((uint64_t)v20 + 24 != (uint64_t)v19) {
                    v20 = (void *)v20 + 40;
                } else {
                    break;
                }
            }
        }
    }
    local_420 = (uint64_t)v18;
    v21 = (uint64_t)local_239 & 0xfffffffffffffff0;
    if (v21 != 0) {
        *(ptr_u *)v21 = &local_420;
    }
    v22 = (uint64_t)&local_3d8[15] & 0xfffffffffffffff0;
    *(ptr_u *)&local_239[65] = (void *)sub_1420156d0;
    *(ptr_u *)&local_239[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_239[81] = (void *)sub_145955790;
    v23 = v22 == 0;
    if (v23) {
        v24 = (uint64_t)sub_1420156d0;
        v25 = (uint64_t)sub_145955790;
    } else {
        *(uint64_u *)v22 = *(uint64_u *)v21;
        v24 = *(uint64_u *)&local_239[65];
        v25 = *(uint64_u *)&local_239[81];
    }
    *(uint64_u *)&local_3d8[80] = v24;
    *(ptr_u *)&local_3d8[88] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_3d8[96] = v25;
    v26 = (uint64_t)local_101 & 0xfffffffffffffff0;
    if (v26 != 0) {
        *(uint64_u *)v26 = *(uint64_u *)v22;
        v24 = *(uint64_u *)&local_3d8[80];
        v25 = *(uint64_u *)&local_3d8[96];
    }
    *(uint64_u *)&local_101[65] = v24;
    *(ptr_u *)&local_101[73] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_101[81] = v25;
    if (v25 != 0) {
        ((fn_t)v25)(v22, v25, v24);
    }
    v27 = *(uint64_u *)&local_239[81];
    *(uint64_u *)&local_410[16] = v26;
    if (v27 != 0) {
        ((fn_t)v27)(v21);
    }
    v28 = *(uint32_u *)&g_146b15f8c;
    v29 = mulhi_u64((uint64_t)v28, 48);
    v30 = ((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v29 == 0 ? (uint64_t)((int64_t)v28 * 48) | 8 : 0xffffffffffffffff, v29 != 0);
    if (v30 == 0) {
        v31 = NULL;
    } else {
        *(uint64_u *)v30 = v28;
        v31 = (struct s_140eefbe0_0 *)(v30 + 8);
        if (v28 != 0) {
            v32 = v31;
            v33 = ((int64_t)v28 << 4) + ((int64_t)v28 << 5);
            do {
                sub_140eefbe0(v32);
                v32 = (void *)v32 + 48;
                v33 = v33 - 48;
            } while (v33 != 0);
        }
    }
    *(ptr_u *)local_410 = v31;
    v34 = (uint64_t)local_2a1 & 0xfffffffffffffff0;
    if (v34 != 0) {
        *(ptr_u *)v34 = local_410;
    }
    *(ptr_u *)&local_2a1[65] = (void *)sub_142015730;
    *(ptr_u *)&local_2a1[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_2a1[81] = (void *)sub_145955790;
    if (v23) {
        v35 = (uint64_t)sub_142015730;
        v36 = (uint64_t)sub_145955790;
    } else {
        *(uint64_u *)v22 = *(uint64_u *)v34;
        v35 = *(uint64_u *)&local_2a1[65];
        v36 = *(uint64_u *)&local_2a1[81];
    }
    *(uint64_u *)&local_3d8[80] = v35;
    *(ptr_u *)&local_3d8[88] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_3d8[96] = v36;
    v37 = (uint64_t)local_169 & 0xfffffffffffffff0;
    if (v37 != 0) {
        *(uint64_u *)v37 = *(uint64_u *)v22;
        v35 = *(uint64_u *)&local_3d8[80];
        v36 = *(uint64_u *)&local_3d8[96];
    }
    *(uint64_u *)&local_169[65] = v35;
    *(ptr_u *)&local_169[73] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_410[8] = v37;
    *(uint64_u *)&local_169[81] = v36;
    if (v36 != 0) {
        ((fn_t)v36)(v22, v36, v35, v37);
    }
    v38 = *(uint64_u *)&local_2a1[81];
    if (v38 != 0) {
        ((fn_t)v38)(v34);
    }
    v39 = *(uint32_u *)&g_148570234;
    if (v39 == 0) {
        *(uint32_u *)&g_146b15f8c = 0;
        v40 = 0;
    } else {
        v41 = 0;
        v42 = 0;
        v43 = v39;
        do {
            v44 = *(ptr_u *)&g_148570238;
            if (v44 == NULL) goto continue_b68;
            v45 = v44 + v41 * 24;
            if (v45->f0x10_16 == 0) goto continue_b68;
            v42 = (int32_t)v42;
            *(uint64_u *)&local_410[24] = v41;
            v46 = v42 * 40 + 39;
            v47 = 0;
            v48 = v42 * 48 + 42;
            do {
                v49 = local_420;
                v50 = *(uint64_u *)local_410;
                *(uint64_u *)local_3d8 = 0;
                *(uint64_u *)&local_410[40] = v42;
                *(uint32_u *)&local_3d8[8] = 0x80000000;
                sub_144daa2b0(&local_3d8[16]);
                *(uint32_u *)&local_3d8[24] = 0;
                *(uint16_u *)&local_3d8[28] = 0;
                *(uint64_u *)&local_3d8[32] = 0x404040400000000;
                v51 = v49 + v46;
                *(uint64_u *)&local_410[32] = v46;
                v52 = (void *)(v51 - 39);
                *(uint64_u *)v52 = *(uint64_u *)local_3d8;
                sub_1450c0820(v51 - 31, &local_3d8[8]);
                *(uint128_u *)(v51 - 23) = *(uint128_u *)&local_3d8[16];
                *(uint64_u *)(v51 - 7) = *(uint64_u *)&local_3d8[32];
                sub_144e3af50(&local_3d8[8]);
                v53 = (uint64_t)v47 * 56;
                *(uint64_u *)v52 = *(uint64_u *)(v45->f0x8_64 + v53);
                v54 = v45->f0x8_64 + v53;
                v55 = v50 + v48;
                *(uint64_u *)(v55 - 26) = *(uint64_u *)(v54 + 24);
                *(uint128_u *)(v55 - 42) = *(uint128_u *)(v54 + 8);
                *(uint64_u *)(v55 - 18) = *(uint64_u *)(v54 + 32);
                if (*(uint16_u *)v55 != 0) {
                    v56 = *(uint64_u *)(v55 - 10);
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                }
                v57 = *(uint64_u *)&local_410[32];
                v58 = (void *)(v54 + 40);
                *(uint64_u *)(v55 - 10) = *(uint64_u *)v58;
                v59 = (void *)(v54 + 48);
                *(uint32_u *)(v55 - 2) = *(uint32_u *)v59;
                *(uint64_u *)v58 = 0;
                *(uint32_u *)v59 = 0;
                v60 = v49 + v57;
                v61 = sub_144f66960(*(uint64_u *)(v60 - 39));
                v62 = v61 == 0;
                if (v62) {
                    v63 = 3;
                } else {
                    v64 = *(uint32_u *)(g_149c3e1fc + (uint64_t)(*(uint32_u *)v61 & 0xfff) * 56);
                    *(uint32_u *)(v60 - 7) = v64;
                    v63 = ((v64 > 0x800000) & *(uint8_t *)&g_14857022c) ^ 3;
                }
                *(uint8_t *)(v60 - 1) = v63;
                *(uint8_t *)(v60 - 2) = v63;
                v65 = *(uint8_t *)(v55 - 21);
                if ((int8_t)v65 >= 0) {
                    *(uint8_t *)v60 = v65 < v63 ? (uint32_t)v65 : (uint32_t)v63;
                }
                if (v62) goto continue_b64;
                v66 = *(uint8_t *)v60;
                if (v66 != 4) {
                    v67 = sub_1454f0de0(*(uint32_u *)v61, v66);
                    *(uint64_u *)&g_146b15f90 = *(uint64_u *)&g_146b15f90 + (uint32_t)v67;
                }
            continue_b64:
                v68 = v47 + 1;
                v69 = v68 >= v45->f0x10_16;
                v45 = v69 ? NULL : v45;
                v70 = v69 ? 0 : v68;
                v48 = v48 + 48;
                v46 = v57 + 40;
                v42 = *(uint64_u *)&local_410[40] + 1;
                v47 = v70;
            } while (v47 != 0 || v45 != NULL);
            v41 = *(uint64_u *)&local_410[24];
            v43 = *(uint32_u *)&g_148570234;
        continue_b68:
            v41 = v41 + 1;
        } while (v41 < v43);
        *(uint32_u *)&g_146b15f8c = v42;
        v40 = (int32_t)v42 > -1 ? (uint64_t)(uint32_t)v42 << 2 : 0xffffffffffffffff;
    }
    local_418 = sub_144f97130(v40);
    v71 = (uint64_t)local_309 & 0xfffffffffffffff0;
    if (v71 != 0) {
        *(ptr_u *)v71 = &local_418;
    }
    *(ptr_u *)&local_309[65] = (void *)sub_145d539b0;
    *(ptr_u *)&local_309[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_309[81] = (void *)sub_145955790;
    if (v23) {
        v72 = (uint64_t)sub_145d539b0;
        v73 = (uint64_t)sub_145955790;
    } else {
        *(uint64_u *)v22 = *(uint64_u *)v71;
        v72 = *(uint64_u *)&local_309[65];
        v73 = *(uint64_u *)&local_309[81];
    }
    *(uint64_u *)&local_3d8[80] = v72;
    *(ptr_u *)&local_3d8[88] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_3d8[96] = v73;
    v74 = (uint64_t)local_1d1 & 0xfffffffffffffff0;
    if (v74 != 0) {
        *(uint64_u *)v74 = *(uint64_u *)v22;
        v72 = *(uint64_u *)&local_3d8[80];
        v73 = *(uint64_u *)&local_3d8[96];
    }
    *(uint64_u *)&local_1d1[65] = v72;
    *(ptr_u *)&local_1d1[73] = (void *)sub_1456bdf20;
    *(uint64_u *)&local_1d1[81] = v73;
    if (v73 != 0) {
        ((fn_t)v73)(v22, v73, v72);
    }
    v75 = *(uint64_u *)&local_309[81];
    if (v75 != 0) {
        ((fn_t)v75)(v71);
    }
    v76 = *(uint32_u *)&g_146b15f8c;
    v77 = (void *)local_418;
    if (v76 < 1) {
        v78 = v76;
    } else {
        v79 = 0;
        do {
            *(uint32_u *)(v77 + (v79 << 2)) = v79;
            v79 = v79 + 1;
            v78 = *(int32_u *)&g_146b15f8c;
        } while (v79 < v78);
    }
    sub_141d60150(v77, v77 + (v78 << 2), v78, &local_420);
    v80 = *(uint32_u *)&g_146b15f8c;
    v81 = (int64_t)v80 * 40;
    v82 = sub_144f97130(mulhi_u64((uint64_t)v80, 40) != 0 ? 0xffffffffffffffff : (v81 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v81 + 8));
    if (v82 == 0) {
        v83 = (uint32_t)v80;
        v84 = NULL;
    } else {
        v84 = (void *)(v82 + 8);
        *(uint64_u *)v82 = v80;
        if (v80 == 0) {
            v83 = 0;
        } else {
            v85 = v84 + v81;
            v86 = (struct s_14041bc50_40 *)(v82 + 24);
            for (;;) {
                *(uint64_u *)((void *)v86 - 16) = 0;
                *(uint32_u *)((void *)v86 - 8) = 0x80000000;
                sub_144daa2b0(v86);
                v86->f0x8_32 = 0;
                v86->f0xc_16 = 0;
                v86->f0x10_64 = 0x404040400000000;
                if ((uint64_t)v86 + 24 != (uint64_t)v85) {
                    v86 = (void *)v86 + 40;
                } else {
                    break;
                }
            }
            v83 = *(uint32_u *)&g_146b15f8c;
        }
    }
    v87 = (int32_t)v83;
    *(ptr_u *)&g_148570218 = v84;
    v88 = sub_144f97130(mulhi_u64(v87, 48) == 0 ? (v87 * 48) | 8 : 0xffffffffffffffff);
    if (v88 == 0) {
        v89 = NULL;
    } else {
        *(uint64_u *)v88 = v87;
        v89 = (struct s_140eefbe0_0 *)(v88 + 8);
        if ((uint32_t)v83 == 0) {
            *(ptr_u *)&g_148570210 = v89;
            v83 = 0;
            v90 = (int32_t)v83;
            goto L_b119;
        }
        v91 = v89;
        v92 = (v87 << 4) + (v87 << 5);
        do {
            sub_140eefbe0(v91);
            v91 = (void *)v91 + 48;
            v92 = v92 - 48;
        } while (v92 != 0);
    }
    *(ptr_u *)&g_148570210 = v89;
    if ((int32_t)v83 < 1) {
        v90 = (int32_t)v83;
    } else {
        v93 = 0;
        do {
            v94 = *(int32_u *)(local_418 + (v93 << 2));
            v95 = *(uint64_u *)&g_148570218 + v93 * 40;
            v96 = local_420 + v94 * 40;
            *(uint64_u *)v95 = *(uint64_u *)v96;
            ((void * (*)(FD_ANYARGS))sub_144e9e0a0)(v95 + 8, v96 + 8, __noarg);
            *(uint64_u *)(v95 + 32) = *(uint64_u *)(v96 + 32);
            *(uint128_u *)(v95 + 16) = *(uint128_u *)(v96 + 16);
            v97 = *(uint64_u *)local_410 + v94 * 48;
            v98 = *(uint64_u *)&g_148570210 + v93 * 48;
            *(uint64_u *)(v98 + 16) = *(uint64_u *)(v97 + 16);
            *(uint128_u *)v98 = *(uint128_u *)v97;
            *(uint64_u *)(v98 + 24) = *(uint64_u *)(v97 + 24);
            if (v98 == v97) goto continue_b111;
            v99 = (void *)(v98 + 40);
            v100 = *(uint16_u *)v99;
            v101 = (void *)(v97 + 40);
            v102 = *(uint16_u *)v101;
            if (v100 == v102 || *(uint16_u *)(v98 + 42) == 0) {
                v103 = v100;
                v104 = v102;
            } else {
                v105 = *(uint64_u *)(v98 + 32);
                if (v105 == 0) {
                    v103 = v100;
                    v104 = v102;
                } else {
                    sub_144d9c130(v105);
                    v103 = *(uint16_u *)v99;
                    v104 = *(uint16_u *)v101;
                }
            }
            if (v103 == v104) {
                v106 = *(uint64_u *)(v98 + 32);
            } else {
                *(uint16_u *)v99 = v104;
                *(uint16_u *)(v98 + 42) = v104;
                if (v104 == 0) {
                    *(uint64_u *)(v98 + 32) = 0;
                    goto continue_b111;
                }
                v107 = (uint32_t)v104 << 2;
                v106 = sub_144d9c140(1, v107);
                v108 = 0;
                do {
                    v109 = (void *)(v106 + v108);
                    if (v109 != NULL) {
                        sub_140558180(v109);
                    }
                    v108 = v108 + 4;
                } while (v107 != v108);
                *(uint64_u *)(v98 + 32) = v106;
                v104 = *(uint16_u *)v99;
            }
            if (v104 == 0) goto continue_b111;
            v110 = *(ptr_u *)(v97 + 32);
            v111 = (uint32_t)v104 << 2;
            v112 = 0;
            do {
                *(uint32_u *)(v106 + v112) = *(uint32_u *)(v110 + v112);
                v112 = v112 + 4;
            } while (v111 != v112);
        continue_b111:
            v113 = *(uint32_u *)&g_146b15f8c;
            v93 = v93 + 1;
        } while (v93 < v113);
        v90 = v113;
        v83 = (uint32_t)v113;
    }
L_b119:
    v114 = (void *)sub_144f97130((int32_t)v83 > -1 ? v90 << 3 : -1);
    *(ptr_u *)&g_148570220 = v114;
    if ((int32_t)v83 >= 1) {
        memset(v114, 0, (uint64_t)(uint32_t)v83 << 3);
    }
    if (*(uint32_u *)&g_14856f1a0 * 1392 / 100 < (uint32_t)v83) {
        sub_14200e9e0(&g_14856f1a0, (uint32_t)v83);
        v83 = *(uint32_u *)&g_146b15f8c;
    }
    if ((int32_t)v83 >= 1) {
        v115 = 0;
        v116 = 0;
        do {
            v117 = *(uint64_u *)(*(uint64_u *)&g_148570218 + v115);
            local_3e0 = v117;
            sub_145510250(&g_14856f1a0, local_3d8, &local_3e0);
            if (*(uint8_t *)&local_3d8[16] == 1) {
                v118 = *(uint32_u *)&local_3d8[12];
                v119 = ((v118 & 0xf) << 4) + ((uint64_t)(v118 >> 4) * 272 + *(uint64_u *)local_3d8);
                *(uint64_u *)(v119 + 16) = v117;
                *(uint32_u *)(v119 + 24) = v116;
            }
            v83 = *(int32_u *)&g_146b15f8c;
            v116 = v116 + 1;
            v115 = v115 + 40;
        } while (v116 < v83);
    }
    v120 = *(uint64_u *)&g_14856f1b0;
    *(uint8_t *)&g_148570228 = 0;
    if (v120 != 0) {
        sub_144d9c130(v120);
    }
    *(uint64_u *)&g_14856f1b0 = 0;
    *(uint16_u *)&g_14856f1ba = v83;
    v121 = (uint32_t)v83 + 31;
    *(uint16_u *)&g_14856f1b8 = (uint16_t)(v121 >> 5);
    if ((v121 & 0x1fffe0) != 0) {
        v122 = (uint32_t)(uint16_t)(v121 >> 5) << 2;
        v123 = (void *)sub_144f97130(v122);
        *(ptr_u *)&g_14856f1b0 = v123;
        if ((uint16_t)v83 != 0) {
            memset(v123, 0, v122);
        }
    }
    v124 = *(uint32_u *)&g_146b15f8c;
    v125 = *(uint64_u *)&g_14856f1c0;
    if (v125 != 0) {
        sub_144d9c130(v125);
    }
    *(uint64_u *)&g_14856f1c0 = 0;
    *(uint16_u *)&g_14856f1ca = v124;
    v126 = v124 + 31;
    *(uint16_u *)&g_14856f1c8 = (uint16_t)(v126 >> 5);
    if ((v126 & 0x1fffe0) != 0) {
        v127 = (uint32_t)(uint16_t)(v126 >> 5) << 2;
        v128 = (void *)sub_144f97130(v127);
        *(ptr_u *)&g_14856f1c0 = v128;
        if ((uint16_t)v124 != 0) {
            memset(v128, 0, v127);
        }
    }
    v129 = *(uint32_u *)&g_146b15f8c;
    v130 = *(uint64_u *)&g_14856f1d0;
    if (v130 != 0) {
        sub_144d9c130(v130);
    }
    *(uint64_u *)&g_14856f1d0 = 0;
    *(uint16_u *)&g_14856f1e0 = v129;
    v131 = v129 + 31;
    *(uint16_u *)&g_14856f1d8 = (uint16_t)(v131 >> 5);
    if ((v131 & 0x1fffe0) != 0) {
        v132 = (uint32_t)(uint16_t)(v131 >> 5) << 2;
        v133 = (void *)sub_144f97130(v132);
        *(ptr_u *)&g_14856f1d0 = v133;
        if ((uint16_t)v129 != 0) {
            memset(v133, 0, v132);
        }
    }
    sfence();
    *(uint8_t *)&g_148570200 = 1;
    ((fn_t)*(uint64_u *)&local_1d1[65])(v74);
    v134 = *(uint64_u *)&local_1d1[81];
    if (v134 != 0) {
        ((fn_t)v134)(v74);
    }
    v135 = *(uint64_u *)&local_410[8];
    ((fn_t)*(uint64_u *)&local_169[65])(v135);
    v136 = *(uint64_u *)&local_169[81];
    if (v136 != 0) {
        ((fn_t)v136)(v135);
    }
    v137 = *(uint64_u *)&local_410[16];
    ((fn_t)*(uint64_u *)&local_101[65])(v137);
    v138 = *(uint64_u *)&local_101[81];
    if (v138 != 0) {
        ((fn_t)v138)(v137);
    }
    v139 = (uint64_t)local_99 & 0xfffffffffffffff0;
    ((fn_t)*(uint64_u *)&local_99[65])(v139);
    v140 = *(uint64_u *)&local_99[81];
    if (v140 != 0) {
        ((fn_t)v140)(v139);
    }
    return;
}
