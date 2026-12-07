#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb5990.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_141c886d0.h"
#include "americas/src/sub_story/game/physics/physics_141e0d870.h"
#include "americas/src/sub_story/game/physics/physics_141e102b0.h"
#include "americas/src/sub_story/game/audio/audio_142142930.h"
#include "americas/src/sub_story/game/physics/physics_144bb2d60.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_144bb5990(void *a1, struct s_144bb5990_1 *a2, struct s_144bb5990_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v2, v10, v11, v16, v17, v22, v23, v24, v31, v32, v39, v44, v46, v47, v54, v66, v72, v79,
        v83, v90, v91, v96, v99, v108, v110, v115, v120, v124, v125, v126;
    bool v3, v81;
    uint64_t v4, v5, v6, v7, v8, v12, v13, v14, v15, v18, v20, v21, v25, v26, v27, v29, v30, v34, v53,
        v67, v68, v70, v71, v73, v74, v84, v88, v92, v93, v94, v97, v98, v101, v102, v113, v114, v116,
        v117;
    struct s_144bb5990_32 *v9;
    struct s_144bb5990_33 *v19;
    void *v28, *v35, *v51, *v65, *v69, *v76, *v77, *v78, *v86, *v87, *v95, *v103, *v106, *v112;
    struct s_144bb5990_34 *v33;
    struct s_142142930_0 *v36;
    struct s_144bb5990_36 *v37;
    struct s_141e0d870_0 *v38;
    struct s_144bb5990_35 *v40;
    struct s_144bb5990_37 *v41;
    uint8_t v42, v85, v100, v104, v111, v122;
    uint16_t v43, v45, v55, v57, v58, v59, v61, v63, v64, v89, v118, v121;
    struct s_144bb5990_40 *v48;
    int32_t v49;
    struct s_144bb5990_41 *v50;
    struct s_144bb5990_42 *v52;
    struct s_144bb5990_43 *v56;
    struct s_144bb5990_38 *v60;
    struct s_144bb5990_44 *v62;
    struct s_144bb5990_45 *v75;
    float v80, v82, v107, v109, v119;
    struct s_144bb5990_47 *v105;
    struct s_144bb5990_48 *v123;
    uint8_t local_128[128];
    uint8_t local_a8[80];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a3->f0x0_32;
    v2 = a3->f0x10_32;
    *(ptr_u *)&local_a8[48] = a1;
    v3 = v1 == 0;
    if (v3) {
        *(uint64_u *)&local_a8[40] = 0;
        *(uint64_u *)&local_a8[56] = 0;
        v4 = (uint64_t)local_128;
    } else {
        v5 = (uint64_t)v1 << 4;
        __chkstk();
        v6 = (uint64_t)local_128 - v5;
        *(uint64_u *)&local_a8[40] = v6;
        __chkstk();
        v4 = v6 - v5;
        *(uint64_u *)&local_a8[56] = v4;
    }
    __chkstk();
    v7 = v4 - 208;
    __chkstk();
    v8 = v4 - 256;
    v9 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_128[96] = v8;
    v10 = v9->f0x10_32;
    v11 = v10 + 1;
    if (v10 == -1) {
        v12 = 0;
        v13 = 0;
    } else {
        v13 = (uint64_t)v11 << 2;
        v14 = (v13 + 15) & 0xfffffffffffffff0;
        ((void (*)(FD_ANYARGS))__chkstk)(0);
        v8 = v8 - v14;
        v12 = v8;
    }
    *(uint64_u *)&local_a8[64] = 0;
    *(uint64_u *)&local_a8[16] = v12;
    memset(v12, 0, v13);
    if (v2 == 0) {
        *(uint64_u *)&local_a8[32] = 0;
    } else {
        v15 = (((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        *(uint64_u *)&local_a8[32] = v8 - v15;
    }
    *(v256_u *)(v4 - 48) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 - 80) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 - 112) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 - 144) = v256(0, 0, 0, 0);
    *(v256_u *)(v4 - 176) = v256(0, 0, 0, 0);
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    *(uint64_u *)(v4 - 18) = 0;
    a2->f0x90_8 = 0;
    if (v3) {
        *(uint64_u *)&local_a8[72] = 0;
        v16 = 0;
        v17 = 0;
    } else {
        *(uint64_u *)&local_a8[72] = 0;
        *(uint64_u *)&local_a8[64] = 0;
        v18 = 0;
        v17 = 0;
        v16 = 0;
        do {
            v19 = *(ptr_u *)(a3->f0x20_64 + (v18 << 3));
            v20 = sub_141c88cc0(v19->f0x20_64, v19->f0x5a_8);
            if (v19->f0x5a_8 != 2) {
                v21 = *(uint64_u *)&local_a8[56] + ((uint64_t)v17 << 4);
                *(ptr_u *)v21 = v19;
                *(uint16_u *)(v21 + 8) = v20;
                v17 = v17 + 1;
            } else {
                v22 = *(uint64_u *)&local_a8[64];
                *(ptr_u *)(*(uint64_u *)&local_a8[32] + ((uint64_t)v22 << 3)) = v19;
                v23 = *(uint64_u *)&local_a8[72];
                *(uint64_u *)&local_a8[64] = v22 + 1;
                *(uint64_u *)&local_a8[72] = v23 + 1;
            }
            v16 = v16 + (uint32_t)v20;
            v18 = v18 + 1;
        } while (v18 < a3->f0x0_32);
    }
    v24 = a3->f0x8_32;
    *(ptr_u *)&local_128[112] = a2;
    *(uint64_u *)local_a8 = v7;
    if (v24 != 0) {
        v25 = 0;
        v26 = 0;
        do {
            v27 = a3->f0x40_64 + v25;
            v28 = (void *)(v27 + 90);
            v29 = sub_141c88cc0(*(uint64_u *)(v27 + 32), *(uint8_t *)v28);
            if (*(uint8_t *)v28 != 2) {
                v30 = *(uint64_u *)&local_a8[56] + ((uint64_t)v17 << 4);
                *(uint64_u *)v30 = v27;
                *(uint16_u *)(v30 + 8) = v29;
                v17 = v17 + 1;
            } else {
                v31 = *(uint64_u *)&local_a8[64];
                *(uint64_u *)(*(uint64_u *)&local_a8[32] + ((uint64_t)v31 << 3)) = v27;
                v32 = *(uint64_u *)&local_a8[72];
                *(uint64_u *)&local_a8[64] = v31 + 1;
                *(uint64_u *)&local_a8[72] = v32 + 1;
            }
            v26 = v26 + 1;
            v16 = v16 + (uint32_t)v29;
            v25 = v25 + 96;
        } while (v26 < a3->f0x8_32);
    }
    v33 = *(ptr_u *)&local_a8[56];
    v34 = v17;
    v35 = (void *)v33 + (v34 << 4);
    *(ptr_u *)&local_128[80] = v35;
    sub_141e102b0(v33, v35, v34);
    if (v17 == 0) {
        v36 = *(ptr_u *)local_a8;
        v37 = *(ptr_u *)&local_128[112];
        v38 = *(ptr_u *)&local_a8[40];
        *(uint64_u *)&local_a8[24] = 0;
        v39 = 0;
    } else {
        v40 = *(ptr_u *)&local_a8[48];
        v37 = *(ptr_u *)&local_128[112];
        v36 = *(ptr_u *)local_a8;
        v38 = *(ptr_u *)&local_a8[40];
        *(uint64_u *)&local_a8[24] = 0;
        *(ptr_u *)&local_128[88] = a3;
        *(uint32_u *)&local_a8[12] = v16;
        *(uint64_u *)&local_128[120] = v40->f0x1248_64;
        v39 = 0;
        do {
            v41 = (struct s_144bb5990_37 *)v33->f0x0_64;
            *(ptr_u *)&local_a8[56] = v33;
            v42 = v41->f0x5a_8;
            *(ptr_u *)&local_128[104] = v41;
            if (v42 > 2) {
                if (v42 == 3) {
                    v43 = v41->f0x8_16;
                    if (v43 == 0 || !((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_128[120] + 16) + ((uint64_t)((uint32_t)v43 >> 5) << 2)) >> ((uint32_t)v43 & 0x1f)) & 1)) {
                        v44 = 0;
                        goto L_b52;
                    }
                    v45 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)&local_128[120] + ((uint64_t)v43 << 1));
                    v46 = *(uint32_u *)(*(uint64_u *)&local_a8[16] + ((uint64_t)v45 << 2));
                    *(uint16_u *)local_128 = v45;
                    if (v46 == -1) {
                        v44 = 32;
                        goto L_b52;
                    }
                    v47 = 1;
                    v44 = clz32(~v46);
                    goto L_b46;
                }
                v48 = (struct s_144bb5990_40 *)v41->f0x0_64;
                v49 = v48->f0x24_32;
                if (v49 < 1) {
                    v44 = 0;
                    v38 = *(ptr_u *)&local_a8[40];
                    goto L_b52;
                }
                v50 = *(ptr_u *)&local_a8[48];
                v51 = (void *)v48->f0x28_64;
                *(uint32_u *)&local_a8[8] = v39;
                v52 = (struct s_144bb5990_42 *)v50->f0x1248_64;
                v53 = 0;
                v47 = 0;
                v54 = 0;
                do {
                    v55 = *(uint16_u *)(v51 + (v53 << 1));
                    v56 = (struct s_144bb5990_43 *)sub_145033d30();
                    v57 = *(uint16_u *)(v56->f0x8_64 + v55 * v56->f0x14_32 + 56);
                    if (v57 == 0) goto continue_b38;
                    if ((*(uint32_u *)(v52->f0x10_64 + ((uint64_t)((uint32_t)v57 >> 5) << 2)) >> ((uint32_t)v57 & 0x1f)) & 1) {
                        v58 = *(uint16_u *)(v52->f0x0_64 + ((uint64_t)v57 << 1));
                        v54 = v54 | *(uint32_u *)(*(uint64_u *)&local_a8[16] + ((uint64_t)v58 << 2));
                        *(uint16_u *)(local_a8 + ((uint64_t)v47 << 1) - 128) = v58;
                        v47 = v47 + 1;
                    }
                continue_b38:
                    v53 = v53 + 1;
                } while ((uint64_t)v49 != v53);
            } else {
                v59 = v41->f0x10_16;
                if (v59 == 0) {
                    v60 = *(ptr_u *)&local_128[120];
                    v47 = 0;
                    v54 = 0;
                } else {
                    v60 = *(ptr_u *)&local_128[120];
                    if ((*(uint32_u *)(v60->f0x10_64 + ((uint64_t)((uint32_t)v59 >> 5) << 2)) >> ((uint32_t)v59 & 0x1f)) & 1) {
                        v61 = *(uint16_u *)(v60->f0x0_64 + ((uint64_t)v59 << 1));
                        v54 = *(uint32_u *)(*(uint64_u *)&local_a8[16] + ((uint64_t)v61 << 2));
                        *(uint16_u *)local_128 = v61;
                        v47 = 1;
                    } else {
                        v47 = 0;
                        v54 = 0;
                    }
                }
                v62 = *(ptr_u *)&local_128[104];
                *(uint32_u *)&local_a8[8] = v39;
                v63 = v62->f0x14_16;
                if (v63 != 0 && (*(uint32_u *)(v60->f0x10_64 + ((uint64_t)((uint32_t)v63 >> 5) << 2)) >> ((uint32_t)v63 & 0x1f)) & 1) {
                    v64 = *(uint16_u *)(v60->f0x0_64 + ((uint64_t)v63 << 1));
                    v54 = v54 | *(uint32_u *)(*(uint64_u *)&local_a8[16] + ((uint64_t)v64 << 2));
                    *(uint16_u *)(local_a8 + ((uint64_t)v47 << 1) - 128) = v64;
                    v47 = v47 + 1;
                }
            }
            v37 = *(ptr_u *)&local_128[112];
            a3 = *(ptr_u *)&local_128[88];
            v38 = *(ptr_u *)&local_a8[40];
            v39 = *(uint32_u *)&local_a8[8];
            if (v54 == -1) {
                v36 = *(ptr_u *)local_a8;
                v16 = *(uint32_u *)&local_a8[12];
                v44 = 32;
                goto L_b52;
            }
            v36 = *(ptr_u *)local_a8;
            v44 = clz32(~v54);
            v16 = *(uint32_u *)&local_a8[12];
            if (v47 != 0) {
            L_b46:
                v65 = *(ptr_u *)&local_a8[16];
                v66 = (uint32_t)0x80000000 >> ((uint8_t)v44 & 0x1f);
                v67 = 0;
                do {
                    v68 = v67 + 1;
                    v69 = v65 + ((uint64_t)*(uint16_u *)(local_a8 + (v67 << 1) - 128) << 2);
                    *(uint32_u *)v69 = *(uint32_u *)v69 | v66;
                    v67 = v68;
                } while (v47 != v67);
            }
        L_b52:
            v70 = v44;
            v71 = (uint64_t)v37 + (v70 << 2) + 8;
            v72 = *(uint32_u *)v71;
            *(uint16_u *)v71 = v72 + 1;
            if ((uint16_t)v72 == 0) {
                v37->f0x90_8 = v37->f0x90_8 + 1;
            }
            v73 = *(uint64_u *)&local_a8[24];
            v74 = *(uint64_u *)&local_128[104];
            v75 = *(ptr_u *)&local_a8[56];
            *(uint64_u *)&local_a8[24] = v73 + 1;
            v76 = (void *)v38 + (v73 << 4);
            *(uint8_t *)v76 = v44;
            *(uint64_u *)(v76 + 8) = v74;
            v77 = (void *)v36 + v70 * 6;
            *(uint8_t *)v77 = v44;
            v78 = v77 + 2;
            v79 = v75->f0x8_32;
            v33 = (void *)v75 + 16;
            v39 = v39 + v79;
            *(uint32_u *)v78 = v_add16x8((uint128_t)*(uint32_u *)v78, insert128(u128(0x1000100010001, 0x1000100010001), (uint16_t)v79, 16, 16));
        } while ((uint64_t)v33 != *(uint64_u *)&local_128[80]);
    }
    v80 = (float)(int32_t)(uint32_t)(uint16_t)v16;
    v81 = (uint16_t)v16 == 0;
    if (v81) {
        v82 = 0.0f;
    } else {
        v82 = (float)(int32_t)(uint32_t)(uint16_t)v39 / v80;
    }
    if (*(float_u *)(*(uint64_u *)&local_a8[48] + 3884) > v82) {
        return 0;
    }
    v83 = v37->f0x90_32;
    v84 = (uint8_t)((uint8_t)v83 < 32 ? v83 : 32);
    sub_142142930(v36, (void *)v36 + v84 * 6, v84);
    v85 = v37->f0x90_8;
    v86 = *(ptr_u *)&local_128[96];
    if (v85 != 0) {
        v87 = (void *)v36 + 2;
        v88 = 0;
        do {
            v89 = *(uint16_u *)v87;
            *(uint8_t *)(v86 + *(uint8_t *)(v87 - 2)) = v88;
            *(uint16_u *)((void *)v37 + (v88 << 2) + 8) = v89;
            v88 = v88 + 1;
            v87 = v87 + 6;
        } while (v85 != v88);
    }
    v90 = v39;
    v91 = *(uint64_u *)&local_a8[24];
    if (v91 == 0) {
        v92 = 0;
    } else {
        v93 = (uint64_t)v91 << 4;
        v94 = 0;
        do {
            v95 = (void *)v38 + v94;
            *(uint8_t *)v95 = *(uint8_t *)(v86 + *(uint8_t *)v95);
            v94 = v94 + 16;
        } while (v93 != v94);
        v92 = v91;
    }
    sub_141e0d870(v38, (void *)v38 + (v92 << 4), v92);
    v96 = *(uint64_u *)&local_a8[24];
    v37->f0x8c_16 = (uint32_t)*(uint64_u *)&local_a8[72] + v96;
    if (v96 != 0) {
        v97 = v92 << 3;
        v98 = 0;
        do {
            *(uint64_u *)(v37->f0x0_64 + v98) = *(uint64_u *)((void *)v38 + (v98 << 1) + 8);
            v98 = v98 + 8;
        } while (v97 != v98);
    }
    v99 = *(uint64_u *)&local_a8[72];
    memcpy((v92 << 3) + v37->f0x0_64, *(uint64_u *)&local_a8[32] + ((uint64_t)((uint32_t)*(uint64_u *)&local_a8[64] - v99) << 3), (uint64_t)v99 << 3);
    v37->f0xa_16 = 0;
    v100 = v37->f0x90_8;
    if (v100 >= 2) {
        v101 = (uint64_t)v100 - 1;
        v102 = 0;
        do {
            v103 = (void *)v37 + (v102 << 2);
            *(uint16_u *)(v103 + 14) = *(uint16_u *)(v103 + 8) + *(uint16_u *)(v103 + 10);
            v102 = v102 + 1;
        } while (v101 != v102);
    }
    if (v100 == 0) {
        v104 = 0;
    } else {
        v105 = *(ptr_u *)&local_a8[48];
        v106 = (void *)v36 + 4;
        v107 = v105->f0xf2c_f32;
        v108 = v105->f0xf20_32;
        v109 = 1.0f / v80;
        v110 = v100;
        v111 = v100;
        for (;;) {
            v112 = v106;
            v113 = 0;
            for (;;) {
                if (v108 > *(uint16_u *)v112) {
                    v114 = v113;
                    break;
                }
                v114 = v113 + 1;
                if (v114 >= (uint8_t)v110) break;
                if (v113 == 31) break;
                v112 = v112 + 6;
                v113 = v114;
            }
            if ((uint8_t)v110 == (uint8_t)v114) {
                v104 = v110;
                break;
            }
            v115 = (uint8_t)v114 >= v111 ? (uint32_t)v111 : (uint32_t)(uint8_t)v114;
            if ((uint8_t)v115 == 0) {
                v111 = 0;
                v90 = 0;
            } else {
                v116 = (uint64_t)(v115 << 1) * 3;
                v117 = 0;
                v90 = 0;
                v111 = 0;
                do {
                    v118 = *(uint16_u *)(v106 + v117);
                    v90 = v90 + v118;
                    v111 = v111 + 1 - (v118 == 0);
                    v117 = v117 + 6;
                } while (v116 != v117);
            }
            v37->f0x90_8 = v111;
            if (v81) {
                v119 = 0.0f;
            } else {
                v119 = (float)(int32_t)(uint32_t)(uint16_t)v90 * v109;
            }
            if (v107 > v119) {
                return 0;
            }
            if ((uint8_t)v114 == 0) {
                v104 = 0;
                break;
            }
            v110 = v114;
        }
    }
    v120 = *(uint64_u *)&local_a8[64];
    v121 = a3->f0x0_32 - v120;
    v37->f0x164_16 = v121;
    v122 = v37->f0x184_8;
    if (v120 == 0) {
        v37->f0x184_8 = v122 & 0xfe;
    } else {
        v37->f0x184_8 = v122 | 1;
        memcpy(((uint32_t)v121 << 3) + v37->f0x0_64, *(uint64_u *)&local_a8[32], (uint64_t)v120 << 3);
    }
    if (((v104 >= v100) | (v104 == 0)) == 0) {
        v37->f0x166_16 = *(uint16_u *)((void *)v37 + ((uint64_t)v104 << 2) + 10);
        v37->f0x184_8 = v37->f0x184_8 | 2;
    }
    v123 = *(ptr_u *)&local_a8[48];
    v37->f0x90_8 = v104;
    v124 = (uint16_t)v90 / (uint64_t)v123->f0xf24_32;
    v125 = v123->f0xf28_32;
    v126 = v125 < v124 ? v125 : v124;
    v37->f0x91_8 = v126;
    return 1;
}
