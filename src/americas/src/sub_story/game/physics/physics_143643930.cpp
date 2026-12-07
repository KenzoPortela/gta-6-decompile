#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143643930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/text/text_1410c0c00.h"
#include "americas/src/sub_story/game/stats/stats_14112f200.h"
#include "americas/src/sub_story/game/audio/audio_141fd7460.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/script/script_1436438b0.h"
#include "americas/src/sub_story/game/script/script_143644590.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14647def0::vf4()
{
    struct s_143643930_32 *v1;
    struct s_143643930_33 *v2;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_143643930_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    v2 = (struct s_143643930_33 *)sub_144da28f0(v1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 1)) {
        v2 = (struct s_143643930_33 *)this->f0x8_64;
        if (v2->f0x10_64 != 0) {
            sub_143643a30(this);
            sub_1436443d0(this, v1);
            local_18 = 0;
            local_20 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_143644490)), 0, &local_18)));
            v2 = (struct s_143643930_33 *)sub_1410c0d70(((void *)(this->f0x10_64)), &local_20, 0);
        }
    }
    return (uint64_t)v2;
}

void class_14647def0::vf6()
{
    struct s_1436439b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1436439b0_32 *)this->f0x8_64;
    if (v1->f0x3d_8 != 1) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    sub_1436439f0(((struct s_141fd7460_1 *)(v1)), v2, this->f0x40_32); return;
}

uint64_t sub_1436439f0(struct s_1436439f0_0 *a1, uint32_t a2, float a3)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    uint32_t local_c;

    local_c = as_u32(a3);
    v1 = sub_144e6ea40(a2);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
        v1 = sub_14017c310(v2, a1->f0x48_32, &local_c, a1->f0x4c_16);
    }
    return v1;
}

