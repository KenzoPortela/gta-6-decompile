#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451fb680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/physics/physics_1403443b0.h"
#include "americas/src/sub_story/game/task/ai_143bdd2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1451fb680(uint64_t a1, uint64_t a2)
{
    uint64_t rdi;
    uint64_t r11;
    uint64_t v1, v2, v3, v4, v6, v7, v9, v10, v11, v13, v16, v17, v21, v22, v27, v33, v40, v57, v58, v60,
        v66, v67, v71, v72, v74, v77;
    uint32_t v5, v8, v18, v23, v29, v34, v35, v36, v39, v41, v43, v44, v45, v47, v48, v49, v53, v54, v56,
        v59, v61, v62, v65, v68, v69, v70, v75, v76, v78, v79;
    void *v12, *v15, *v20, *v42, *v64, *v73;
    uint8_t v14, v24, v25, v26, v28, v31, v32, v37, v50;
    bool v19, v55, v63;
    struct s_1451fb680_35 *v30;
    uint16_t v38, v51, v52;
    struct s_1451fb680_34 *v46;
    uint8_t local_d8[80];
    uint8_t local_88[48];
    uint8_t local_56[14];
    uint32_t local_48;
    uint32_t local_44;

    if (*(int32_u *)&g_1492a7f48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492a7f48);
        if (*(uint32_u *)&g_1492a7f48 != -1) {
            r11 = __clobbered_r11;
        } else {
            *(uint128_u *)&g_1492a7f38 = 0;
            atexit(sub_143bdd2e0);
            sub_1455db934(&g_1492a7f48);
            r11 = __clobbered_r11;
        }
    }
    v1 = a2 & 0xffffffe000000000;
    v2 = ((a1 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v3 = (v2 >> 47) ^ v2;
    v4 = (v3 ^ v1) * 0x9ddfea08eb382d69;
    v5 = *(uint32_u *)&g_1492a7f38;
    v6 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    if (v5 != 0 && v3 != v1) {
        v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
        v8 = v5 - 1;
        v9 = *(uint64_u *)&g_1492a7f40;
        v10 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v11 = ((uint32_t)(v10 >> 33) ^ (uint32_t)v10) & v8;
        v12 = (void *)(v9 + (v11 << 4));
        v13 = *(uint64_u *)v12;
        v14 = v13 != 0;
        if (v13 != 0 && v13 != v6) {
            v15 = (void *)(v9 + 16);
            do {
                v11 = (uint32_t)(((v11 << 4) + (uint64_t)v15 - v9) >> 4) & v8;
                v16 = v11 << 4;
                v12 = (void *)(v9 + v16);
                v17 = *(uint64_u *)v12;
                v14 = v17 != 0;
            } while (v17 != 0 && v17 != v6);
        }
        if (v14 != 0) {
            v18 = ((uint64_t)v12 - v9) >> 4;
            for (;;) {
                v19 = v5 == v18;
                if (v19) break;
                v20 = (void *)(v9 + ((uint64_t)v18 << 4));
                if (*(uint64_u *)v20 == 0) goto continue_1451fbd77;
                if (v19) break;
                return *(uint32_u *)(v20 + 8);
            continue_1451fbd77:
                v18 = v18 + 1;
            }
        }
    }
    v21 = (uint64_t)*(uint32_u *)&g_1492a7f30 * 56;
    v22 = v21 + (uint64_t)g_149c3e1d0;
    *(uint64_u *)v22 = a1;
    *(uint64_u *)&local_88[32] = v22;
    v23 = (uint32_t)(a1 >> 32) & 7;
    v24 = ((a2 & 0x18000000000000) == 0) & (((uint32_t)(a1 >> 32) & 0x7000000) == 0);
    sub_14501f4a0(local_56, (uint8_t)(a1 >> 35) & 0x7f, (uint16_t)(((uint32_t)a1 & 0x3fff) + 1), (uint16_t)((((uint32_t)a1 >> 14) & 0x3fff) + 1), ((uint32_t)a1 >> 28) + v23, 0, (uint8_t)((uint8_t)(((rdi & 0xffffffffffffff00) | v24) << 2) + 5), (((uint32_t)(a1 >> 32) >> 10) & 0x7ff) + 1, (uint8_t)(a1 >> 53) & 3);
    v25 = *(uint8_t *)&local_56[12];
    v26 = *(uint8_t *)&local_56[13];
    *(uint64_u *)&local_88[40] = a1;
    *(uint8_t *)&local_56[12] = (v25 & 0xaf) | (v24 << 4) | 0x40;
    *(uint8_t *)&local_56[13] = ((uint8_t)(a1 >> 54) & 0x40) | ((v26 & 0x3f) | ((uint8_t)(a1 >> 48) & 0x80));
    v27 = *(uint64_u *)&local_56[6];
    *(uint64_u *)(g_149c3e1d8 + v21) = *(uint64_u *)local_56;
    *(uint64_u *)(g_149c3e1de + v21) = v27;
    *(uint16_u *)(g_149c3e200 + v21) = (uint32_t)(a2 >> 41) & 0xf000;
    if (v24 != 0) {
        if ((uint8_t)sub_1403441f0(local_56, local_88) == 0) {
            __trap("bp");
        }
        v28 = *(uint8_t *)&local_88[25];
        v29 = *(uint64_u *)&local_88[40];
        v30 = *(ptr_u *)&local_88[32];
        if (v23 < v28) {
            v31 = v28;
            for (;;) {
                v32 = v31 - 1;
                *(uint8_t *)&local_88[25] = v32;
                v33 = (uint64_t)local_d8 + ((uint64_t)v32 << 2) + 80;
                v34 = *(uint32_u *)v33;
                v35 = *(uint32_u *)(local_d8 + ((uint64_t)v31 << 2) + 80);
                v36 = (uint16_t)v35 + (uint64_t)((((v34 >> 8) & 0xff0000) * (v34 >> 16) + v35) & 0xff0000) + 0x1000000;
                *(uint32_u *)v33 = v36;
                v37 = *(uint8_t *)&local_88[25];
                v31 = v37;
                if (v37 <= (uint8_t)v23) break;
            }
        }
        v38 = *(uint16_u *)&local_88[26];
        v30->f0x16_16 = v38;
        v30->f0x2c_32 = (uint32_t)v38 << 16;
        v30->f0x28_16 = *(uint16_u *)&local_88[30];
        v30->f0x2a_16 = *(uint32_u *)&local_88[28] << 4;
        v39 = v23 + (v29 > 0xfffffff);
        if (v39 != 0) {
            v40 = 0;
            do {
                v41 = *(uint32_u *)(local_d8 + (v40 << 2) + 80);
                v42 = (void *)v30 + (v40 << 1);
                *(uint16_u *)(v42 + 24) = v41 << 4;
                *(uint16_u *)(v42 + 32) = ((v41 >> 24) * ((v41 >> 16) & 0xff)) << 4;
                v40 = v40 + 1;
            } while (v39 != v40);
        }
    } else {
        sub_1451fbd80(local_56, 8, &local_44, &local_48);
        v43 = local_48;
        v44 = local_44;
        v45 = *(uint64_u *)&local_88[40];
        v46 = *(ptr_u *)&local_88[32];
        v47 = -v43 & (uint32_t)(v43 + (uint64_t)v44 - 1);
        v48 = 0x10000;
        for (;;) {
            if (v48 < v47) goto continue_1451fb954;
            if (v48 % v47 < 0x4001) break;
        continue_1451fb954:
            v48 = v48 + 0x10000;
        }
        v46->f0x16_16 = (uint16_t)(v48 >> 16);
        v49 = v44 < 0x18001 ? v44 : (v44 + 0xffff) & 0xffff0000;
        v50 = *(uint8_t *)&local_56[6];
        v46->f0x2c_32 = v49;
        if (v50 == 3) {
            v51 = 1;
        } else {
            v51 = *(uint16_u *)&local_56[4];
        }
        v46->f0x28_16 = v51;
        v46->f0x2a_16 = 0;
        if ((a2 & 0x7ffffffe00000) == 0) {
            v52 = (uint16_t)((v49 + 4095) >> 12);
            v46->f0x22_16 = v52;
            v46->f0x20_16 = v52;
        } else {
            *(uint32_u *)local_88 = *(uint32_u *)(g_1465352f0 + ((uint64_t)(((uint32_t)a2 >> 21) & 0x1f) << 2));
            *(uint32_u *)&local_88[4] = *(uint32_u *)(g_1465352f0 + ((uint64_t)(((uint32_t)a2 >> 26) & 0x1f) << 2));
            v53 = *(uint32_u *)(g_1465352f0 + ((uint64_t)((uint32_t)(a2 >> 36) & 0x1f) << 2));
            *(uint32_u *)&local_88[8] = *(uint32_u *)(g_1465352f0 + ((uint64_t)((uint32_t)(a2 >> 31) & 0x1f) << 2));
            v54 = v46->f0x4_32;
            *(uint32_u *)&local_88[12] = v53;
            if ((v54 >> 27) & 1) {
                v46->f0x28_16 = 1;
            }
            v55 = v45 > 0xfffffff;
            v56 = v23 + v55;
            if (v56 != 0) {
                v57 = (v54 >> 24) & 7;
                v58 = 0;
                v59 = v55 + (uint64_t)v23 - 1;
                v60 = 0;
                do {
                    v61 = *(uint32_u *)(local_d8 + (v58 << 2) + 80) >> 12;
                    v62 = v60 + v61;
                    v63 = (!((v54 >> 27) & 1) & (v58 < v57)) != 0;
                    v64 = (void *)v46 + ((uint64_t)v59 << 1);
                    *(uint16_u *)(v64 + 24) = v63 ? 0 : (uint32_t)v60;
                    v58 = v58 + 1;
                    *(uint16_u *)(v64 + 32) = v63 ? v62 : v61;
                    v59 = v59 - 1;
                    v60 = v62;
                } while (v58 != v56);
            }
        }
    }
    v65 = *(uint32_u *)&g_1492a7f30;
    v66 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
    v67 = ((v66 >> 33) ^ v66) * 0xc4ceb9fe1a85ec53;
    v68 = (uint32_t)(v67 >> 33) ^ (uint32_t)v67;
    for (;;) {
        v69 = *(uint32_u *)&g_1492a7f38;
        if (v69 == 0) goto continue_b50;
        v70 = v69 - 1;
        v71 = *(uint64_u *)&g_1492a7f40;
        v72 = v70 & v68;
        v73 = (void *)(v71 + (v72 << 4));
        v74 = *(uint64_u *)v73;
        if (v74 != v6) {
            while (v74 != 0) {
                v72 = (uint32_t)(((uint64_t)v73 - v71 + 16) >> 4) & v70;
                v73 = (void *)(v71 + (v72 << 4));
                v74 = *(uint64_u *)v73;
                if (v74 == v6) goto L_b55;
            }
            if (*(uint32_u *)&g_1492a7f3c == v69 * 75 / 100) goto continue_b50;
            *(uint64_u *)v73 = v6;
            *(uint32_u *)&g_1492a7f3c = *(uint32_u *)&g_1492a7f3c + 1;
            v71 = *(uint64_u *)&g_1492a7f40;
            v75 = (uint32_t)(((uint64_t)v73 - v71) >> 4);
            v76 = *(uint32_u *)&g_1492a7f38;
            if (v76 == v75) {
                v77 = v75;
                break;
            }
            v77 = v75;
            for (;;) {
                if (*(uint64_u *)(v71 + ((uint64_t)(uint32_t)v77 << 4)) != 0) goto break_b33;
                v78 = (uint32_t)v77 + 1;
                if (v76 == v78) {
                    v77 = v76;
                    goto break_b33;
                }
                v77 = v78;
            }
        }
        for (;;) {
        L_b55:
            if (v69 == (uint32_t)v72) break;
            v77 = (uint32_t)v72;
            if (*(uint64_u *)(v71 + (v77 << 4)) != 0) goto break_b33;
            v72 = (uint32_t)v72 + 1;
        }
        v77 = v69;
        break;
    continue_b50:
        sub_1403443b0(&g_1492a7f38, v69 << 1);
    }
break_b33:
    *(uint32_u *)(v71 + ((uint64_t)(uint32_t)v77 << 4) + 8) = v65;
    v79 = *(uint32_u *)&g_1492a7f30;
    *(uint32_u *)&g_1492a7f30 = v79 + 1;
    return v79;
}
