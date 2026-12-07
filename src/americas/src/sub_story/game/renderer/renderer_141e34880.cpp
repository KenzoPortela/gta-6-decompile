#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e34880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141761b00.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/task/ai_141b5e010.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/audio/audio_141dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fea710.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/audio/audio_14246a660.h"
#include "americas/src/sub_story/game/audio/audio_14246a690.h"
#include "americas/src/sub_story/game/audio/audio_14246a710.h"
#include "americas/src/sub_story/game/audio/audio_14246a740.h"
#include "americas/src/sub_story/game/audio/audio_14246a770.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/audio/audio_14246b410.h"
#include "americas/src/sub_story/game/audio/audio_14246b440.h"
#include "americas/src/sub_story/game/renderer/renderer_14246bbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14246c160.h"
#include "americas/src/sub_story/game/renderer/renderer_14246c4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14246c500.h"
#include "americas/src/sub_story/game/renderer/renderer_14246c810.h"
#include "americas/src/sub_story/game/peds/peds_142d59170.h"
#include "americas/src/sub_story/game/peds/peds_142d59450.h"
#include "americas/src/sub_story/game/peds/peds_142d59460.h"
#include "americas/src/sub_story/game/peds/peds_142d599d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_14399aea0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456a7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14571b520.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145834d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145866e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1458da880.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0fc20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46800.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1ce0.h"
#include "americas/src/sub_story/game/task/ai_145ca3a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145cab820.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ecf0.h"