void sub_143643a30(struct class_14647def0 *a1)
{
    struct s_143643a30_32 *v1;
    void *v2, *v9, *v15, *v18, *v25, *v36, *v53, *v64, *v85, *v87, *v90, *v101, *v118, *v129;
    struct s_143643a30_33 *v3;
    uint32_t v4, v7, v8, v10, v11, v13, v14, v17, v19, v20, v21, v28, v31, v33, v35, v37, v39, v41, v42,
        v56, v59, v61, v63, v65, v67, v69, v70, v81, v83, v86, v93, v96, v98, v100, v102, v104, v106,
        v107, v121, v124, v126, v128, v130, v132, v134, v135, v145;
    uint64_t v5, v23, v27, v29, v30, v32, v34, v38, v40, v43, v44, v47, v48, v51, v55, v57, v58, v60,
        v62, v66, v68, v71, v72, v75, v76, v79, v82, v88, v92, v94, v95, v97, v99, v103, v105, v108, v109,
        v112, v113, v116, v120, v122, v123, v125, v127, v131, v133, v136, v137, v140, v141, v144;
    struct s_143643a30_34 *v6;
    uint128_t v12, v16;
    bool v22;
    uint16_t v24, v52, v89, v117;
    struct s_143643a30_38 *v26;
    int32_t v45, v46, v73, v74, v110, v111, v138, v139;
    int64_t v49, v50, v77, v78, v114, v115, v142, v143;
    struct s_143643a30_44 *v54;
    struct s_143643a30_47 *v80;
    struct s_140c05810_0 *v84;
    struct s_143643a30_52 *v91;
    struct s_143643a30_58 *v119;
    struct class_14647def0 *v146;
    float v147;
    uint8_t local_98[88];

    v1 = (struct s_143643a30_32 *)a1->f0x8_64;
    a1->f0x30_64 = 0x3f80000000000000;
    if (v1->f0x20_16 == 0 && v1->f0x30_16 == 0) {
        return;
    }
    *(ptr_u *)&local_98[40] = a1;
    v2 = (void *)a1->f0x10_64;
    *(ptr_u *)&local_98[24] = v1;
    v3 = (struct s_143643a30_33 *)sub_14112f700(v2);
    v4 = v3->f0x4_32;
    if (v4 != 0) {
        v5 = v3->f0x8_64;
        *(uint64_u *)&local_98[56] = ((uint64_t)v4 << 4) + v5;
        do {
            v6 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v7 = v6->f0x20_32;
            if (v7 == 0) {
                v8 = 0xffffffff;
                v9 = (void *)v6->f0x28_64;
            } else {
                v10 = *(uint32_u *)v5;
                v9 = (void *)v6->f0x28_64;
                v11 = v7 - 1;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v11;
                    v15 = ((char *)(v9)) + (uint64_t)v14 * 272;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) == v10) {
                                v8 = v20 | (v14 << 4);
                                goto break_b14;
                            }
                            v21 = (v19 - 1) & v19;
                            v19 = v21;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        v8 = 0xffffffff;
                        break;
                    }
                    v13 = v14 + 1;
                }
            }
        break_b14:
            *(uint64_u *)&local_98[64] = v5;
            v22 = v8 == -1;
            v23 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v22 ? 0 : (v22 ? 0 : ((v8 & 0xf) << 4) + ((uint64_t)(v8 >> 4) * 272 + (uint64_t)v9) + 16) + 4)), ((void *)(v5 + 8)))));
            *(uint64_u *)&local_98[48] = v23;
            if (v23 == 0) goto continue_b59;
            v24 = *(uint16_u *)(*(uint64_u *)&local_98[24] + 32);
            if (__builtin_expect(!!(v24 != 0), 0)) {
                v25 = *(ptr_u *)(*(uint64_u *)&local_98[24] + 24);
                *(ptr_u *)&local_98[32] = ((char *)(v25)) + ((uint64_t)v24 << 2);
                do {
                    v26 = ((struct s_140014650_34 *)(*(ptr_u *)(*(uint64_u *)&local_98[48] + 64)));
                    v27 = (uint64_t)v26->f0x1c_32 & 0x7fffffff;
                    if (v27 == 0) goto continue_b34;
                    v28 = *(uint32_u *)v25;
                    *(ptr_u *)&local_98[16] = v25;
                    *(ptr_u *)&local_98[8] = v26;
                    v29 = (v27 << 4) + (v27 << 6);
                    v30 = 0;
                    v31 = 0;
                    v32 = 0;
                    do {
                        v33 = (int32_t)(v30 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v30 & 0x1f);
                        if ((v33 & v31) == 0) {
                            v35 = v33 | v31;
                            v34 = v26->f0x20_64;
                            v36 = (void *)((v34 != 1 ? v34 + (uint64_t)&v26->f0x20_64 : 0) + v32);
                            if (*(uint32_u *)(((char *)(v36)) + 64) == 0x7ea9dfc4) {
                                sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v36)), 0x7ea9dfc4));
                                if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v28) != 0) break;
                            }
                        } else {
                            v35 = v31;
                        }
                        v32 = v32 + 80;
                        v30 = (uint32_t)v30 + 1;
                        v31 = v35;
                    } while (v29 != v32);
                    v37 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                    if (__builtin_expect(!!(v37 == 0), 0)) {
                        v25 = *(ptr_u *)&local_98[16];
                        goto continue_b34;
                    }
                    v38 = 0;
                    v39 = 0;
                    v40 = 64;
                    for (;;) {
                        v41 = (int32_t)(v38 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v38 & 0x1f);
                        if ((v41 & v39) == 0) {
                            v42 = v41 | v39;
                            v43 = v26->f0x20_64;
                            v44 = (v43 != 1 ? v43 + (uint64_t)&v26->f0x20_64 : 0) + v40;
                            if (*(uint32_u *)v44 != 0x7ea9dfc4) goto continue_b30;
                            sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v44 - 64)), 0x7ea9dfc4));
                            if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v28) != 0) {
                                v45 = v38;
                                break;
                            }
                        } else {
                            v42 = v39;
                        }
                    continue_b30:
                        v38 = v38 + 1;
                        if (v37 == v38) {
                            v45 = v37;
                            break;
                        }
                        v39 = v42;
                        v40 = v40 + 80;
                    }
                    v25 = *(ptr_u *)&local_98[16];
                    v46 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                    if (v45 >= v46) goto continue_b34;
                    v47 = v26->f0x20_64;
                    v48 = v47 + (uint64_t)&v26->f0x20_64;
                    if (((v48 == 0) | (v47 == 1)) == 0) {
                        v49 = v45;
                        v50 = v49 / (uint32_t)v46;
                        if ((int32_t)v50 != v50) __trap("de");
                        v51 = *(uint64_u *)&local_98[40] + 48;
                        *(float_u *)v51 = f32_max_x86(*(float_u *)(v48 + (uint64_t)(uint32_t)(v49 % (uint32_t)v46) * 80 + 72), *(float_u *)v51);
                    }
                continue_b34:
                    v25 = ((char *)(v25)) + 4;
                } while ((uint64_t)v25 != *(uint64_u *)&local_98[32]);
            }
            v52 = *(uint16_u *)(*(uint64_u *)&local_98[24] + 48);
            if (v52 == 0) goto continue_b59;
            v53 = *(ptr_u *)(*(uint64_u *)&local_98[24] + 40);
            *(ptr_u *)&local_98[32] = ((char *)(v53)) + ((uint64_t)v52 << 2);
            do {
                v54 = ((struct s_143643a30_44 *)(*(ptr_u *)(*(uint64_u *)&local_98[48] + 64)));
                v55 = (uint64_t)v54->f0x1c_32 & 0x7fffffff;
                if (v55 == 0) goto continue_b56;
                v56 = *(uint32_u *)v53;
                *(ptr_u *)&local_98[16] = v53;
                *(ptr_u *)&local_98[8] = v54;
                v57 = (v55 << 4) + (v55 << 6);
                v58 = 0;
                v59 = 0;
                v60 = 0;
                do {
                    v61 = (int32_t)(v58 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v58 & 0x1f);
                    if ((v61 & v59) == 0) {
                        v63 = v61 | v59;
                        v62 = v54->f0x20_64;
                        v64 = (void *)((v62 != 1 ? v62 + (uint64_t)&v54->f0x20_64 : 0) + v60);
                        if (*(uint32_u *)(((char *)(v64)) + 64) == 0x7ea9dfc4) {
                            sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v64)), 0x7ea9dfc4));
                            if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v56) != 0) break;
                        }
                    } else {
                        v63 = v59;
                    }
                    v60 = v60 + 80;
                    v58 = (uint32_t)v58 + 1;
                    v59 = v63;
                } while (v57 != v60);
                v65 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                if (__builtin_expect(!!(v65 == 0), 0)) {
                    v53 = *(ptr_u *)&local_98[16];
                    goto continue_b56;
                }
                v66 = 0;
                v67 = 0;
                v68 = 64;
                for (;;) {
                    v69 = (int32_t)(v66 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v66 & 0x1f);
                    if ((v69 & v67) == 0) {
                        v70 = v69 | v67;
                        v71 = v54->f0x20_64;
                        v72 = (v71 != 1 ? v71 + (uint64_t)&v54->f0x20_64 : 0) + v68;
                        if (*(uint32_u *)v72 != 0x7ea9dfc4) goto continue_b52;
                        sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v72 - 64)), 0x7ea9dfc4));
                        if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v56) != 0) {
                            v73 = v66;
                            break;
                        }
                    } else {
                        v70 = v67;
                    }
                continue_b52:
                    v66 = v66 + 1;
                    if (v65 == v66) {
                        v73 = v65;
                        break;
                    }
                    v67 = v70;
                    v68 = v68 + 80;
                }
                v53 = *(ptr_u *)&local_98[16];
                v74 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                if (v73 >= v74) goto continue_b56;
                v75 = v54->f0x20_64;
                v76 = v75 + (uint64_t)&v54->f0x20_64;
                if (((v76 == 0) | (v75 == 1)) == 0) {
                    v77 = v73;
                    v78 = v77 / (uint32_t)v74;
                    if ((int32_t)v78 != v78) __trap("de");
                    v79 = *(uint64_u *)&local_98[40] + 52;
                    *(float_u *)v79 = f32_min_x86(*(float_u *)(v76 + (uint64_t)(uint32_t)(v77 % (uint32_t)v74) * 80 + 72), *(float_u *)v79);
                }
            continue_b56:
                v53 = ((char *)(v53)) + 4;
            } while ((uint64_t)v53 != *(uint64_u *)&local_98[32]);
        continue_b59:
            v5 = *(uint64_u *)&local_98[64] + 16;
        } while (v5 != *(uint64_u *)&local_98[56]);
    }
    v80 = (struct s_143643a30_47 *)sub_143644590(((void *)(*(uint64_u *)(*(uint64_u *)&local_98[40] + 16))));
    v81 = v80->f0x4_32;
    if (v81 != 0) {
        v82 = v80->f0x8_64;
        *(uint64_u *)&local_98[80] = ((uint64_t)v81 << 4) + v82;
        do {
            v83 = *(uint32_u *)v82;
            *(uint64_u *)&local_98[72] = v82;
            v84 = (struct s_140c05810_0 *)sub_140c05930(v83);
            if (v84 == NULL) goto continue_143644388;
            v85 = (void *)sub_140c05810(v84, *(uint32_u *)(*(uint64_u *)&local_98[72] + 8), 1);
            if (v85 == NULL) goto continue_143644388;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v85, 36))(v85)   == 0) goto continue_143644388;
            *(ptr_u *)&local_98[56] = v85;
            v86 = 0;
            for (;;) {
                v87 = *(ptr_u *)v85;
                *(uint32_u *)&local_98[64] = v86;
                v88 = VTCALL(v87, 37)(v85, v86);
                *(uint64_u *)&local_98[48] = v88;
                if (v88 == 0) goto continue_b111;
                v89 = *(uint16_u *)(*(uint64_u *)&local_98[24] + 32);
                if (v89 != 0) {
                    v90 = *(ptr_u *)(*(uint64_u *)&local_98[24] + 24);
                    *(ptr_u *)&local_98[32] = ((char *)(v90)) + ((uint64_t)v89 << 2);
                    do {
                        v91 = ((struct s_143643a30_52 *)(*(ptr_u *)(*(uint64_u *)&local_98[48] + 64)));
                        v92 = (uint64_t)v91->f0x1c_32 & 0x7fffffff;
                        if (v92 == 0) goto continue_b86;
                        v93 = *(uint32_u *)v90;
                        *(ptr_u *)&local_98[16] = v90;
                        *(ptr_u *)&local_98[8] = v91;
                        v94 = (v92 << 4) + (v92 << 6);
                        v95 = 0;
                        v96 = 0;
                        v97 = 0;
                        do {
                            v98 = (int32_t)(v95 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v95 & 0x1f);
                            if ((v98 & v96) == 0) {
                                v100 = v98 | v96;
                                v99 = v91->f0x20_64;
                                v101 = (void *)((v99 != 1 ? v99 + (uint64_t)&v91->f0x20_64 : 0) + v97);
                                if (*(uint32_u *)(((char *)(v101)) + 64) == 0x7ea9dfc4) {
                                    sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v101)), 0x7ea9dfc4));
                                    if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v93) != 0) break;
                                }
                            } else {
                                v100 = v96;
                            }
                            v97 = v97 + 80;
                            v95 = (uint32_t)v95 + 1;
                            v96 = v100;
                        } while (v94 != v97);
                        v102 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                        if (v102 == 0) {
                            v90 = *(ptr_u *)&local_98[16];
                            goto continue_b86;
                        }
                        v103 = 0;
                        v104 = 0;
                        v105 = 64;
                        for (;;) {
                            v106 = (int32_t)(v103 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v103 & 0x1f);
                            if ((v106 & v104) == 0) {
                                v107 = v106 | v104;
                                v108 = v91->f0x20_64;
                                v109 = (v108 != 1 ? v108 + (uint64_t)&v91->f0x20_64 : 0) + v105;
                                if (*(uint32_u *)v109 != 0x7ea9dfc4) goto continue_b82;
                                sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v109 - 64)), 0x7ea9dfc4));
                                if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v93) != 0) {
                                    v110 = v103;
                                    break;
                                }
                            } else {
                                v107 = v104;
                            }
                        continue_b82:
                            v103 = v103 + 1;
                            if (v102 == v103) {
                                v110 = v102;
                                break;
                            }
                            v104 = v107;
                            v105 = v105 + 80;
                        }
                        v90 = *(ptr_u *)&local_98[16];
                        v111 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                        if (v110 >= v111) goto continue_b86;
                        v112 = v91->f0x20_64;
                        v113 = v112 + (uint64_t)&v91->f0x20_64;
                        if (((v113 == 0) | (v112 == 1)) == 0) {
                            v114 = v110;
                            v115 = v114 / (uint32_t)v111;
                            if ((int32_t)v115 != v115) __trap("de");
                            v116 = *(uint64_u *)&local_98[40] + 48;
                            *(float_u *)v116 = f32_max_x86(*(float_u *)(v113 + (uint64_t)(uint32_t)(v114 % (uint32_t)v111) * 80 + 72), *(float_u *)v116);
                        }
                    continue_b86:
                        v90 = ((char *)(v90)) + 4;
                    } while ((uint64_t)v90 != *(uint64_u *)&local_98[32]);
                }
                v117 = *(uint16_u *)(*(uint64_u *)&local_98[24] + 48);
                if (v117 == 0) goto continue_b111;
                v118 = *(ptr_u *)(*(uint64_u *)&local_98[24] + 40);
                *(ptr_u *)&local_98[32] = ((char *)(v118)) + ((uint64_t)v117 << 2);
                do {
                    v119 = ((struct s_143643a30_58 *)(*(ptr_u *)(*(uint64_u *)&local_98[48] + 64)));
                    v120 = (uint64_t)v119->f0x1c_32 & 0x7fffffff;
                    if (v120 == 0) goto continue_b108;
                    v121 = *(uint32_u *)v118;
                    *(ptr_u *)&local_98[16] = v118;
                    *(ptr_u *)&local_98[8] = v119;
                    v122 = (v120 << 4) + (v120 << 6);
                    v123 = 0;
                    v124 = 0;
                    v125 = 0;
                    do {
                        v126 = (int32_t)(v123 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v123 & 0x1f);
                        if ((v126 & v124) == 0) {
                            v128 = v126 | v124;
                            v127 = v119->f0x20_64;
                            v129 = (void *)((v127 != 1 ? v127 + (uint64_t)&v119->f0x20_64 : 0) + v125);
                            if (*(uint32_u *)(((char *)(v129)) + 64) == 0x7ea9dfc4) {
                                sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v129)), 0x7ea9dfc4));
                                if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v121) != 0) break;
                            }
                        } else {
                            v128 = v124;
                        }
                        v125 = v125 + 80;
                        v123 = (uint32_t)v123 + 1;
                        v124 = v128;
                    } while (v122 != v125);
                    v130 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                    if (v130 == 0) {
                        v118 = *(ptr_u *)&local_98[16];
                        goto continue_b108;
                    }
                    v131 = 0;
                    v132 = 0;
                    v133 = 64;
                    for (;;) {
                        v134 = (int32_t)(v131 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v131 & 0x1f);
                        if ((v134 & v132) == 0) {
                            v135 = v134 | v132;
                            v136 = v119->f0x20_64;
                            v137 = (v136 != 1 ? v136 + (uint64_t)&v119->f0x20_64 : 0) + v133;
                            if (*(uint32_u *)v137 != 0x7ea9dfc4) goto continue_b104;
                            sub_140092750(local_98, sub_144d9e2f0(((struct s_1400525e0_35 *)(v137 - 64)), 0x7ea9dfc4));
                            if ((uint8_t)sub_142561ec0(((struct s_140014c20_0 *)(*(uint64_u *)local_98)), v121) != 0) {
                                v138 = v131;
                                break;
                            }
                        } else {
                            v135 = v132;
                        }
                    continue_b104:
                        v131 = v131 + 1;
                        if (v130 == v131) {
                            v138 = v130;
                            break;
                        }
                        v132 = v135;
                        v133 = v133 + 80;
                    }
                    v118 = *(ptr_u *)&local_98[16];
                    v139 = *(uint32_u *)(*(uint64_u *)&local_98[8] + 28) & 0x7fffffff;
                    if (v138 >= v139) goto continue_b108;
                    v140 = v119->f0x20_64;
                    v141 = v140 + (uint64_t)&v119->f0x20_64;
                    if (((v141 == 0) | (v140 == 1)) == 0) {
                        v142 = v138;
                        v143 = v142 / (uint32_t)v139;
                        if ((int32_t)v143 != v143) __trap("de");
                        v144 = *(uint64_u *)&local_98[40] + 52;
                        *(float_u *)v144 = f32_min_x86(*(float_u *)(v141 + (uint64_t)(uint32_t)(v142 % (uint32_t)v139) * 80 + 72), *(float_u *)v144);
                    }
                continue_b108:
                    v118 = ((char *)(v118)) + 4;
                } while ((uint64_t)v118 != *(uint64_u *)&local_98[32]);
            continue_b111:
                v85 = *(ptr_u *)&local_98[56];
                v145 = *(uint32_u *)&local_98[64] + 1;
                if (v145 < ((uint32_t (*)(FD_ANYARGS))VCALL(v85, 36))(v85)) {
                    v86 = v145;
                } else {
                    break;
                }
            }
        continue_143644388:
            v82 = *(uint64_u *)&local_98[72] + 16;
        } while (v82 != *(uint64_u *)&local_98[80]);
    }
    v146 = ((struct class_14647def0 *)(*(ptr_u *)&local_98[40]));
    v147 = v146->f0x34_f32;
    if (__builtin_expect(!!(!(v147 > v146->f0x30_f32)), 0)) {
        v146->f0x30_f32 = v147;
    }
    return;
}

