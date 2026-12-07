#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7c550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/network/network_1452c8550.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142b7c550(void *a1, void *a2)
{
    int16_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v25,
        v28, v32, v36, v40, v42, v47, v51, v55, v59, v60, v64, v65, v69, v73, v79, v84, v91, v93, v95;
    bool v8, v9, v23, v26, v27, v30, v31, v34, v35, v38, v39, v43, v44, v46, v48, v50, v52, v54, v56,
        v58, v61, v63, v66, v68, v70, v72, v74, v76, v77, v78, v81;
    uint8_t v21, v24, v29, v33, v37, v41, v45, v49, v53, v57, v62, v67, v71, v75, v80;
    int32_t v82, v83;
    struct s_142b7c550_35 *v85;
    uint64_t v86, v87, v90, v96;
    uint16_t v88, v89;
    struct s_142b7c550_37 *v92;
    struct s_142b7c550_38 *v94;
    uint8_t local_138[100];
    uint8_t local_d2[10];
    uint8_t local_c8[128];
    uint64_t local_48;

    *(ptr_u *)&local_d2[2] = a1;
    *(ptr_u *)&local_138[48] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    }
    sub_1452c8550(*(uint64_u *)&local_d2[2], local_c8, local_d2, 1);
    v1 = *(uint16_u *)local_d2;
    if (v1 == -1) {
        return;
    }
    v2 = *(uint32_u *)&local_c8[120];
    v3 = *(uint32_u *)&local_c8[124];
    v4 = *(uint32_u *)&local_c8[116];
    v5 = *(uint32_u *)&local_c8[100];
    v6 = *(uint32_u *)&local_c8[92];
    v7 = *(uint32_u *)&local_c8[84];
    v8 = v2 != 0;
    v9 = v3 != 0;
    v10 = *(uint32_u *)&local_c8[76];
    v11 = *(uint32_u *)&local_c8[108];
    *(uint8_t *)&local_138[38] = v9;
    *(uint32_u *)&local_138[60] = v10;
    v12 = *(uint32_u *)&local_c8[68];
    *(uint32_u *)&local_138[64] = v12;
    v13 = *(uint32_u *)&local_c8[60];
    *(uint8_t *)&local_138[39] = v12 != 0;
    *(uint32_u *)&local_138[68] = v13;
    v14 = *(uint32_u *)&local_c8[52];
    *(uint8_t *)&local_138[40] = v13 != 0;
    *(uint32_u *)&local_138[72] = v14;
    v15 = *(uint32_u *)&local_c8[44];
    *(uint8_t *)&local_138[41] = v14 != 0;
    *(uint32_u *)&local_138[76] = v15;
    v16 = *(uint32_u *)&local_c8[36];
    *(uint8_t *)&local_138[42] = v15 != 0;
    *(uint32_u *)&local_138[80] = v16;
    v17 = *(uint32_u *)&local_c8[28];
    *(uint8_t *)&local_138[43] = v16 != 0;
    *(uint32_u *)&local_138[84] = v17;
    v18 = *(uint32_u *)&local_c8[20];
    *(uint8_t *)&local_138[44] = v17 != 0;
    *(uint32_u *)&local_138[88] = v18;
    v19 = *(uint32_u *)&local_c8[12];
    *(uint8_t *)&local_138[45] = v18 != 0;
    *(uint32_u *)&local_138[92] = v19;
    v20 = *(uint32_u *)&local_c8[4];
    *(uint8_t *)&local_138[46] = v19 != 0;
    *(uint32_u *)&local_138[96] = v20;
    *(uint8_t *)&local_138[47] = v20 != 0;
    v21 = v8 | *(uint8_t *)&local_138[38] | (v4 != 0);
    v22 = *(uint32_u *)&local_c8[112];
    v23 = v22 != 0;
    v24 = (v11 != 0) | v23 | v21;
    v25 = *(uint32_u *)&local_c8[104];
    v26 = (v21 & 1) != 0;
    v27 = v25 != 0;
    v28 = *(uint32_u *)&local_c8[96];
    v29 = (v5 != 0) | v27 | v24;
    v30 = (v24 & 1) != 0;
    v31 = v28 != 0;
    v32 = *(uint32_u *)&local_c8[88];
    v33 = (v6 != 0) | v31 | v29;
    v34 = (v29 & 1) != 0;
    v35 = v32 != 0;
    v36 = *(uint32_u *)&local_c8[80];
    v37 = (v7 != 0) | v35 | v33;
    v38 = (v33 & 1) != 0;
    v39 = v36 != 0;
    v40 = *(uint32_u *)&local_c8[72];
    v41 = (v10 != 0) | v39 | v37;
    v42 = *(uint32_u *)&local_c8[8];
    v43 = (v37 & 1) != 0;
    v44 = v40 != 0;
    v45 = *(uint8_t *)&local_138[39] | v44 | v41;
    v46 = (v41 & 1) != 0;
    v47 = *(uint32_u *)&local_c8[64];
    v48 = v47 != 0;
    v49 = *(uint8_t *)&local_138[40] | v48 | v45;
    v50 = (v45 & 1) != 0;
    v51 = *(uint32_u *)&local_c8[56];
    v52 = v51 != 0;
    v53 = *(uint8_t *)&local_138[41] | v52 | v49;
    v54 = (v49 & 1) != 0;
    v55 = *(uint32_u *)&local_c8[48];
    v56 = v55 != 0;
    v57 = *(uint8_t *)&local_138[42] | v56 | v53;
    v58 = (v53 & 1) != 0;
    v59 = *(uint32_u *)&local_c8[40];
    v60 = v58 ? (v54 ? (v50 ? (v46 ? (v43 ? (v38 ? (v34 ? (v30 ? (v26 ? (v3 == 0 ? ((uint32_t)v8 << 5) + 959 : 1023) : ((uint32_t)v23 << 5) + 895) : ((uint32_t)v27 << 5) + 831) : ((uint32_t)v31 << 5) + 767) : ((uint32_t)v35 << 5) + 703) : ((uint32_t)v39 << 5) + 639) : ((uint32_t)v44 << 5) + 575) : ((uint32_t)v48 << 5) + 511) : ((uint32_t)v52 << 5) + 447) : ((uint32_t)v56 << 5) + 383;
    v61 = v59 != 0;
    v62 = *(uint8_t *)&local_138[43] | v61 | v57;
    v63 = (v57 & 1) != 0;
    v64 = v63 ? (v58 ? (v54 ? (v50 ? (v46 ? (v43 ? (v38 ? (v34 ? (v30 ? (v26 ? (v9 ? v3 : (v2 == 0 ? v4 : v2)) : (v23 ? v22 : v11)) : (v27 ? v25 : v5)) : (v31 ? v28 : v6)) : (v35 ? v32 : v7)) : (v39 ? v36 : *(uint32_u *)&local_138[60])) : (v44 ? v40 : *(uint32_u *)&local_138[64])) : (v48 ? v47 : *(uint32_u *)&local_138[68])) : (v52 ? v51 : *(uint32_u *)&local_138[72])) : (v56 ? v55 : *(uint32_u *)&local_138[76])) : (v61 ? v59 : *(uint32_u *)&local_138[80]);
    v65 = *(uint32_u *)&local_c8[32];
    v66 = v65 != 0;
    v67 = *(uint8_t *)&local_138[44] | v66 | v62;
    v68 = (v62 & 1) != 0;
    v69 = *(uint32_u *)&local_c8[24];
    v70 = v69 != 0;
    v71 = *(uint8_t *)&local_138[45] | v70 | v67;
    v72 = (v67 & 1) != 0;
    v73 = *(uint32_u *)&local_c8[16];
    v74 = v73 != 0;
    v75 = *(uint8_t *)&local_138[46] | v74 | v71;
    v76 = (v71 & 1) != 0;
    v77 = v42 != 0;
    v78 = (v75 & 1) != 0;
    v79 = *(uint32_u *)local_c8;
    v80 = (*(uint8_t *)&local_138[47] | v77 | v75) & 1;
    v81 = v80 != 0;
    v82 = (v81 ? (v78 ? (v76 ? (v72 ? (v68 ? (v63 ? v60 : ((uint32_t)v61 << 5) + 319) : ((uint32_t)v66 << 5) + 255) : ((uint32_t)v70 << 5) + 191) : ((uint32_t)v74 << 5) + 127) : ((uint32_t)v77 << 5) + 63) : 31) - clz32(v80 == 0 ? v79 : (v78 ? (v76 ? (v72 ? (v68 ? v64 : (v66 ? v65 : *(uint32_u *)&local_138[84])) : (v70 ? v69 : *(uint32_u *)&local_138[88])) : (v74 ? v73 : *(uint32_u *)&local_138[92])) : (v77 ? v42 : *(uint32_u *)&local_138[96])));
    v83 = v81 ? v82 : -(int32_t)(v79 == 0) | v82;
    v84 = v1;
    for (;;) {
        if ((int32_t)v84 > v83) break;
        if (!((*(uint32_u *)(local_138 + ((uint64_t)(v84 >> 5) << 2) + 112) >> (v84 & 0x1f)) & 1)) goto L_b19;
        v85 = (struct s_142b7c550_35 *)sub_1404c13b0(*(uint64_u *)&local_d2[2]);
        if (v85 == NULL) goto L_b19;
        v86 = (uint32_t)sub_1454e3ba0(v85->f0x170_64, (uint16_t)v84) << 2;
        v87 = (int64_t)(int16_t)v84 * 112 + *(uint64_u *)(v85->f0x1a8_64 + 32);
        v88 = *(uint16_u *)(v87 + ((int64_t)*(int32_u *)(g_1466c7130 + v86) << 1) + 26);
        v89 = *(uint16_u *)(v87 + ((int64_t)*(int32_u *)(g_146161460 + v86) << 1) + 26);
        if (v88 >= v89) {
            v90 = v88;
        } else {
            v90 = v88;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v85, 129))(v85, (uint32_t)v90)   != 0xffff) break;
                v91 = (uint32_t)v90 + 1;
                if (v89 == (uint16_t)v91) goto L_b19;
                v90 = v91;
            }
        }
        if ((uint16_t)v90 >= v89) goto L_b19;
        for (;;) {
            v92 = *(ptr_u *)&local_138[48];
            v93 = v92->f0x4_32;
            if (v93 == v92->f0x0_32) break;
            sub_14032bdc0(v85->f0x10_32, &local_48, (uint16_t)v90);
            v94 = *(ptr_u *)&local_138[48];
            v94->f0x4_32 = v93 + 1;
            *(uint64_u *)((void *)v94 + ((uint64_t)v93 << 3) + 8) = local_48;
            do {
                v95 = v90 + 1;
                if ((uint16_t)v95 >= v89) goto L_b19;
                v96 = VCALL(v85, 129)(v85, v95);
                v90 = (uint32_t)v90 + 1;
            } while ((uint16_t)v96 == 0xffff);
        }
    L_b19:
        v84 = v84 + 1;
    }
    return;
}
