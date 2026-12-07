#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fe66f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/task/ai_1401346f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_1427518c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"
#include "americas/src/sub_story/game/audio/audio_144fe7070.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fe66f0(void)
{
    uint64_t v1, v6, v7, v9, v10, v17, v18, v24, v32, v37, v38, v41, v43, v46, v48, v49, v53, v55, v56,
        v58, v59, v60, v63, v66, v68, v69, v70, v72, v74, v75, v76, v77, v78, v85, v87, v88, v89, v90,
        v91, v93, v95, v96, v97, v98;
    uint32_t v2, v3, v4, v8, v11, v12, v22, v30, v31, v33, v34, v99, v100, v101, v102;
    struct s_144fe66f0_34 *v5;
    struct s_145560970_0 *v13;
    struct s_144fe66f0_35 *v14;
    uint16_t v15, v16, v20;
    void *v19, *v21, *v23;
    uint128_t v25, v26, v27, v28;
    float v29, v42, v54, v61, v62, v73, v79, v94;
    int64_t v35, v36, v39, v40, v44, v45, v47, v52, v64, v65, v67, v71, v80, v81, v82, v83, v84, v86,
        v92;
    bool v50;
    struct s_144fe66f0_36 *v51;
    struct s_144fe66f0_37 *v57;
    struct s_145560970_0 *v103;
    uint8_t local_588[64];
    uint8_t local_548[40];
    uint8_t local_518[32];
    uint8_t local_4f4[4];
    uint8_t local_4f0[24];
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a0[8];
    uint8_t local_498[32];

    v1 = sub_144fe7070();
    v2 = *(uint32_u *)&g_14a151a08;
    if (((v2 != 0) | (uint8_t)v1) != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint32_u *)&g_14a151a08;
    } else {
        v3 = v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_588[44] = 0xffff;
        v4 = 16;
    } else {
        v5 = *(ptr_u *)&g_14a04ec10;
        *(uint32_u *)&local_588[44] = 0xffff;
        v6 = 0;
        v4 = 16;
        do {
            v7 = v6 << 3;
            v8 = *(uint32_u *)(g_14a151a0c + v7) & 0x1ffff;
            if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2)) & v5->f0x30_32) != 0) goto continue_b7;
            v9 = v5->f0x0_64;
            if (v9 != 0) {
                v10 = v8 * v5->f0x8_32;
                v11 = *(uint32_u *)(g_14a151a10 + v7);
                v12 = *(uint32_u *)&local_588[44];
                *(uint64_u *)local_4a0 = 0;
                *(uint32_u *)&local_498[16] = 4;
                *(uint64_u *)&local_498[24] = 0;
                *(uint64_u *)local_498 = 12;
                *(uint64_u *)&local_498[8] = 0x400000005;
                *(uint32_u *)&local_588[44] = v12 & ~((uint32_t)1 << (v11 & 0x1f));
                v13 = *(ptr_u *)&g_14a210cb0;
                *(uint64_u *)local_518 = v9 + v10;
                *(ptr_u *)local_548 = local_518;
                *(uint32_u *)&local_518[8] = v11;
                *(ptr_u *)&local_518[16] = (void *)&g_14a04ec30;
                *(ptr_u *)&local_548[8] = (void *)sub_144a6d6c0;
                *(ptr_u *)&local_548[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_548[24] = (void *)sub_140004380;
                sub_1400548c0(v13, local_4f0, local_548, local_4a0);
                v3 = *(uint32_u *)&g_14a151a08;
                v5 = *(ptr_u *)&g_14a04ec10;
                v4 = v4 - 1;
            }
        continue_b7:
            v6 = v6 + 1;
        } while (v6 < v3);
    }
    if (*(uint8_t *)&g_14a210c78 != 0) {
        return;
    }
    if ((int32_t)v4 < 1) {
        return;
    }
    v14 = *(ptr_u *)&g_14a04ec10;
    *(uint64_u *)local_4a0 = 64;
    v15 = *(uint16_u *)&g_14a15dfe4;
    v16 = v14->f0xc_16;
    if (v16 <= v15) {
        return;
    }
    v17 = v15;
    for (;;) {
        v18 = v17 + 1;
        *(uint16_u *)&g_14a15dfe4 = v18;
        v19 = (void *)v14->f0x0_64;
        if (((v19 == NULL) | ((~*(uint32_u *)(v14->f0x28_64 + (v17 << 2)) & v14->f0x30_32) != 0)) != 0) {
            v20 = v18;
        } else {
            v21 = v19 + v14->f0x8_32 * (uint32_t)v17;
            if (*(uint8_t *)*(uint64_u *)(v21 + 3128) != 0) {
                v20 = v18;
            } else if ((uint8_t)sub_144fe7000(v21) == 0) {
                v20 = v18;
            } else {
                v22 = *(uint32_u *)&g_14a151a08;
                if (v22 != 0) {
                    v23 = (void *)g_14a151a0c;
                    v24 = (uint64_t)v22 << 3;
                    do {
                        if (*(uint32_u *)v23 == (uint32_t)v17) {
                            if ((~((uint64_t)v23 + 0xfffffffeb5eae5f4) & 0x7fffffff8) != 0) goto continue_b16;
                            break;
                        }
                        v23 = v23 + 8;
                        v24 = v24 - 8;
                    } while (v24 != 0);
                }
                v25 = *(uint128_t *)*(uint64_u *)(v21 + 3112);
                local_4c8 = v25;
                sub_144f1b410(local_548, &local_4c8);
                v26 = v_fsub32x4(*(uint128_t *)local_548, v25);
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                if (40000.0f > v29) goto continue_b16;
                local_4b8 = v25;
                local_4d8 = u128(0x43fa000043fa0000, 0x43fa000043fa0000);
                if ((uint32_t)sub_140d29130(&local_4b8, &local_4d8, &g_146516580, 1, 1) == 5) goto continue_b16;
                v30 = *(uint32_u *)&local_4a0[4];
                v31 = v30 + 1;
                *(uint32_u *)&local_4a0[4] = v31;
                v32 = (uint64_t)local_498 + ((uint64_t)v30 << 4);
                *(ptr_u *)v32 = v21;
                *(float_u *)(v32 + 8) = v29;
                if (v31 == *(uint32_u *)local_4a0) {
                    v33 = v31;
                    break;
                }
                v20 = *(uint16_u *)&g_14a15dfe4;
            }
        }
        if (v16 <= v20) {
            *(uint16_u *)&g_14a15dfe4 = 0;
        }
    continue_b16:
        if (v16 <= (uint32_t)v18) {
            v33 = *(uint32_u *)&local_4a0[4];
            break;
        }
        v17 = v18;
    }
    v34 = v33 < v4 ? v33 : v4;
    if ((((int32_t)v4 < 2) | (v33 <= v4)) == 0) {
        v35 = (uint64_t)v34 - 1;
        *(uint64_u *)&local_588[56] = v35;
        v36 = v35 >> 1;
        v37 = (uint64_t)local_588 + ((uint64_t)v34 << 4) + 240;
        *(ptr_u *)&local_588[48] = (void *)local_498 + (v35 << 4);
        v38 = (v36 << 4) + (uint64_t)local_498;
        v39 = v34 >> 1;
        for (;;) {
            v40 = v39 - 1;
            v41 = (uint64_t)local_498 + (v40 << 4);
            v42 = *(float_u *)(v41 + 8);
            v43 = *(uint64_u *)v41;
            if (v39 > v36) {
                v44 = v40;
            } else {
                v45 = v40;
                do {
                    v46 = v45 << 1;
                    v44 = v46 + 1;
                    v47 = v46 + 2;
                    if (!(*(float_u *)(local_498 + (v44 << 4) + 8) > *(float_u *)(local_498 + (v47 << 4) + 8))) {
                        v44 = v47;
                    }
                    v48 = (uint64_t)local_498 + (v44 << 4);
                    v49 = (uint64_t)local_498 + (v45 << 4);
                    *(uint64_u *)v49 = *(uint64_u *)v48;
                    *(uint32_u *)(v49 + 8) = *(uint32_u *)(v48 + 8);
                    v45 = v44;
                } while (v45 < v36);
            }
            v50 = ((uint8_t)v34 & 1) != 0;
            if (!v50 && v44 == v36) {
                v51 = *(ptr_u *)&local_588[48];
                *(uint64_u *)v38 = v51->f0x0_64;
                v44 = *(uint64_u *)&local_588[56];
                *(uint32_u *)(v38 + 8) = v51->f0x8_32;
            }
            if (v44 < v39) {
                v52 = v44;
            } else {
                for (;;) {
                    v52 = (v44 - 1) >> 1;
                    v53 = (uint64_t)local_498 + (v52 << 4);
                    v54 = *(float_u *)(v53 + 8);
                    if (!(v42 > v54)) break;
                    v55 = (uint64_t)local_498 + (v44 << 4);
                    *(uint64_u *)v55 = *(uint64_u *)v53;
                    *(float_u *)(v55 + 8) = v54;
                    if (v52 < v39) goto continue_b52;
                    v44 = v52;
                }
                v52 = v44;
            }
        continue_b52:
            v56 = (uint64_t)local_498 + (v52 << 4);
            *(uint64_u *)v56 = v43;
            *(float_u *)(v56 + 8) = v42;
            if (v39 > 1) {
                v39 = v40;
            } else {
                break;
            }
        }
        v57 = *(ptr_u *)&local_588[48];
        v58 = ((uint64_t)v33 << 4) + (uint64_t)local_498;
        v59 = v37;
        do {
            v60 = v59 + 8;
            v61 = *(float_u *)v60;
            v62 = *(float_u *)&local_498[8];
            if (!(v62 > v61)) goto continue_b68;
            v63 = *(uint64_u *)v59;
            *(uint64_u *)v59 = *(uint64_u *)local_498;
            *(float_u *)v60 = v62;
            if (v36 < 1) {
                v64 = 0;
            } else {
                v65 = 0;
                do {
                    v66 = v65 << 1;
                    v64 = v66 + 1;
                    v67 = v66 + 2;
                    if (!(*(float_u *)(local_498 + (v64 << 4) + 8) > *(float_u *)(local_498 + (v67 << 4) + 8))) {
                        v64 = v67;
                    }
                    v68 = (uint64_t)local_498 + (v64 << 4);
                    v69 = (uint64_t)local_498 + (v65 << 4);
                    *(uint64_u *)v69 = *(uint64_u *)v68;
                    *(uint32_u *)(v69 + 8) = *(uint32_u *)(v68 + 8);
                    v65 = v64;
                } while (v65 < v36);
            }
            if (!v50 && v64 == v36) {
                v64 = *(uint64_u *)&local_588[56];
                *(uint64_u *)v38 = v57->f0x0_64;
                *(uint32_u *)(v38 + 8) = v57->f0x8_32;
            }
            if (v64 >= 1) {
                for (;;) {
                    v70 = v64 - 1;
                    v71 = v70 >> 1;
                    v72 = (uint64_t)local_498 + (v71 << 4);
                    v73 = *(float_u *)(v72 + 8);
                    if (!(v61 > v73)) break;
                    v74 = (uint64_t)local_498 + (v64 << 4);
                    *(uint64_u *)v74 = *(uint64_u *)v72;
                    *(float_u *)(v74 + 8) = v73;
                    if (v70 <= 1) {
                        v64 = 0;
                        goto L_b67;
                    }
                    v64 = v71;
                }
            }
        L_b67:
            v75 = (uint64_t)local_498 + (v64 << 4);
            *(uint64_u *)v75 = v63;
            *(float_u *)(v75 + 8) = v61;
        continue_b68:
            v59 = v59 + 16;
        } while (v59 < v58);
        if (v34 >= 2) {
            do {
                v76 = v37 - 16;
                v77 = *(uint64_u *)v76;
                v78 = v37 - 8;
                v79 = *(float_u *)v78;
                *(uint64_u *)v76 = *(uint64_u *)local_498;
                *(uint32_u *)v78 = *(uint32_u *)&local_498[8];
                v80 = v76 - (uint64_t)local_498;
                v81 = (v80 >> 4) - 1;
                v82 = v81 >> 1;
                if (v82 < 1) {
                    v83 = 0;
                } else {
                    v84 = 0;
                    do {
                        v85 = v84 << 1;
                        v83 = v85 + 1;
                        v86 = v85 + 2;
                        if (!(*(float_u *)(local_498 + (v83 << 4) + 8) > *(float_u *)(local_498 + (v86 << 4) + 8))) {
                            v83 = v86;
                        }
                        v87 = (uint64_t)local_498 + (v83 << 4);
                        v88 = (uint64_t)local_498 + (v84 << 4);
                        *(uint64_u *)v88 = *(uint64_u *)v87;
                        *(uint32_u *)(v88 + 8) = *(uint32_u *)(v87 + 8);
                        v84 = v83;
                    } while (v84 < v82);
                }
                if (((uint8_t)v80 & 0x10) == 0 && v83 == v82) {
                    v89 = (uint64_t)local_498 + (v81 << 4);
                    v90 = (uint64_t)local_498 + (v82 << 4);
                    *(uint64_u *)v90 = *(uint64_u *)v89;
                    *(uint32_u *)(v90 + 8) = *(uint32_u *)(v89 + 8);
                    v83 = v81;
                }
                if (v83 < 1) goto continue_b83;
                for (;;) {
                    v91 = v83 - 1;
                    v92 = v91 >> 1;
                    v93 = (uint64_t)local_498 + (v92 << 4);
                    v94 = *(float_u *)(v93 + 8);
                    if (!(v79 > v94)) break;
                    v95 = (uint64_t)local_498 + (v83 << 4);
                    *(uint64_u *)v95 = *(uint64_u *)v93;
                    *(float_u *)(v95 + 8) = v94;
                    if (v91 <= 1) {
                        v83 = 0;
                        break;
                    }
                    v83 = v92;
                }
            continue_b83:
                v96 = (uint64_t)local_498 + (v83 << 4);
                *(uint64_u *)v96 = v77;
                *(float_u *)(v96 + 8) = v79;
                v37 = v76;
            } while (v80 > 16);
        }
    }
    if (v34 == 0) {
        return;
    }
    v97 = (uint64_t)v34 << 4;
    v98 = 0;
    for (;;) {
        v99 = *(uint32_u *)&local_588[44];
        v100 = -v99 & v99;
        if (v100 == 0) break;
        v101 = *(uint32_u *)&local_588[44];
        v102 = clz32(v100);
        *(uint64_u *)local_548 = 0;
        *(uint32_u *)&local_548[24] = 4;
        *(uint64_u *)&local_548[32] = 0;
        *(uint64_u *)&local_548[8] = 12;
        *(uint64_u *)&local_548[16] = 0x400000005;
        v103 = *(ptr_u *)&g_14a210cb0;
        *(uint32_u *)&local_588[44] = ~((uint32_t)0x80000000 >> ((uint8_t)v102 & 0x1f)) & v101;
        *(uint64_u *)local_4f0 = *(uint64_u *)(local_588 + v98 + 240);
        *(uint32_u *)&local_4f0[8] = v102 ^ 0x1f;
        *(ptr_u *)&local_4f0[16] = (void *)&g_14a04ec30;
        *(ptr_u *)local_518 = local_4f0;
        *(ptr_u *)&local_518[8] = (void *)sub_144a6d7b0;
        *(ptr_u *)&local_518[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_518[24] = (void *)sub_140004380;
        sub_1400548c0(v103, local_4f4, local_518, local_548);
        v98 = v98 + 16;
        if (v97 == v98) break;
    }
    return;
}

int32_t sub_144fe7000(struct s_144fe7000_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_144fe7000_32 *v3;
    uint64_t v4;

    if (a1->f0xc98_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144da2930(a1->f0xc78_32) != 0) {
        return 0;
    }
    v1 = a1->f0xabc_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((~v1 & 0x3fffff) == 0) {
        return v2;
    }
    v3 = (struct s_144fe7000_32 *)sub_144e929d0(v1);
    if (v3 == NULL || (v3->f0x84_8 & 8) == 0) {
        return v2;
    }
    v4 = sub_1401346f0(a1);
    return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
}