void sub_1436443d0(struct class_14647def0 *a1, struct s_1436443d0_1 *a2)
{
    struct s_1436443d0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    float v4;
    struct s_14027f120_0 *v5;
    uint128_t v7;

    v1 = (struct s_1436443d0_32 *)a1->f0x8_64;
    a1->f0x40_32 = v1->f0x40_32;
    v2 = v1->f0x38_32;
    a1->f0x3c_32 = v2;
    if (v1->f0x3c_8 != 1) {
        return;
    }
    v3 = sub_144e6ea40(a2->f0x9c_32);
    if (v3 == 0) {
        v4 = as_f32(v2);
    } else {
        v5 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v3)));
        v6 = v1->f0x48_32;
        a1->f0x3c_32 = 0;
        sub_14027f120(v5, v6, ((char *)((void *)a1)) + 60);
        v4 = a1->f0x3c_f32;
    }
    if (v4 != 0.0f) {
        if (v4 != 1.0f) {
            v7 = *(uint32_u *)&g_14abbef4c;
            a1->f0x3c_f32 = v4 + as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f == a1->f0x40_f32), 0, 32), v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000)));
        }
    }
    return;
}

int32_t sub_143644490(struct s_143644490_0 *a1)
{
    uint64_t rsi;
    struct s_143644490_32 *v1;
    struct s_143644490_33 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5, v11;
    float v6, v8, v9, v12, v13, v14, v15, v16, v17, v18;
    bool v7, v10, v19;
    uint32_t local_24;

    v1 = (struct s_143644490_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v2 = (struct s_143644490_33 *)a1->f0x8_64;
    v3 = (void *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    local_24 = a1->f0x38_32;
    v4 = VCALL(v3, 1)(v3, a1, &local_24);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 == 0) {
        return v5;
    }
    v6 = a1->f0x30_f32;
    v7 = f32_unordered(v6, 0.0f);
    if (f32_lessgreater(v6, 0.0f) || v7) {
        v8 = v6;
    } else {
        v9 = a1->f0x38_f32;
        v10 = f32_unordered(v9, 0.0f);
        if (f32_lessgreater(v9, 0.0f) || v10) {
            v8 = v6;
        } else {
            v11 = local_24;
            a1->f0x30_32 = v11;
            v8 = as_f32(v11);
        }
    }
    v12 = a1->f0x34_f32;
    if (v12 > v8) {
        v13 = as_f32(local_24);
        v14 = a1->f0x3c_f32;
        v15 = (v13 - v8) / (v12 - v8);
        v16 = f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32))), a1->f0x40_f32 - v14, v14);
        a1->f0x44_f32 = v16;
        a1->f0x38_f32 = v13;
        sub_1436439f0(((struct s_141fd7460_1 *)(a1->f0x8_64)), v1->f0x9c_32, v16);
        if (v2->f0x44_8 != 1) {
            return v5;
        }
        v17 = a1->f0x44_f32;
        v18 = a1->f0x40_f32;
        v19 = f32_unordered(v17, v18);
        if (f32_lessgreater(v17, v18) || v19) {
            return v5;
        }
    }
    return 0;
}
