#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e74390.h"
#include "americas/src/sub_story/game/audio/audio_14000eda0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/audio/audio_1401104c0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_14081caa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/audio/audio_140fee400.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/audio/audio_141712580.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/stats/stats_141d73cc0.h"
#include "americas/src/sub_story/game/stats/stats_141d75000.h"
#include "americas/src/sub_story/game/physics/physics_141e09fb0.h"
#include "americas/src/sub_story/game/audio/audio_1443a5a50.h"
#include "americas/src/sub_story/game/audio/audio_1443a5ef0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6110.h"
#include "americas/src/sub_story/game/audio/audio_1443a6140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_145504250.h"
#include "americas/src/sub_story/game/audio/audio_145ad20e0.h"
#include "americas/src/sub_story/game/animation/animation_145baba70.h"
#include "americas/src/sub_story/game/audio/audio_145e13230.h"
#include "americas/src/sub_story/game/audio/audio_145e13250.h"

void sub_141e74390(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v5, v11, v12, v14, v18, v24, v25, v27, v29, v31, v32, v38, v41, v45, v56, v57, v59, v60,
        v62, v63, v66, v68, v69, v75, v92, v110, v111, v115, v116;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v13, v15, v16, v17, v19, v20, v21, v22, v26, v28, v33, v37, v39,
        v40, v43, v44, v48, v50, v51, v64, v67, v74, v76, v79, v81, v82, v84, v85, v90, v93, v94, v95,
        v96, v97, v100, v101, v104, v106, v107, v108, v109, v114;
    bool v10, v23, v47;
    void *v30, *v35, *v36, *v42, *v46, *v49, *v53, *v55, *v58, *v65, *v71, *v72, *v77, *v86, *v88, *v98,
        *v102, *v105;
    struct s_140fee400_0 *v34;
    struct s_140fee400_0 *v52;
    uint8_t v54, v61, v73, v80, v83;
    struct s_140fee400_0 *v70;
    struct s_140fee400_0 *v78;
    uint16_t v87;
    struct s_141e74390_33 *v89;
    struct s_141e74390_32 *v91;
    uint128_t v99, v103;
    struct s_141e74390_36 *v112, *v113;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[17];
    uint8_t local_58[16];

    *(uint8_t *)&g_149ab7e70 = 0;
    *(uint32_u *)&g_149ab806c = 0;
    *(uint64_u *)&g_14a9246e8 = 0;
    *(uint64_u *)&g_149ab7e60 = 0;
    *(uint32_u *)&g_149ab7e6c = 0;
    *(uint32_u *)&g_149ab8078 = 0;
    *(uint64_u *)&g_149ab8058 = sub_141662430(0);
    *(uint64_u *)&g_149ab8060 = sub_141662430(0);
    sub_145ad21c0(((struct s_141ad8370_0 *)(&g_149ab7e20)), 8);
    sub_145ad21c0(((struct s_141ad8370_0 *)(&g_149ab7e40)), 8);
    v1 = 0;
    do {
        *(uint64_u *)(g_149ab7da0 + (v1 << 3)) = sub_141662430(0);
        v2 = *(uint32_u *)&g_149ab7e20;
        if (*(uint32_u *)&g_149ab7e28 - *(uint32_u *)&g_149ab7e24 >= v2) goto continue_b10;
        v3 = v2;
        do {
            v4 = v3 - 1;
            v5 = *(uint32_u *)&g_149ab7e28;
            for (;;) {
                v6 = *(uint32_u *)(*(uint64_u *)&g_149ab7e30 + ((uint64_t)((uint32_t)v5 & v4) << 2));
                if (v6 != (uint32_t)v5) {
                    v7 = *(uint32_u *)&g_149ab7e28;
                    if (v6 < (uint32_t)v5) break;
                    v5 = v7;
                } else {
                    v8 = v5 + 1;
                    v9 = atomic_cas32((uint64_t)&g_149ab7e28, (uint32_t)v5, v8);
                    v10 = (uint32_t)v5 == v9;
                    v5 = v10 ? v5 : (uint64_t)v9;
                    if (v10) {
                        v11 = (uint32_t)v5 & v4;
                        *(uint8_t *)(*(uint64_u *)&g_149ab7e38 + v11) = v1;
                        v12 = *(uint64_u *)&g_149ab7e30 + (v11 << 2);
                        (void)(atomic_xchg32(v12, v8));
                        goto continue_b10;
                    }
                }
            }
            v13 = *(uint32_u *)&g_149ab7e20;
            v3 = v13;
        } while (v7 - *(uint32_u *)&g_149ab7e24 < v3);
    continue_b10:
        v1 = v1 + 1;
    } while (v1 != 8);
    v14 = 0;
    do {
        *(uint64_u *)(g_149ab7de0 + (v14 << 3)) = sub_1419ecd00();
        v15 = *(uint32_u *)&g_149ab7e40;
        if (*(uint32_u *)&g_149ab7e48 - *(uint32_u *)&g_149ab7e44 >= v15) goto continue_b21;
        v16 = v15;
        do {
            v17 = v16 - 1;
            v18 = *(uint32_u *)&g_149ab7e48;
            for (;;) {
                v19 = *(uint32_u *)(*(uint64_u *)&g_149ab7e50 + ((uint64_t)((uint32_t)v18 & v17) << 2));
                if (v19 != (uint32_t)v18) {
                    v20 = *(uint32_u *)&g_149ab7e48;
                    if (v19 < (uint32_t)v18) break;
                    v18 = v20;
                } else {
                    v21 = v18 + 1;
                    v22 = atomic_cas32((uint64_t)&g_149ab7e48, (uint32_t)v18, v21);
                    v23 = (uint32_t)v18 == v22;
                    v18 = v23 ? v18 : (uint64_t)v22;
                    if (v23) {
                        v24 = (uint32_t)v18 & v17;
                        *(uint8_t *)(*(uint64_u *)&g_149ab7e58 + v24) = v14;
                        v25 = *(uint64_u *)&g_149ab7e50 + (v24 << 2);
                        (void)(atomic_xchg32(v25, v21));
                        goto continue_b21;
                    }
                }
            }
            v26 = *(uint32_u *)&g_149ab7e40;
            v16 = v26;
        } while (v20 - *(uint32_u *)&g_149ab7e44 < v16);
    continue_b21:
        v14 = v14 + 1;
    } while (v14 != 8);
    if ((uint8_t)sub_140075140() != 0) {
        *(uint8_t *)&g_149e2fec9 = 1;
    }
    sub_145ad20e0();
    *(uint128_t *)local_58 = 0;
    if ((uint8_t)sub_1443a5a50(((struct s_1443a5a50_0 *)(local_58))) == 0) {
        v27 = *(uint64_u *)&local_58[8];
        if (v27 == 0) {
            return;
        }
        sub_144d9c130(v27); return;
    }
    v28 = *(uint32_u *)&local_58[4];
    local_a4 = a2;
    local_98 = a1;
    local_80 = v28;
    if (v28 != 0) {
        v29 = local_80 * 52;
        v30 = *(ptr_u *)&local_58[8];
        local_a0 = v29;
        v31 = 0;
        v32 = 0;
        v33 = 0;
        do {
            v34 = (struct s_140fee400_0 *)sub_144ddb100(5);
            v35 = ((char *)(v30)) + v31;
            v36 = (void *)sub_140fee400(v34, *(uint32_u *)v35 >> 8);
            v37 = *(uint32_u *)(((char *)(v35)) + 20);
            if (v37 != 0 && v37 != 0x6e3c5c6b) {
                v38 = sub_145504250(((struct s_141208150_0 *)(sub_144ddb100(1))), v37);
                sub_144e65ca0(local_70, (uint32_t)v38);
                v39 = *(uint32_u *)local_70;
                if (v39 <= 0xfffffffd) {
                    v40 = *(uint32_u *)&g_149ab7d94;
                    if (v40 != *(uint32_u *)&g_149ab7d90) {
                        v41 = v40;
                        v42 = *(ptr_u *)&g_149ab7d98;
                    } else {
                        v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                        v42 = (void *)sub_144d9c140(4, (uint64_t)v43 << 2);
                        v44 = *(uint32_u *)&g_149ab7d94;
                        v45 = *(uint64_u *)&g_149ab7d98;
                        if (v44 != 0) {
                            *(uint64_u *)local_90 = v45;
                            v46 = *(ptr_u *)local_90;
                            local_88 = (uint64_t)v42;
                            memcpy(v42, v46, (uint64_t)v44 << 2);
                            v45 = *(uint64_u *)local_90;
                            v42 = (void *)local_88;
                        }
                        if (v45 != 0) {
                            sub_144d9c130(v45);
                            v41 = *(uint32_u *)&g_149ab7d94;
                        } else {
                            v41 = v44;
                        }
                        *(ptr_u *)&g_149ab7d98 = v42;
                        *(uint32_u *)&g_149ab7d90 = v43;
                    }
                    *(uint32_u *)&g_149ab7d94 = v41 + 1;
                    v29 = local_a0;
                    *(uint32_u *)(((char *)(v42)) + ((uint64_t)(uint32_t)v41 << 2)) = v39;
                }
            }
            v47 = *(uint8_t *)(((char *)(v35)) + 8) == 1;
            if ((uint8_t)sub_1443a5ef0(v36) == 0) goto continue_b52;
            if (*(uint8_t *)&g_149e2fec9 == 0) {
                v48 = *(uint32_u *)(((char *)(v35)) + 16);
            } else {
                v49 = ((char *)(v35)) + 16;
                v50 = *(uint32_u *)v49;
                v51 = *(uint32_u *)(((char *)(v35)) + 28);
                if (v51 == 0 || v51 == v50) {
                    v48 = v50;
                } else {
                    *(uint32_u *)v49 = v51;
                    v48 = v51;
                }
            }
            v52 = (struct s_140fee400_0 *)sub_144ddb100(5);
            v53 = (void *)strstr(((void *)(sub_140fee400(v52, *(uint32_u *)v35 >> 8))), ((void *)("_VIRTUAL")));
            if (*(uint8_t *)(((char *)(v35)) + 9) == 0 && v53 == NULL) {
                v54 = *(uint8_t *)(((char *)(v35)) + 48);
                v32 = (((v54 == 0 ? (uint32_t)(v32 + 16) : (uint32_t)v32 + 2048) - 1) & (v54 != 0 ? (uint32_t)0xfffff800 : 0xfffffff0)) + v48;
            }
            *(uint32_u *)&g_149ab806c = *(uint32_u *)&g_149ab806c + 1;
        continue_b52:
            v31 = v31 + 52;
            v33 = v33 + v47;
        } while (v29 != v31);
    } else {
        v32 = 0;
        v33 = 0;
    }
    v55 = *(ptr_u *)&g_149ab7d98;
    v56 = *(uint32_u *)&g_149ab7d94;
    sub_141d75000(v55, ((char *)(v55)) + (v56 << 2), v56);
    v57 = (uint64_t)*(uint32_u *)&g_149ab806c << 2;
    v58 = (void *)sub_144f97130(v57);
    *(ptr_u *)&g_149ab8070 = v58;
    memset(v58, 0, v57);
    v59 = local_98;
    if (v59 != 0) {
        v60 = (v59 + 2047) & 0xfffffffffffff800;
        if ((uint32_t)v59 - (uint32_t)v60 + local_a4 < (uint32_t)v32) {
            __trap("bp");
        }
        *(uint64_u *)&g_149ab7e60 = v60;
        v61 = 0;
    } else {
        sub_1443a6110(((uint64_t)(&g_149ab7e60)), (uint32_t)v32, 1);
        v61 = 1;
    }
    v62 = *(uint32_u *)&g_149ab806c * 2152;
    *(uint8_t *)&g_149ab7e68 = v61;
    v63 = sub_145e13230(v62);
    v64 = *(uint16_u *)&g_149ab7d68;
    *(uint64_u *)&g_14a9246e8 = v63;
    if (v33 > v64) {
        sub_145e13250(v33, *(uint16_u *)&g_149ab7d60);
    }
    v65 = *(ptr_u *)&local_58[8];
    if (local_80 != 0) {
        local_88 = (uint64_t)v65;
        v66 = 0;
        v67 = 0;
        v68 = 0;
        do {
            v69 = v66 * 52;
            v70 = (struct s_140fee400_0 *)sub_144ddb100(5);
            v71 = ((char *)(v65)) + v69;
            v72 = (void *)sub_140fee400(v70, *(uint32_u *)v71 >> 8);
            v73 = *(uint8_t *)(((char *)(v71)) + 8);
            if ((uint8_t)sub_1443a5ef0(v72) == 0) goto continue_b95;
            v74 = *(uint32_u *)(((char *)(v71)) + 16);
            v75 = (int32_t)(v67 * 2152) + *(uint64_u *)&g_14a9246e8;
            v76 = *(uint32_u *)(((char *)(v71)) + 12);
            local_a4 = v67 + 1;
            local_a0 = v75;
            v77 = (void *)(v67 != -1 ? v75 : 0);
            *(uint32_u *)local_90 = v76;
            v78 = (struct s_140fee400_0 *)sub_144ddb100(5);
            local_98 = sub_140fee400(v78, *(uint32_u *)v71 >> 8);
            v79 = (uint32_t)v68 + 2048;
            v80 = *(uint8_t *)(((char *)(v71)) + 48);
            v81 = v80 != 0 ? (uint32_t)0xfffff800 : 0xfffffff0;
            v82 = v80 == 0 ? (uint32_t)(v68 + 16) : v79;
            if (*(uint8_t *)(((char *)(v71)) + 9) != 0) {
                v83 = 1;
            } else if (strstr(((void *)(local_98)), ((void *)("_VIRTUAL"))) == 0) {
                v83 = 0;
            } else {
                v83 = 1;
            }
            v84 = (v74 + 15) & 0xfffffff0;
            v85 = (v82 - 1) & v81;
            if (v73 != 2) {
                v65 = (void *)local_88;
                if (v77 == NULL) {
                    local_a0 = 0;
                    v86 = (void *)local_98;
                    v67 = local_a4;
                } else {
                    v86 = (void *)local_98;
                    ((struct class_1465f4550 *)((struct class_1465f4550 *)v77))->ctor(((void *)(v85 + *(uint64_u *)&g_149ab7e60)), v84, *(uint32_u *)local_90, ((uint64_t)(v86)), v83, *(uint32_u *)(((char *)(v71)) + 28) != 0);
                    v67 = local_a4;
                }
                if (v73 != 1) {
                    *(uint8_t *)(local_a0 + 182) = 1;
                } else {
                    v87 = *(uint16_u *)&g_149ab7d60;
                    v88 = *(ptr_u *)&g_149ab7d58;
                    v89 = (struct s_141e74390_33 *)local_a0;
                    *(uint16_u *)&g_149ab7d60 = v87 + 1;
                    *(ptr_u *)(((char *)(v88)) + ((uint64_t)v87 << 3)) = v89;
                    v89->f0xb6_8 = 0;
                }
                v90 = v83 != 0 ? 0 : v84;
            } else {
                v86 = (void *)local_98;
                ((struct class_1465f45a0 *)((struct class_1465f45a0 *)v77))->ctor(((void *)(v85 + *(uint64_u *)&g_149ab7e60)), v84, *(uint32_u *)local_90, ((uint64_t)(v86)), v83);
                v91 = (struct s_141e74390_32 *)local_a0;
                v90 = v83 != 0 ? 0 : v84;
                v91->f0xb6_8 = 2;
                sub_1443a6140(((struct s_1443a6140_0 *)(v91)), *(uint32_u *)(((char *)(v71)) + 36), *(uint16_u *)(((char *)(v71)) + 40));
                v65 = (void *)local_88;
                v67 = local_a4;
            }
            v92 = sub_144fc21d0(v86, 0);
            v93 = *(uint32_u *)&g_149ab7d18;
            local_74 = v92;
            if (v93 != 0) {
                v94 = v93 - 1;
                v95 = (((uint32_t)v92 >> 16) ^ (uint32_t)v92) * 0x85ebca6b;
                v96 = ((v95 >> 13) ^ v95) * 0xc2b2ae35;
                v97 = (v96 >> 16) ^ v96;
                v98 = *(ptr_u *)&g_149ab7d20;
                v99 = (uint8_t)v97 & 0x7f;
                v100 = v97 >> 7;
                for (;;) {
                    v101 = v100 & v94;
                    v102 = ((char *)(v98)) + (uint64_t)v101 * 272;
                    v103 = *(uint128_t *)v102;
                    v104 = movemask8x16(v_eq8x16(v103, v_shuffle8x16(v99, v99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v104 != 0) {
                        v105 = ((char *)(v102)) + 16;
                        v106 = (uint16_t)v104;
                        do {
                            v107 = ctz32(v106);
                            if (*(uint32_u *)(((char *)(v105)) + (v107 << 4)) != (uint32_t)v92) goto continue_141e74b4c;
                            if ((v107 | (v101 << 4)) == -1) goto break_b88;
                            v68 = v90 + v85;
                            goto continue_b95;
                        continue_141e74b4c:
                            v108 = (v106 - 1) & v106;
                            v106 = v108;
                        } while (v106 != 0);
                    }
                    if (movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0)) != 0) break;
                    v100 = v101 + 1;
                }
            }
        break_b88:
            sub_141d73cc0(((struct s_1400155c0_1 *)(local_70)), &local_74);
            if (*(uint8_t *)&local_70[16] == 1) {
                v109 = *(uint32_u *)&local_70[12];
                v110 = local_a0;
                v111 = ((v109 & 0xf) << 4) + ((uint64_t)(v109 >> 4) * 272 + *(uint64_u *)local_70);
                *(uint32_u *)(v111 + 16) = v92;
                *(uint64_u *)(v111 + 24) = v110;
            }
            if (strstr(v86, ((void *)("_Strippable"))) == 0) {
                v68 = v90 + v85;
            } else {
                v112 = ((struct s_141e74390_36 *)(*(ptr_u *)(local_a0 + 8)));
                v113 = (struct s_141e74390_36 *)v112->f0x0_64;
                if ((uint32_t)strcmp(v86, ((void *)((int8_t)v112->f0xf_8 < 0 ? (uint64_t)v112 : (v113 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v113)))) == 0) {
                    v68 = v90 + v85;
                } else {
                    sub_141d73cc0(((struct s_1400155c0_1 *)(local_70)), ((char *)((void *)v112)) + 24);
                    if (*(uint8_t *)&local_70[16] != 1) {
                        v68 = v90 + v85;
                    } else {
                        v114 = *(uint32_u *)&local_70[12];
                        v115 = local_a0;
                        v116 = ((v114 & 0xf) << 4) + ((uint64_t)(v114 >> 4) * 272 + *(uint64_u *)local_70);
                        *(uint32_u *)(v116 + 16) = v112->f0x18_32;
                        *(uint64_u *)(v116 + 24) = v115;
                        v68 = v90 + v85;
                    }
                }
            }
        continue_b95:
            v66 = v66 + 1;
        } while (v66 != local_80);
    }
    if (v65 != NULL) {
        sub_144d9c130(((uint64_t)(v65)));
    }
    sub_145baba70(); return;
}