void sub_141e34880(struct s_141e34880_0 *a1)
{
    uint32_t v1, v2, v3, v7, v9, v10, v11, v14, v17, v19, v21, v22, v23, v41, v42, v43, v45, v48, v51,
        v52, v55, v58, v62, v64, v65, v66, v67, v69, v70, v73, v75, v76, v77, v83, v89, v96, v97, v101,
        v108, v109, v112, v114, v115, v120, v130, v133, v134, v135, v136, v140, v147, v157, v159, v160,
        v165;
    struct s_141e34880_33 *v4;
    struct s_141e34880_34 *v5;
    struct s_141e34880_35 *v6;
    struct s_141e34880_36 *v8;
    void *v12, *v13, *v24, *v46, *v53, *v54, *v63, *v71, *v74, *v79, *v110, *v116, *v117;
    struct s_141e34880_48 *v15;
    uint128_t v16, v68, v72;
    struct s_145a46800_0 *v18;
    struct s_141e34880_45 *v20;
    uint64_t v25, v26, v27, v28, v30, v32, v33, v34, v35, v47, v49, v56, v57, v60, v78, v80, v81, v82,
        v86, v91, v92, v93, v94, v95, v98, v103, v104, v105, v106, v107, v122, v123, v124, v125, v126,
        v127, v128, v129, v137, v138, v139, v149, v150, v151, v152, v153, v154, v155, v156, v162, v163,
        v164;
    uint16_t v29, v38, v61;
    struct s_1414029f0_0 *v31;
    struct s_141e34880_52 *v36;
    struct s_14571b520_0 *v37;
    struct s_141e34880_51 *v39;
    struct s_141e34880_44 *v40;
    struct s_141e34880_39 *v44;
    struct s_141e34880_40 *v50;
    struct s_141e34880_53 *v59;
    struct s_141b5e010_1 *v84;
    struct s_141e34880_38 *v85;
    v256_t v87, v88, v99, v100, v118, v119, v145, v146;
    uint8_t v90, v102, v121, v148;
    int32_t v111, v161;
    struct s_141e34880_56 *v113;
    struct s_141e34880_57 *v131;
    struct s_141e34880_58 *v132;
    struct s_141e34880_41 *v141;
    struct s_1410a9e60_3 *v142;
    struct s_141e34880_55 *v143;
    struct s_141e34880_65 *v144;
    struct s_141e34880_63 *v158;
    uint8_t local_6d8[16];
    uint64_t local_6c0;
    uint32_t local_6b4;
    uint64_t local_6b0;
    uint8_t local_6a1[9];
    uint8_t local_698[88];
    uint8_t local_640[17];
    uint8_t local_619[429];
    uint8_t local_468[28];
    uint8_t local_448[88];
    uint8_t local_3f0[17];
    uint8_t local_3c9[429];
    uint8_t local_218[48];
    uint8_t local_1e8[73];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[24];
    uint8_t local_c0[16];
    uint8_t local_a0[16];
    uint8_t local_80[16];
    uint8_t local_60[32];

    a1->f0xb9_8 = 0;
    v1 = a1->f0x104_32;
    v2 = a1->f0xb0_32;
    v3 = ((uint32_t)1 << ((uint8_t)v1 & 0x1f)) & *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v1 >> 5) << 2) + 280);
    sub_141761b00(a1);
    v4 = (struct s_141e34880_33 *)sub_140f371e0(a1->f0x88_32);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x2b58_32 != 1) {
        return;
    }
    sub_141fea710(v4, v1);
    if (v2 - 1 > 1) {
        return;
    }
    if (a1->f0xb8_8 != 1) {
        return;
    }
    sub_1458da880(v4, v1);
    v5 = (struct s_141e34880_34 *)sub_1451ad2b0(v4->f0x2a78_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_141e34880_35 *)sub_140d01e10(v5->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x58_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return;
    }
    v11 = v10 & 0x7fe0000;
    if (v11 != (v7 & 0xfffe0000)) {
        return;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = ((char *)(v12)) + v9 * v8->f0x8_32;
    local_6c0 = (uint64_t)v13;
    *(uint64_u *)&local_6a1[1] = ((uint64_u)(sub_1402096b0(((struct s_1400016d0_33 *)(v13)), 0, 0, v11)));
    if (v1 <= 122) {
        switch ((uint64_t)v1) {
        case 0: case 62:
            if (*(uint64_u *)&local_6a1[1] != 0) {
                if ((uint8_t)(*(uint8_t *)(*(uint64_u *)&local_6a1[1] + 250) - 5) <= 1) {
                    sub_142d59bc0(((uint64_t)g_146754488 & 0xffffffffffffff00) | (uint8_t)(v1 == 62));
                }
            }
            break;
        case 1:
            sub_145d0ecf0(((struct s_1400ea470_0 *)(v6)), 1);
            break;
        case 2:
            v4->f0xb242_8 = v4->f0xb242_8 | 8;
            break;
        case 3: case 11: case 12: case 13: case 16: case 21: case 23: case 25: case 26: case 27: case 28: case 29: case 30: case 32: case 33: case 34: case 35: case 36: case 39: case 44: case 46: case 47: case 49: case 50: case 51: case 52: case 54: case 55: case 59: case 60: case 61: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 71: case 72: case 73: case 76: case 80: case 84: case 86: case 87: case 88: case 89: case 90: case 91: case 93: case 94: case 95: case 96: case 97: case 102: case 103: case 104: case 105: case 106: case 110: case 112: case 115: case 116: case 120: case 121:
            break;
        case 4: case 53:
            v4->f0xb208_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(136);
            break;
        case 5: case 6:
            if ((v4->f0xb272_8 & 0x10) != 0 && (int32_t)v4->f0xb224_32 < 3) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)&local_448[4] = 0;
                    *(uint32_u *)&local_448[12] = 0;
                }
                *(uint32_u *)local_448 = 13;
                *(uint32_u *)&local_448[8] = 0x8010;
                ((struct class_1463b7340 *)((struct class_1463b7340 *)local_698))->ctor_2();
                sub_140886630(local_1e8, ((struct s_14006aff0_33 *)(local_448)));
                v14 = *(uint32_u *)local_1e8;
                *(uint128_u *)local_6d8 = 0;
                sub_145750f80(((struct class_1463b7340 *)(local_698)), v14, v5, 0, *(uint64_u *)local_6d8, __unset(stack_30));
                *(uint8_t *)&local_619[222] = 3;
                sub_141dd72b0(((struct class_1463b7340 *)(local_698)), 0);
            }
            v4->f0xb21b_8 = v4->f0xb21b_8 + 1;
            v4->f0xb160_32 = (uint32_t)sub_144fd53c0();
            break;
        case 7:
            v4->f0xb270_8 = v4->f0xb270_8 | 0x40;
            break;
        case 8:
            v4->f0xb270_8 = v4->f0xb270_8 | 0x40;
            break;
        case 9:
            v4->f0xb272_8 = v4->f0xb272_8 | 2;
            v15 = (struct s_141e34880_48 *)sub_144efb270(v5->f0x9c_32);
            if (v15 != NULL) {
                if ((uint8_t)sub_140b8ef90(v15->f0x13c_32) != 0) {
                    sub_142d59170(v5);
                }
            }
            break;
        case 10:
            sub_142f506f0(v4->f0x2a78_32, v4->f0xb238_32);
            break;
        case 14:
            sub_142f506f0(v4->f0x2a78_32, v4->f0xb238_32);
            break;
        case 15:
            local_148 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            sub_144dc3790(&local_148, local_698);
            v16 = *(uint128_t *)local_698;
            v4->f0xb280_32 = 4;
            *(uint128_t *)(((char *)((void *)v4)) + 0xb290) = v16;
            break;
        case 17:
            a1->f0x340_8 = a1->f0x340_8 | 8;
            break;
        case 18:
            if (v3 == 0) {
                v4->f0xb273_8 = v4->f0xb273_8 | 0x10;
            } else if ((int32_t)v4->f0xb224_32 < 2) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)&local_448[4] = 0;
                    *(uint32_u *)&local_448[12] = 0;
                }
                *(uint32_u *)local_448 = 13;
                *(uint32_u *)&local_448[8] = 0x8000;
                ((struct class_1463b7340 *)((struct class_1463b7340 *)local_698))->ctor_2();
                sub_140886630(local_1e8, ((struct s_14006aff0_33 *)(local_448)));
                v17 = *(uint32_u *)local_1e8;
                *(uint128_u *)local_6d8 = 0;
                sub_145750f80(((struct class_1463b7340 *)(local_698)), v17, v5, 0, *(uint64_u *)local_6d8, __unset(stack_30));
                *(uint8_t *)&local_619[222] = 3;
                sub_141dd72b0(((struct class_1463b7340 *)(local_698)), 0);
                v4->f0xb273_8 = v4->f0xb273_8 | 0x10;
            } else {
                v4->f0xb273_8 = v4->f0xb273_8 | 0x10;
            }
            break;
        case 19:
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   != 0) {
                v18 = (struct s_145a46800_0 *)sub_141169b70(*(uint32_u *)(local_6c0 + 156));
                if (v18 != NULL) {
                    sub_145a46800(v18, ((struct s_1400016d0_33 *)(local_6c0)), 1);
                }
            }
            local_138 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            sub_144dc3790(&local_138, local_d8);
            sub_142f47160(v4, ((struct s_1400016d0_33 *)(local_6c0)), v5, local_d8, 1);
            break;
        case 20:
            v19 = v4->f0xac34_32;
            if (v19 != 0x1ffff) {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v21 = v19 & 0x1ffff;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                v23 = ~v22 & v20->f0x30_32;
                if (v23 == 0 && (v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                    v24 = (void *)v20->f0x0_64;
                    if (v24 != NULL) {
                        sub_142f50580(v4, ((struct s_142f50580_1 *)(local_6c0)), ((char *)(v24)) + v21 * v20->f0x8_32, ((uint64_t)v23 & 0xffffffffffffff00) | 1);
                    }
                }
            }
            break;
        case 22:
            v4->f0xb272_8 = v4->f0xb272_8 | 1;
            break;
        case 24:
            v4->f0xb272_8 = v4->f0xb272_8 | 8;
            break;
        case 31:
            v6->f0x5ed9_8 = 1;
            break;
        case 37: case 38: case 58:
            v25 = v4->f0x2a78_32;
            v26 = 1;
            sub_1456a7b40(v25, v26);
            break;
        case 40:
            sub_1456a7b40(v4->f0x2a78_32, 1);
            sub_1456a7b40(v4->f0x2a78_32, 0);
            v27 = v4->f0x2a78_32;
            v28 = 3;
            sub_1456a7b40(v27, v28);
            break;
        case 41:
            sub_142f506f0(v4->f0x2a78_32, v4->f0xb238_32);
            break;
        case 42:
            sub_142f506f0(v4->f0x2a78_32, v4->f0xb238_32);
            break;
        case 43: case 117: case 118: case 119:
            v29 = (a1->f0x340_32 & 0xffffff1f) | 0x80;
            a1->f0x340_16 = v29;
            break;
        case 45: case 48:
            if ((uint8_t)sub_1451ad1b0(v4) == 0) {
                v4->f0xb254_8 = v4->f0xb254_8 | 0x10;
                v30 = sub_144fd53c0();
                v31 = (struct s_1414029f0_0 *)local_6c0;
                v4->f0xb208_32 = v30;
                v6->f0x5f0d_8 = 0;
                sub_1414029f0(v31, 126, v5);
            }
            break;
        case 56:
            sub_1456a7b40(v4->f0x2a78_32, 1);
            sub_1456a7b40(v4->f0x2a78_32, 0);
            sub_1456a7b40(v4->f0x2a78_32, 3);
            v32 = v4->f0x2a78_32;
            v33 = 2;
            sub_1456a7b40(v32, v33);
            break;
        case 57:
            sub_1456a7b40(v4->f0x2a78_32, 1);
            v34 = v4->f0x2a78_32;
            v35 = 0;
            sub_1456a7b40(v34, v35);
            break;
        case 70:
            v36 = (struct s_141e34880_52 *)sub_1451ad2b0(v4->f0x2a78_32);
            if (v36 != NULL) {
                v37 = (struct s_14571b520_0 *)sub_140d01e10(v36->f0x9c_32);
                if (v37 != NULL) {
                    v4->f0xb15c_32 = (uint32_t)sub_144fd53c0();
                    v4->f0xb273_8 = v4->f0xb273_8 | 2;
                    sub_14571b520(v37);
                }
            }
            break;
        case 74: case 75:
            v38 = (uint32_t)((a1->f0x340_32 & 0xfffffffd) + ((uint64_t)(v1 == 75) << 1)) ^ 1;
            a1->f0x340_16 = v38;
            break;
        case 77:
            sub_142f50730(((struct s_142f50730_0 *)(v4)), v1);
            break;
        case 78:
            sub_142f50730(((struct s_142f50730_0 *)(v4)), v1);
            break;
        case 79:
            sub_142f50730(((struct s_142f50730_0 *)(v4)), v1);
            break;
        case 81:
            a1->f0x341_8 = a1->f0x341_8 | 1;
            sub_142d59460(v5);
            break;
        case 82:
            v39 = (struct s_141e34880_51 *)sub_141460980(*(uint32_u *)(local_6c0 + 156));
            if (v39 == NULL) {
                v4->f0xb272_8 = v4->f0xb272_8 | 4;
            } else {
                sub_14195f600(v39->f0x14_32, 83, 0);
                v4->f0xb272_8 = v4->f0xb272_8 | 4;
            }
            break;
        case 83:
            sub_142d59450(v5);
            break;
        case 85:
            sub_140128470(v4, 87);
            break;
        case 92:
            if (*(uint64_u *)&local_6a1[1] != 0) {
                if ((uint8_t)(*(uint8_t *)(*(uint64_u *)&local_6a1[1] + 250) - 5) <= 1) {
                    v40 = (struct s_141e34880_44 *)sub_145049640(*(uint32_u *)(*(uint64_u *)&local_6a1[1] + 156));
                    if (v40 != NULL) {
                        v40->f0x18_8 = v40->f0x18_8 | 8;
                    }
                }
            }
            break;
        case 98:
            if ((v4->f0xb272_8 & 0x10) != 0 && (int32_t)v4->f0xb224_32 <= 2) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)&local_448[4] = 0;
                    *(uint32_u *)&local_448[12] = 0;
                }
                *(uint32_u *)local_448 = 13;
                *(uint32_u *)&local_448[8] = 0x8010;
                ((struct class_1463b7340 *)((struct class_1463b7340 *)local_698))->ctor_2();
                sub_140886630(local_1e8, ((struct s_14006aff0_33 *)(local_448)));
                v41 = *(uint32_u *)local_1e8;
                *(uint128_u *)local_6d8 = 0;
                sub_145750f80(((struct class_1463b7340 *)(local_698)), v41, v5, 0, *(uint64_u *)local_6d8, __unset(stack_30));
                *(uint8_t *)&local_619[222] = 3;
                sub_141dd72b0(((struct class_1463b7340 *)(local_698)), 0);
            }
            break;
        case 99:
            v4->f0xb158_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(136);
            break;
        case 100:
            if (v3 == 0) {
                v4->f0xb273_8 = v4->f0xb273_8 | 0x30;
            } else if ((int32_t)v4->f0xb224_32 < 3) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)&local_448[12] = 0;
                }
                *(uint64_u *)local_448 = 0x200000000000d;
                *(uint32_u *)&local_448[8] = 0x8800;
                ((struct class_1463b7340 *)((struct class_1463b7340 *)local_698))->ctor_2();
                sub_140886630(local_1e8, ((struct s_14006aff0_33 *)(local_448)));
                v42 = *(uint32_u *)local_1e8;
                *(uint128_u *)local_6d8 = 0;
                sub_145750f80(((struct class_1463b7340 *)(local_698)), v42, v5, 0, *(uint64_u *)local_6d8, __unset(stack_30));
                *(uint8_t *)&local_619[222] = 3;
                sub_141dd72b0(((struct class_1463b7340 *)(local_698)), 0);
                v4->f0xb273_8 = v4->f0xb273_8 | 0x30;
            } else {
                v4->f0xb273_8 = v4->f0xb273_8 | 0x30;
            }
            break;
        case 101:
            if (v3 != 0 && (int32_t)v4->f0xb224_32 < 3) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)&local_448[4] = 0;
                    *(uint32_u *)&local_448[12] = 0;
                }
                *(uint32_u *)local_448 = 13;
                *(uint32_u *)&local_448[8] = 0x8010;
                ((struct class_1463b7340 *)((struct class_1463b7340 *)local_698))->ctor_2();
                sub_140886630(local_1e8, ((struct s_14006aff0_33 *)(local_448)));
                v43 = *(uint32_u *)local_1e8;
                *(uint128_u *)local_6d8 = 0;
                sub_145750f80(((struct class_1463b7340 *)(local_698)), v43, v5, 0, *(uint64_u *)local_6d8, __unset(stack_30));
                *(uint8_t *)&local_619[222] = 3;
                sub_141dd72b0(((struct class_1463b7340 *)(local_698)), 0);
            }
            v4->f0xb273_8 = v4->f0xb273_8 | 0x10;
            v4->f0xb274_8 = v4->f0xb274_8 | 1;
            break;
        case 107: case 108:
            v4->f0xb273_8 = v4->f0xb273_8 | (((v1 != 108) << 7) - 64);
            v44 = (struct s_141e34880_39 *)VCALL(v4, 40)(v4);
            if (v44 != NULL) {
                v45 = v44->f0xa24_32;
                local_6b0 = (uint64_t)v5;
                if (v45 == 0) {
                    local_6b4 = 0;
                    v5 = (struct s_141e34880_34 *)local_6b0;
                    v4->f0xb21c_8 = local_6b4;
                } else {
                    local_6b4 = 0;
                    *(ptr_u *)&local_218[40] = v44;
                    v46 = ((char *)((void *)v44)) + 2664;
                    v47 = 0;
                    do {
                        v48 = *(uint32_u *)v46;
                        v49 = (uint64_t)v48 & 0x1ffff;
                        if (v49 == 0x1ffff) goto continue_b75;
                        v50 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
                        if (v50 == NULL) goto continue_b75;
                        v51 = *(uint32_u *)(v50->f0x28_64 + (v49 << 2));
                        if (((v51 >> 17) & 0x3ff) != v48 >> 22) goto continue_b75;
                        v52 = v50->f0x30_32;
                        if ((v51 & v52) != v52) goto continue_b75;
                        v53 = (void *)v50->f0x0_64;
                        if (v53 == NULL) goto continue_b75;
                        v54 = ((char *)(v53)) + (uint32_t)v49 * v50->f0x8_32;
                        if (*(uint8_t *)(((char *)(v54)) + 48) != 3) goto continue_b75;
                        v55 = *(uint32_u *)(((char *)(v54)) + 156);
                        *(uint8_t *)&local_218[32] = (uint8_t)sub_144e23920(v55);
                        v56 = sub_144e23940(v55);
                        v57 = sub_145125400(((struct s_1400016d0_33 *)(v54)), (uint32_t)v56);
                        if (*(uint8_t *)&local_218[32] == 0) {
                            v58 = local_6b4;
                            local_6b4 = ((uint64_t)v58 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v58 + (uint8_t)v57);
                        }
                        v44 = ((struct s_141694e30_59 *)(*(ptr_u *)&local_218[40]));
                    continue_b75:
                        v47 = v47 + 1;
                        v46 = ((char *)(v46)) + 120;
                    } while (v47 < v44->f0xa24_32);
                    v5 = (struct s_141e34880_34 *)local_6b0;
                    v4->f0xb21c_8 = local_6b4;
                }
            }
            break;
        case 109:
            v4->f0xb273_8 = v4->f0xb273_8 | 0xc0;
            v4->f0xb274_8 = v4->f0xb274_8 | 8;
            break;
        case 111:
            v59 = (struct s_141e34880_53 *)sub_1451ad2b0(v4->f0x2a78_32);
            if (v59 != NULL) {
                if (sub_140d01e10(v59->f0x9c_32) != 0) {
                    v60 = (uint64_t)v6 + (uint64_t)v4->f0xb238_32 * 480 + 0x5886;
                    *(uint8_t *)v60 = *(uint8_t *)v60 | 0x10;
                }
            }
            break;
        case 113: case 114:
            v61 = ((uint32_t)(v1 == 114) << 6) + (uint64_t)(a1->f0x340_32 & 0xffffff9f) + 32;
            a1->f0x340_16 = v61;
            break;
        case 122:
            sub_142f506f0(v4->f0x2a78_32, v4->f0xb238_32);
            break;
        default:
            __unreachable();
        }
    }
    v62 = *(uint32_u *)&g_147f035b8;
    if (v62 == 0) {
        return;
    }
    v63 = *(ptr_u *)&g_147f035c0;
    v64 = v62 - 1;
    v65 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v66 = ((v65 >> 13) ^ v65) * 0xc2b2ae35;
    v67 = (v66 >> 16) ^ v66;
    v68 = (uint8_t)v67 & 0x7f;
    v69 = v67 >> 7;
    for (;;) {
        v70 = v69 & v64;
        v71 = ((char *)(v63)) + (uint64_t)v70 * 1360;
        v72 = *(uint128_t *)v71;
        v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v73 != 0) {
            v74 = ((char *)(v71)) + 16;
            v75 = (uint16_t)v73;
            do {
                v76 = ctz32(v75);
                if (*(uint32_u *)(((char *)(v74)) + (uint64_t)v76 * 84) != v1) goto continue_141e34b7a;
                v77 = (v70 << 4) | v76;
                if (v77 == -1) {
                    return;
                }
                v78 = (uint64_t)(v76 & 0xf) * 84 + ((uint64_t)v63 + (uint64_t)(v77 >> 4) * 1360);
                v79 = (void *)(v78 + 16);
                v80 = sub_1410a9b10(v5);
                v81 = (uint32_t)v80;
                if (v2 == 2) {
                    if (*(float_u *)&g_14a94b640 > a1->f0xb4_f32) {
                        if (*(uint32_u *)(v78 + 76) != 1) {
                            return;
                        }
                        sub_145cab820(((struct class_1466e56c0 *)(local_698)), (uint32_t)v80, ((struct s_1400016d0_33 *)(local_6c0)));
                        v82 = (uint64_t)local_698;
                        sub_140365c60(((struct s_14019a870_32 *)(v82)));
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v82))->dtor();
                        return;
                    }
                }
                v83 = v1 - 100;
                if ((v83 <= 8 && ((uint32_t)387 >> (v83 & 0x1f)) & 1) || v1 == 18) {
                    v84 = (struct s_141b5e010_1 *)local_6c0;
                    local_158 = *(uint128_t *)(((char *)((void *)v84)) + 112);
                    sub_144dc3790(&local_158, &local_e8);
                    local_168 = local_e8;
                    v85 = (struct s_141e34880_38 *)sub_141cc1b00(3, &local_168);
                    if (v85 == NULL || v85->f0x2b58_32 != 3) {
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_698))->ctor();
                        *(ptr_u *)local_698 = (void *)&g_1466e56c0;
                        *(uint32_u *)&local_468[24] = 0x1ffff;
                    } else {
                        v86 = sub_140363a10(((struct class_146399310 *)(v85)));
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_698))->ctor();
                        *(ptr_u *)local_698 = (void *)&g_1466e56c0;
                        *(uint32_u *)&local_468[24] = 0x1ffff;
                        if ((uint8_t)v86 != 0) {
                            sub_14246b410(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, v84);
                            v87 = *(v256_u *)&local_448[28];
                            v88 = *(v256_u *)&local_448[56];
                            v89 = *(uint32_u *)&local_448[24];
                            *(uint128_u *)&local_698[8] = *(uint128_u *)&local_448[8];
                            *(uint32_u *)&local_698[24] = v89;
                            *(v256_u *)&local_698[28] = v87;
                            *(v256_u *)&local_698[56] = v88;
                            sub_14106a4a0(((struct s_140003fc0_0 *)(local_640)), ((struct s_1400095e0_32 *)(local_3f0)));
                            v90 = *(uint8_t *)&local_3f0[16];
                            if (*(uint8_t *)&local_640[16] == 1) {
                                if (v90 == 0) {
                                    v91 = *(uint64_u *)&local_619[417];
                                    if (v91 == 0) goto L_b48;
                                    ((fn_t)v91)((uint64_t)local_619 & 0xfffffffffffffff0);
                                    goto L_b48;
                                }
                                v92 = *(uint64_u *)&local_619[417];
                                if (v92 != 0) {
                                    ((fn_t)v92)((uint64_t)local_619 & 0xfffffffffffffff0);
                                }
                                v93 = *(uint64_u *)&local_3c9[409];
                                if (v93 != 0) {
                                    ((fn_t)v93)((uint64_t)local_619 & 0xfffffffffffffff0, (uint64_t)local_3c9 & 0xfffffffffffffff0);
                                }
                                v94 = *(uint64_u *)&local_3c9[417];
                                *(uint64_u *)&local_619[401] = *(uint64_u *)&local_3c9[401];
                                *(uint64_u *)&local_619[409] = v93;
                            } else {
                                if (v90 == 0) goto L_b48;
                                v95 = *(uint64_u *)&local_3c9[409];
                                if (v95 != 0) {
                                    ((fn_t)v95)((uint64_t)local_619 & 0xfffffffffffffff0, (uint64_t)local_3c9 & 0xfffffffffffffff0);
                                }
                                v94 = *(uint64_u *)&local_3c9[417];
                                *(uint64_u *)&local_619[401] = *(uint64_u *)&local_3c9[401];
                                *(uint64_u *)&local_619[409] = v95;
                            }
                            v96 = *(uint32_u *)&local_3c9[425];
                            *(uint64_u *)&local_619[417] = v94;
                            *(uint32_u *)&local_619[425] = v96;
                        L_b48:
                            *(uint8_t *)&local_640[16] = *(uint8_t *)&local_3f0[16];
                            sub_14106a6b0(((struct s_140003fc0_0 *)(local_468)), ((struct s_1400095e0_32 *)(local_218)));
                            v97 = *(uint32_u *)&local_218[24];
                            *(uint64_u *)&local_468[16] = *(uint64_u *)&local_218[16];
                            *(uint32_u *)&local_468[24] = v97;
                            v98 = (uint64_t)local_448;
                            goto L_b53;
                        }
                    }
                    sub_14246abd0(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, v84);
                    v99 = *(v256_u *)&local_448[28];
                    v100 = *(v256_u *)&local_448[56];
                    v101 = *(uint32_u *)&local_448[24];
                    *(uint128_u *)&local_698[8] = *(uint128_u *)&local_448[8];
                    *(uint32_u *)&local_698[24] = v101;
                    *(v256_u *)&local_698[28] = v99;
                    *(v256_u *)&local_698[56] = v100;
                    sub_14106a4a0(((struct s_140003fc0_0 *)(local_640)), ((struct s_1400095e0_32 *)(local_3f0)));
                    v102 = *(uint8_t *)&local_3f0[16];
                    if (*(uint8_t *)&local_640[16] == 1) {
                        if (v102 == 0) {
                            v103 = *(uint64_u *)&local_619[417];
                            if (v103 == 0) goto L_b52;
                            ((fn_t)v103)((uint64_t)local_619 & 0xfffffffffffffff0);
                            goto L_b52;
                        }
                        v104 = *(uint64_u *)&local_619[417];
                        if (v104 != 0) {
                            ((fn_t)v104)((uint64_t)local_619 & 0xfffffffffffffff0);
                        }
                        v105 = *(uint64_u *)&local_3c9[409];
                        if (v105 != 0) {
                            ((fn_t)v105)((uint64_t)local_619 & 0xfffffffffffffff0, (uint64_t)local_3c9 & 0xfffffffffffffff0);
                        }
                        v106 = *(uint64_u *)&local_3c9[417];
                        *(uint64_u *)&local_619[401] = *(uint64_u *)&local_3c9[401];
                        *(uint64_u *)&local_619[409] = v105;
                    } else {
                        if (v102 == 0) goto L_b52;
                        v107 = *(uint64_u *)&local_3c9[409];
                        if (v107 != 0) {
                            ((fn_t)v107)((uint64_t)local_619 & 0xfffffffffffffff0, (uint64_t)local_3c9 & 0xfffffffffffffff0);
                        }
                        v106 = *(uint64_u *)&local_3c9[417];
                        *(uint64_u *)&local_619[401] = *(uint64_u *)&local_3c9[401];
                        *(uint64_u *)&local_619[409] = v107;
                    }
                    v108 = *(uint32_u *)&local_3c9[425];
                    *(uint64_u *)&local_619[417] = v106;
                    *(uint32_u *)&local_619[425] = v108;
                L_b52:
                    *(uint8_t *)&local_640[16] = *(uint8_t *)&local_3f0[16];
                    sub_14106a6b0(((struct s_140003fc0_0 *)(local_468)), ((struct s_1400095e0_32 *)(local_218)));
                    v109 = *(uint32_u *)&local_218[24];
                    *(uint64_u *)&local_468[16] = *(uint64_u *)&local_218[16];
                    *(uint32_u *)&local_468[24] = v109;
                    v98 = (uint64_t)local_448;
                L_b53:
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v98))->dtor();
                    *(uint64_u *)&local_698[16] = ((uint64_u)(sub_140f371e0(a1->f0x88_32)));
                    v82 = (uint64_t)local_698;
                    sub_140365c60(((struct s_14019a870_32 *)(v82)));
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v82))->dtor();
                    return;
                }
                v110 = (void *)(v78 + 72);
                if (*(uint32_u *)v110 == 0) {
                    return;
                }
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_698))->ctor();
                *(ptr_u *)&local_218[32] = v79;
                local_6b0 = (uint64_t)v5;
                *(ptr_u *)local_698 = (void *)&g_1466e56c0;
                *(uint32_u *)&local_468[24] = 0x1ffff;
                v111 = *(uint32_u *)v110;
                if (v111 < 58) {
                    if (v111 > 49) {
                        if (v111 == 50) {
                            v112 = v4->f0xac34_32;
                            if (v112 == 0x1ffff) goto L_b213;
                            v113 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v114 = v112 & 0x1ffff;
                            v115 = *(uint32_u *)(v113->f0x28_64 + ((uint64_t)v114 << 2));
                            if ((~v115 & v113->f0x30_32) != 0) goto L_b213;
                            if ((v115 & 0x7fe0000) != (v112 & 0xfffe0000)) goto L_b213;
                            v116 = (void *)v113->f0x0_64;
                            if (v116 == NULL) goto L_b213;
                            v117 = ((char *)(v116)) + v114 * v113->f0x8_32;
                            sub_14037d980(((struct s_14037d980_0 *)(local_1e8)));
                            sub_14037e810(((struct s_14037d980_0 *)(local_1e8)), ((struct s_1400016d0_33 *)(v117)));
                            if (*(uint8_t *)&local_1e8[72] != 1) goto L_b213;
                            sub_14246c500(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, ((struct s_1400016d0_33 *)(local_6b0)), ((struct s_142464520_32 *)(local_1e8)));
                            v118 = *(v256_u *)&local_448[28];
                            v119 = *(v256_u *)&local_448[56];
                            v120 = *(uint32_u *)&local_448[24];
                            *(uint128_u *)&local_698[8] = *(uint128_u *)&local_448[8];
                            *(uint32_u *)&local_698[24] = v120;
                            *(v256_u *)&local_698[28] = v118;
                            *(v256_u *)&local_698[56] = v119;
                            sub_14106a4a0(((struct s_140003fc0_0 *)(local_640)), ((struct s_1400095e0_32 *)(local_3f0)));
                            v121 = *(uint8_t *)&local_3f0[16];
                            if (*(uint8_t *)&local_640[16] == 1) {
                                if (v121 == 0) {
                                    v122 = *(uint64_u *)&local_619[417];
                                    if (v122 == 0) goto L_b180;
                                    ((fn_t)v122)((uint64_t)local_619 & 0xfffffffffffffff0);
                                    goto L_b180;
                                }
                                v123 = *(uint64_u *)&local_619[417];
                                if (v123 != 0) {
                                    ((fn_t)v123)((uint64_t)local_619 & 0xfffffffffffffff0);
                                }
                                v124 = *(uint64_u *)&local_3c9[409];
                                if (v124 != 0) {
                                    v125 = (uint64_t)local_619 & 0xfffffffffffffff0;
                                    v126 = (uint64_t)local_3c9 & 0xfffffffffffffff0;
                                    ((fn_t)v124)(v125, v126);
                                }
                            } else {
                                if (v121 == 0) goto L_b180;
                                v124 = *(uint64_u *)&local_3c9[409];
                                if (v124 != 0) {
                                    v127 = (uint64_t)local_619 & 0xfffffffffffffff0;
                                    v128 = (uint64_t)local_3c9 & 0xfffffffffffffff0;
                                    ((fn_t)v124)(v127, v128);
                                }
                            }
                            v129 = *(uint64_u *)&local_3c9[417];
                            *(uint64_u *)&local_619[401] = *(uint64_u *)&local_3c9[401];
                            *(uint64_u *)&local_619[409] = v124;
                            *(uint64_u *)&local_619[417] = v129;
                            *(uint32_u *)&local_619[425] = *(uint32_u *)&local_3c9[425];
                        L_b180:
                            *(uint8_t *)&local_640[16] = *(uint8_t *)&local_3f0[16];
                            sub_14106a6b0(((struct s_140003fc0_0 *)(local_468)), ((struct s_1400095e0_32 *)(local_218)));
                            v130 = *(uint32_u *)&local_218[24];
                            *(uint64_u *)&local_468[16] = *(uint64_u *)&local_218[16];
                            *(uint32_u *)&local_468[24] = v130;
                            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_448))->dtor();
                            v131 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                            v132 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v133 = (uint32_t)((local_6b0 - v131->f0x0_64) / v131->f0x8_32) & 0x1ffff;
                            v134 = v4->f0x2b50_32;
                            v135 = (uint32_t)(((uint64_t)v117 - v132->f0x0_64) / v132->f0x8_32) & 0x1ffff;
                            v136 = *(uint32_u *)(v132->f0x28_64 + ((uint64_t)v135 << 2)) & 0xfffe0000;
                            *(uint32_u *)local_448 = (*(uint32_u *)(v131->f0x28_64 + ((uint64_t)v133 << 2)) & 0xfffe0000) | v133;
                            *(ptr_u *)local_60 = local_448;
                            *(ptr_u *)&local_60[8] = (void *)sub_1424670f0;
                            *(uint32_u *)&local_448[4] = v136 | v135;
                            *(uint32_u *)&local_448[8] = v134;
                            *(ptr_u *)&local_60[16] = (void *)sub_14236bed0;
                            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                            sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_698)), ((struct s_140064f50_2 *)(local_60)));
                            v137 = *(uint64_u *)&g_146df5b88;
                            v138 = (uint64_t)(uint32_t)v137 * 0x5cdcfaa7 + (v137 >> 32);
                            *(uint64_u *)&g_146df5b88 = v138;
                            *(uint32_u *)&local_698[76] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v138 & 0x7fff) * 0.091552734f) + 4000;
                            *(uint64_u *)&local_698[16] = ((uint64_u)(sub_140f371e0(a1->f0x88_32)));
                            sub_140365c60(((struct s_14019a870_32 *)(local_698)));
                            goto L_b213;
                        }
                        if (v111 == 57) {
                            sub_14246a660(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, ((struct s_1400016d0_33 *)(local_6c0)));
                            v139 = (uint64_t)local_448;
                            goto L_b210;
                        }
                    } else {
                        v140 = v111 - 15;
                        if (v140 > 13) {
                            if (v111 == 0) goto L_b213;
                        } else {
                            switch ((uint64_t)v140) {
                            case 0:
                                sub_145866e40(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, ((struct s_1400016d0_33 *)(local_6c0)));
                                v139 = (uint64_t)local_448;
                                goto L_b210;
                            case 1:
                                sub_14246a710(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, ((struct s_1400016d0_33 *)(local_6c0)));
                                v139 = (uint64_t)local_448;
                                goto L_b210;
                            case 2: case 7: case 8: case 9: case 10: case 11: case 12:
                                break;
                            case 3:
                                sub_14246a740(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, ((struct s_1400016d0_33 *)(local_6c0)));
                                v139 = (uint64_t)local_448;
                                goto L_b210;
                            case 4:
                                sub_14246a7a0(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, ((struct s_1400016d0_33 *)(local_6c0)));
                                v139 = (uint64_t)local_448;
                                goto L_b210;
                            case 5:
                                sub_14246a770(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, ((struct s_1400016d0_33 *)(local_6c0)));
                                v139 = (uint64_t)local_448;
                                goto L_b210;
                            case 6: case 13:
                                v141 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                local_188 = *(uint128_t *)(v141->f0x0_64 + (a1->f0x58_32 & 0x1ffff) * v141->f0x8_32 + 112);
                                sub_144dc3790(&local_188, local_1e8);
                                if (v4->f0xb21b_8 == 3) {
                                    v142 = (struct s_1410a9e60_3 *)local_6c0;
                                    local_f8 = *(uint128_t *)local_1e8;
                                    sub_14246b1b0(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, &local_f8, v142);
                                    v139 = (uint64_t)local_448;
                                    goto L_b210;
                                }
                                if (v111 == 28) {
                                    local_118 = *(uint128_t *)local_1e8;
                                    sub_14246a2c0(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, &local_118);
                                    v139 = (uint64_t)local_448;
                                    goto L_b210;
                                }
                                if (v111 != 21) goto L_b213;
                                local_108 = *(uint128_t *)local_1e8;
                                sub_145a0fc20(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, &local_108);
                                v139 = (uint64_t)local_448;
                                goto L_b210;
                            default:
                                __unreachable();
                            }
                        }
                    }
                } else if (v111 > 149) {
                    if (v111 > 327) {
                        if (v111 == 328) {
                            sub_14246c160(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, ((struct s_1400016d0_33 *)(local_6c0)));
                            v139 = (uint64_t)local_448;
                            goto L_b210;
                        }
                        if (v111 == 385) {
                            sub_14246c4d0(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, ((struct s_1400016d0_33 *)(local_6c0)));
                            v139 = (uint64_t)local_448;
                            goto L_b210;
                        }
                    } else {
                        if ((uint32_t)(v111 - 165) <= 1) {
                            local_178 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                            sub_144dc3790(&local_178, local_128);
                            sub_14246b4e0(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, local_128, ((struct s_1400016d0_33 *)(local_6c0)), ((uint64_t)(v5)));
                            v139 = (uint64_t)local_448;
                            goto L_b210;
                        }
                        if (v111 == 150) {
                            sub_14399aea0(local_1e8, *(uint32_u *)(local_6c0 + 156));
                            sub_14246b150(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, *(uint32_u *)local_1e8, ((struct s_1400016d0_33 *)(local_6b0)));
                            v139 = (uint64_t)local_448;
                            goto L_b210;
                        }
                    }
                } else if (v111 > 136) {
                    if (v111 == 145) {
                        v143 = ((struct s_140080cb0_32 *)(*(ptr_u *)&local_6a1[1]));
                        if (v143 == NULL || (uint8_t)(v143->f0xfa_8 - 5) > 1) goto L_b213;
                        sub_14246c810(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, ((struct s_1400016d0_33 *)(local_6c0)));
                        v139 = (uint64_t)local_448;
                        goto L_b210;
                    }
                    if (v111 == 149) {
                        sub_14246b100(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, v5);
                        v139 = (uint64_t)local_448;
                        goto L_b210;
                    }
                    if (v111 == 137) {
                        v144 = (struct s_141e34880_65 *)local_6b0;
                        *(uint8_t *)local_1e8 = 0;
                        *(uint8_t *)local_6a1 = 0;
                        sub_145ca3a70(v144->f0x9c_32, local_1e8, ((uint64_t)(local_6a1)));
                        sub_14246bbc0(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, v144, *(uint8_t *)local_1e8);
                        v139 = (uint64_t)local_448;
                        goto L_b210;
                    }
                } else {
                    if ((uint32_t)(v111 - 109) <= 1) {
                        sub_14246acb0(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80, ((struct s_140001440_32 *)(local_6c0)));
                        v139 = (uint64_t)local_448;
                        goto L_b210;
                    }
                    if (v111 == 58) {
                        sub_14246a690(((struct class_1466e56c0 *)(local_448)), (uint32_t)v80);
                        v139 = (uint64_t)local_448;
                        goto L_b210;
                    }
                }
                ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_448))->ctor_2((uint32_t)v80, (uint32_t)v111, 0);
                v139 = (uint64_t)local_448;
            L_b210:
                v145 = *(v256_u *)(v139 + 28);
                v146 = *(v256_u *)(v139 + 56);
                v147 = *(uint32_u *)(v139 + 24);
                *(uint128_u *)&local_698[8] = *(uint128_u *)(v139 + 8);
                *(uint32_u *)&local_698[24] = v147;
                *(v256_u *)&local_698[28] = v145;
                *(v256_u *)&local_698[56] = v146;
                sub_14106a4a0(((struct s_140003fc0_0 *)(local_640)), ((struct s_1400095e0_32 *)(local_3f0)));
                v148 = *(uint8_t *)&local_3f0[16];
                if (*(uint8_t *)&local_640[16] == 1) {
                    if (v148 == 0) {
                        v149 = *(uint64_u *)&local_619[417];
                        if (v149 == 0) goto L_b212;
                        ((fn_t)v149)((uint64_t)local_619 & 0xfffffffffffffff0);
                        goto L_b212;
                    }
                    v150 = *(uint64_u *)&local_619[417];
                    if (v150 != 0) {
                        ((fn_t)v150)((uint64_t)local_619 & 0xfffffffffffffff0);
                    }
                    v151 = *(uint64_u *)&local_3c9[409];
                    if (v151 != 0) {
                        v152 = (uint64_t)local_619 & 0xfffffffffffffff0;
                        v153 = (uint64_t)local_3c9 & 0xfffffffffffffff0;
                        ((fn_t)v151)(v152, v153);
                    }
                } else {
                    if (v148 == 0) goto L_b212;
                    v151 = *(uint64_u *)&local_3c9[409];
                    if (v151 != 0) {
                        v154 = (uint64_t)local_619 & 0xfffffffffffffff0;
                        v155 = (uint64_t)local_3c9 & 0xfffffffffffffff0;
                        ((fn_t)v151)(v154, v155);
                    }
                }
                v156 = *(uint64_u *)&local_3c9[417];
                *(uint64_u *)&local_619[401] = *(uint64_u *)&local_3c9[401];
                *(uint64_u *)&local_619[409] = v151;
                *(uint64_u *)&local_619[417] = v156;
                *(uint32_u *)&local_619[425] = *(uint32_u *)&local_3c9[425];
            L_b212:
                *(uint8_t *)&local_640[16] = *(uint8_t *)&local_3f0[16];
                sub_14106a6b0(((struct s_140003fc0_0 *)(local_468)), ((struct s_1400095e0_32 *)(v139 + 560)));
                v157 = *(uint32_u *)&local_218[24];
                *(uint64_u *)&local_468[16] = *(uint64_u *)&local_218[16];
                *(uint32_u *)&local_468[24] = v157;
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v139))->dtor();
            L_b213:
                if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_698))) == 0) {
                    v82 = (uint64_t)local_698;
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v82))->dtor();
                    return;
                }
                v158 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v159 = (uint32_t)((local_6b0 - v158->f0x0_64) / v158->f0x8_32) & 0x1ffff;
                v160 = (*(uint32_u *)(v158->f0x28_64 + ((uint64_t)v159 << 2)) & 0xfffe0000) | v159;
                v161 = *(uint32_u *)(*(uint64_u *)&local_218[32] + 56);
                if (v161 > 76) {
                    if (v161 == 77) {
                        *(uint32_u *)local_448 = v160;
                        *(ptr_u *)local_a0 = local_448;
                        *(ptr_u *)&local_a0[8] = (void *)sub_142f507c0;
                        v162 = (uint64_t)sub_1413b41f0;
                        v163 = (uint64_t)local_a0;
                        v164 = (uint64_t)sub_140004380;
                    } else {
                        if (v161 != 137) goto L_b227;
                        *(uint32_u *)local_448 = v160;
                        *(ptr_u *)local_c0 = local_448;
                        *(ptr_u *)&local_c0[8] = (void *)sub_142f50840;
                        v162 = (uint64_t)sub_1413b41f0;
                        v163 = (uint64_t)local_c0;
                        v164 = (uint64_t)sub_140004380;
                    }
                } else {
                    if (v161 != 16 && v161 != 19) goto L_b227;
                    *(uint32_u *)local_448 = v160;
                    *(ptr_u *)local_80 = local_448;
                    *(ptr_u *)&local_80[8] = (void *)sub_142f50770;
                    v162 = (uint64_t)sub_1413b41f0;
                    v163 = (uint64_t)local_80;
                    v164 = (uint64_t)sub_140004380;
                }
                *(uint64_u *)(v163 + 16) = v162;
                *(uint64_u *)(v163 + 24) = v164;
                sub_145ad1ce0(((struct s_145ad1ce0_0 *)(local_698)), ((struct s_140064f50_2 *)(v163)));
            L_b227:
                *(uint64_u *)&local_698[16] = ((uint64_u)(sub_140f371e0(a1->f0x88_32)));
                sub_140365c60(((struct s_14019a870_32 *)(local_698)));
                v82 = (uint64_t)local_698;
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v82))->dtor();
                return;
            continue_141e34b7a:
                v165 = (v75 - 1) & v75;
                v75 = v165;
            } while (v75 != 0);
        }
        if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) break;
        v69 = v70 + 1;
    }
    return;
}
