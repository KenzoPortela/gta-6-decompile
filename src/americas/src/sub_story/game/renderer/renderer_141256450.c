#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_142b07b50.h"
#include "americas/src/sub_story/game/stats/stats_142dc8260.h"
#include "americas/src/sub_story/game/network/network_144984f40.h"
#include "americas/src/sub_story/game/network/network_144984fb0.h"
#include "americas/src/sub_story/game/network/network_144985090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145506a00.h"
#include "americas/src/sub_story/game/audio/audio_1456b7d60.h"
#include "americas/src/sub_story/game/audio/audio_1457479b0.h"

void sub_141256450(struct s_141256450_0 *a1, struct s_141256450_1 *a2, uint32_t a3, struct s_141256450_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_141257dc0_0 *v1;
    uint32_t v2, v5, v9, v13, v16, v19, v22, v25, v30, v35, v39, v44, v48, v52, v56, v60, v65, v70, v76,
        v81, v86, v91, v96, v101, v106, v111, v115, v118;
    struct s_141256450_33 *v3;
    uint64_t v4, v8, v11, v15, v18, v21, v24, v27, v29, v32, v34, v37, v38, v42, v47, v51, v55, v59, v63,
        v64, v68, v69, v73, v75, v79, v83, v85, v89, v93, v95, v99, v103, v105, v109, v113, v117, v120,
        v122, v124;
    void *v6, *v7, *v28, *v33, *v74, *v78, *v84, *v88, *v94, *v98, *v104, *v108, *v114;
    struct s_141256450_46 *v10;
    struct s_141256450_45 *v12;
    struct s_141256450_47 *v14;
    struct s_141256450_48 *v17;
    struct s_141256450_49 *v20;
    struct s_141256450_50 *v23;
    struct s_141256450_51 *v26;
    struct s_141256450_55 *v31;
    struct s_141256450_56 *v36;
    uint128_t v40, v45, v49, v53, v57, v61, v66, v71, v82, v92, v102, v112, v116, v119, v121, v123;
    struct s_141256450_39 *v41;
    struct s_141256450_38 *v43;
    struct s_141256450_40 *v46;
    struct s_141256450_41 *v50;
    struct s_141256450_42 *v54;
    struct s_141256450_43 *v58;
    struct s_141256450_44 *v62;
    struct s_141256450_53 *v67;
    struct s_141256450_54 *v72;
    struct s_141256450_34 *v77;
    struct s_141256450_35 *v80, *v90, *v100, *v110;
    struct s_141256450_36 *v87;
    struct s_141256450_52 *v97;
    struct s_141256450_37 *v107;
    uint64_t local_1d8;
    uint8_t local_1d0[16];
    uint8_t local_1c0[24];
    uint8_t local_1a8[24];
    uint32_t local_18c;
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];

    sub_145506a00(a1);
    v1 = *(ptr_u *)(sub_144d9f7c0(a4->f0x9c_32) + 7856);
    if (v1 == NULL) {
        return;
    }
    v2 = a6;
    *(uint64_u *)((void *)v1 + ((uint64_t)v2 << 3) + 136) = 0;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = a5;
    v5 = (uint32_t)(((uint64_t)a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x8_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    a1->f0x10_64 = v4;
    a1->f0x4_32 = a3;
    a1->f0x0_32 = v2;
    sub_141257dc0(v1, a1, v2);
    *(ptr_u *)&local_1a8[16] = (void *)a1 + 24;
    v6 = (void *)a2 + 16;
    if (__builtin_expect(!!(a3 != 2), 0)) {
        if (a3 != 1) {
            v7 = *(ptr_u *)&g_146dc4118;
            v8 = 4;
            do {
                v9 = *(uint32_u *)(v7 + v8);
                if ((uint8_t)sub_141257d40(v6, 0, v9) == 0) goto continue_b73;
                sub_1412588a0(&local_1d8, v9);
                v10 = (struct s_141256450_46 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                sub_1408e4be0(local_1c0);
                *(uint32_u *)local_1d0 = 0;
                *(uint128_u *)local_1a8 = 0;
                *(uint32_u *)&local_1d0[4] = v9;
                *(uint32_u *)&local_1d0[8] = 0xbf800000;
                v10->f0x10_32 = 0xbf800000;
                v10->f0x8_64 = *(uint64_u *)local_1d0;
                v10->f0x28_64 = *(uint64_u *)&local_1c0[16];
                *(uint128_u *)((void *)v10 + 24) = *(uint128_u *)local_1c0;
                sub_141257e20((void *)v10 + 48, local_1a8);
                *(uint32_u *)&local_1a8[4] = 0;
                v11 = *(uint64_u *)&local_1a8[8];
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)local_1a8 = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                sub_1401bd0a0(local_1c0);
                v7 = *(ptr_u *)&g_146dc4118;
            continue_b73:
                v8 = v8 + 12;
            } while (v8 != 148);
            v12 = *(ptr_u *)&g_146dc4138;
            v13 = v12->f0x4_32;
            if (__builtin_expect(!!((uint8_t)sub_141257d40(v6, 1, v13) != 0), 0)) {
                sub_141257de0(&local_1d8, v13);
                v14 = (struct s_141256450_47 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                sub_1408e4be0(local_1c0);
                *(uint128_u *)local_1a8 = 0;
                *(uint32_u *)local_1d0 = 1;
                *(uint32_u *)&local_1d0[4] = v13;
                *(uint32_u *)&local_1d0[8] = 0xbf800000;
                v14->f0x10_32 = 0xbf800000;
                v14->f0x8_64 = *(uint64_u *)local_1d0;
                v14->f0x28_64 = *(uint64_u *)&local_1c0[16];
                *(uint128_u *)((void *)v14 + 24) = *(uint128_u *)local_1c0;
                sub_141257e20((void *)v14 + 48, local_1a8);
                *(uint32_u *)&local_1a8[4] = 0;
                v15 = *(uint64_u *)&local_1a8[8];
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)local_1a8 = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                sub_1401bd0a0(local_1c0);
                v12 = *(ptr_u *)&g_146dc4138;
            }
            v16 = v12->f0x10_32;
            if (__builtin_expect(!!((uint8_t)sub_141257d40(v6, 1, v16) != 0), 0)) {
                sub_141257de0(&local_1d8, v16);
                v17 = (struct s_141256450_48 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                sub_1408e4be0(local_1c0);
                *(uint128_u *)local_1a8 = 0;
                *(uint32_u *)local_1d0 = 1;
                *(uint32_u *)&local_1d0[4] = v16;
                *(uint32_u *)&local_1d0[8] = 0xbf800000;
                v17->f0x10_32 = 0xbf800000;
                v17->f0x8_64 = *(uint64_u *)local_1d0;
                v17->f0x28_64 = *(uint64_u *)&local_1c0[16];
                *(uint128_u *)((void *)v17 + 24) = *(uint128_u *)local_1c0;
                sub_141257e20((void *)v17 + 48, local_1a8);
                *(uint32_u *)&local_1a8[4] = 0;
                v18 = *(uint64_u *)&local_1a8[8];
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)local_1a8 = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                sub_1401bd0a0(local_1c0);
                v12 = *(ptr_u *)&g_146dc4138;
            }
            v19 = v12->f0x1c_32;
            if (__builtin_expect(!!((uint8_t)sub_141257d40(v6, 1, v19) != 0), 0)) {
                sub_141257de0(&local_1d8, v19);
                v20 = (struct s_141256450_49 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                sub_1408e4be0(local_1c0);
                *(uint128_u *)local_1a8 = 0;
                *(uint32_u *)local_1d0 = 1;
                *(uint32_u *)&local_1d0[4] = v19;
                *(uint32_u *)&local_1d0[8] = 0xbf800000;
                v20->f0x10_32 = 0xbf800000;
                v20->f0x8_64 = *(uint64_u *)local_1d0;
                v20->f0x28_64 = *(uint64_u *)&local_1c0[16];
                *(uint128_u *)((void *)v20 + 24) = *(uint128_u *)local_1c0;
                sub_141257e20((void *)v20 + 48, local_1a8);
                *(uint32_u *)&local_1a8[4] = 0;
                v21 = *(uint64_u *)&local_1a8[8];
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)local_1a8 = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                sub_1401bd0a0(local_1c0);
                v12 = *(ptr_u *)&g_146dc4138;
            }
            v22 = v12->f0x28_32;
            if (__builtin_expect(!!((uint8_t)sub_141257d40(v6, 1, v22) != 0), 0)) {
                sub_141257de0(&local_1d8, v22);
                v23 = (struct s_141256450_50 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                sub_1408e4be0(local_1c0);
                *(uint128_u *)local_1a8 = 0;
                *(uint32_u *)local_1d0 = 1;
                *(uint32_u *)&local_1d0[4] = v22;
                *(uint32_u *)&local_1d0[8] = 0xbf800000;
                v23->f0x10_32 = 0xbf800000;
                v23->f0x8_64 = *(uint64_u *)local_1d0;
                v23->f0x28_64 = *(uint64_u *)&local_1c0[16];
                *(uint128_u *)((void *)v23 + 24) = *(uint128_u *)local_1c0;
                sub_141257e20((void *)v23 + 48, local_1a8);
                *(uint32_u *)&local_1a8[4] = 0;
                v24 = *(uint64_u *)&local_1a8[8];
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)local_1a8 = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                sub_1401bd0a0(local_1c0);
                v12 = *(ptr_u *)&g_146dc4138;
            }
            v25 = v12->f0x34_32;
            if (__builtin_expect(!!((uint8_t)sub_141257d40(v6, 1, v25) != 0), 0)) {
                sub_141257de0(&local_1d8, v25);
                v26 = (struct s_141256450_51 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                sub_1408e4be0(local_1c0);
                *(uint128_u *)local_1a8 = 0;
                *(uint32_u *)&local_1d0[4] = v25;
                *(uint32_u *)local_1d0 = 1;
                *(uint32_u *)&local_1d0[8] = 0xbf800000;
                v26->f0x10_32 = 0xbf800000;
                v26->f0x8_64 = *(uint64_u *)local_1d0;
                v26->f0x28_64 = *(uint64_u *)&local_1c0[16];
                *(uint128_u *)((void *)v26 + 24) = *(uint128_u *)local_1c0;
                sub_141257e20((void *)v26 + 48, local_1a8);
                *(uint32_u *)&local_1a8[4] = 0;
                v27 = *(uint64_u *)&local_1a8[8];
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)local_1a8 = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                sub_1401bd0a0(local_1c0);
            }
            v28 = *(ptr_u *)&g_146dc4158;
            v29 = 4;
            do {
                v30 = *(uint32_u *)(v28 + v29);
                if ((uint8_t)sub_141257d40(v6, 2, v30) == 0) goto continue_b83;
                sub_1412588c0(&local_1d8, v30);
                v31 = (struct s_141256450_55 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                sub_1408e4be0(local_1c0);
                *(uint128_u *)local_1a8 = 0;
                *(uint32_u *)local_1d0 = 2;
                *(uint32_u *)&local_1d0[4] = v30;
                *(uint32_u *)&local_1d0[8] = 0xbf800000;
                v31->f0x10_32 = 0xbf800000;
                v31->f0x8_64 = *(uint64_u *)local_1d0;
                v31->f0x28_64 = *(uint64_u *)&local_1c0[16];
                *(uint128_u *)((void *)v31 + 24) = *(uint128_u *)local_1c0;
                sub_141257e20((void *)v31 + 48, local_1a8);
                *(uint32_u *)&local_1a8[4] = 0;
                v32 = *(uint64_u *)&local_1a8[8];
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)local_1a8 = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                sub_1401bd0a0(local_1c0);
                v28 = *(ptr_u *)&g_146dc4158;
            continue_b83:
                v29 = v29 + 12;
            } while (v29 != 124);
            v33 = *(ptr_u *)&g_146dc4178;
            v34 = 4;
            do {
                v35 = *(uint32_u *)(v33 + v34);
                if ((uint8_t)sub_141257d40(v6, 3, v35) == 0) goto continue_b86;
                sub_141257e00(&local_1d8, v35);
                v36 = (struct s_141256450_56 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                sub_1408e4be0(local_1c0);
                *(uint128_u *)local_1a8 = 0;
                *(uint32_u *)local_1d0 = 3;
                *(uint32_u *)&local_1d0[4] = v35;
                *(uint32_u *)&local_1d0[8] = 0xbf800000;
                v36->f0x10_32 = 0xbf800000;
                v36->f0x8_64 = *(uint64_u *)local_1d0;
                v36->f0x28_64 = *(uint64_u *)&local_1c0[16];
                *(uint128_u *)((void *)v36 + 24) = *(uint128_u *)local_1c0;
                sub_141257e20((void *)v36 + 48, local_1a8);
                *(uint32_u *)&local_1a8[4] = 0;
                v37 = *(uint64_u *)&local_1a8[8];
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)local_1a8 = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                sub_1401bd0a0(local_1c0);
                v33 = *(ptr_u *)&g_146dc4178;
            continue_b86:
                v34 = v34 + 12;
            } while (v34 != 112);
        } else {
            v38 = 4;
            do {
                v39 = *(uint32_u *)(*(uint64_u *)&g_146dc4118 + v38);
                if ((uint8_t)sub_141257d40(v6, 0, v39) == 0) goto continue_b26;
                sub_1412588a0(&local_1d8, v39);
                ((void (*)(FD_ANYARGS))sub_141258200)(a2->f0x20_64, a2->f0x28_16, 0, v39,   &v40);
                if (!(as_f32((uint32_t)v40) >= 0.0f) || !(1.0f >= as_f32((uint32_t)v40))) goto continue_b26;
                v41 = (struct s_141256450_39 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                sub_1408e4be0(local_1c0);
                *(uint32_u *)local_1d0 = 0;
                *(uint128_u *)local_1a8 = 0;
                *(uint32_u *)&local_1d0[4] = v39;
                *(uint32_u *)&local_1d0[8] = v40;
                v41->f0x10_32 = *(uint32_u *)&local_1d0[8];
                v41->f0x8_64 = *(uint64_u *)local_1d0;
                *(uint128_u *)((void *)v41 + 24) = *(uint128_u *)local_1c0;
                v41->f0x28_64 = *(uint64_u *)&local_1c0[16];
                sub_141257e20((void *)v41 + 48, local_1a8);
                *(uint32_u *)&local_1a8[4] = 0;
                v42 = *(uint64_u *)&local_1a8[8];
                if (__builtin_expect(!!(v42 != 0), 0)) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)local_1a8 = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                sub_1401bd0a0(local_1c0);
            continue_b26:
                v38 = v38 + 12;
            } while (v38 != 148);
            v43 = *(ptr_u *)&g_146dc4138;
            v44 = v43->f0x4_32;
            if (__builtin_expect(!!((uint8_t)sub_141257d40(v6, 1, v44) != 0), 0)) {
                sub_141257de0(&local_1d8, v44);
                ((void (*)(FD_ANYARGS))sub_141258200)(a2->f0x20_64, a2->f0x28_16, 1, v44,   &v45);
                if (__builtin_expect(!!(as_f32((uint32_t)v45) >= 0.0f && 1.0f >= as_f32((uint32_t)v45)), 0)) {
                    v46 = (struct s_141256450_40 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                    sub_1408e4be0(local_1c0);
                    *(uint128_u *)local_1a8 = 0;
                    *(uint32_u *)local_1d0 = 1;
                    *(uint32_u *)&local_1d0[4] = v44;
                    *(uint32_u *)&local_1d0[8] = v45;
                    v46->f0x10_32 = *(uint32_u *)&local_1d0[8];
                    v46->f0x8_64 = *(uint64_u *)local_1d0;
                    v46->f0x28_64 = *(uint64_u *)&local_1c0[16];
                    *(uint128_u *)((void *)v46 + 24) = *(uint128_u *)local_1c0;
                    sub_141257e20((void *)v46 + 48, local_1a8);
                    *(uint32_u *)&local_1a8[4] = 0;
                    v47 = *(uint64_u *)&local_1a8[8];
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                    *(uint32_u *)local_1a8 = 0;
                    *(uint64_u *)&local_1a8[8] = 0;
                    sub_1401bd0a0(local_1c0);
                }
                v43 = *(ptr_u *)&g_146dc4138;
            }
            v48 = v43->f0x10_32;
            if (__builtin_expect(!!((uint8_t)sub_141257d40(v6, 1, v48) != 0), 0)) {
                sub_141257de0(&local_1d8, v48);
                ((void (*)(FD_ANYARGS))sub_141258200)(a2->f0x20_64, a2->f0x28_16, 1, v48,   &v49);
                if (__builtin_expect(!!(as_f32((uint32_t)v49) >= 0.0f && 1.0f >= as_f32((uint32_t)v49)), 0)) {
                    v50 = (struct s_141256450_41 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                    sub_1408e4be0(local_1c0);
                    *(uint128_u *)local_1a8 = 0;
                    *(uint32_u *)local_1d0 = 1;
                    *(uint32_u *)&local_1d0[4] = v48;
                    *(uint32_u *)&local_1d0[8] = v49;
                    v50->f0x10_32 = *(uint32_u *)&local_1d0[8];
                    v50->f0x8_64 = *(uint64_u *)local_1d0;
                    v50->f0x28_64 = *(uint64_u *)&local_1c0[16];
                    *(uint128_u *)((void *)v50 + 24) = *(uint128_u *)local_1c0;
                    sub_141257e20((void *)v50 + 48, local_1a8);
                    *(uint32_u *)&local_1a8[4] = 0;
                    v51 = *(uint64_u *)&local_1a8[8];
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                    *(uint32_u *)local_1a8 = 0;
                    *(uint64_u *)&local_1a8[8] = 0;
                    sub_1401bd0a0(local_1c0);
                }
                v43 = *(ptr_u *)&g_146dc4138;
            }
            v52 = v43->f0x1c_32;
            if (__builtin_expect(!!((uint8_t)sub_141257d40(v6, 1, v52) != 0), 0)) {
                sub_141257de0(&local_1d8, v52);
                ((void (*)(FD_ANYARGS))sub_141258200)(a2->f0x20_64, a2->f0x28_16, 1, v52,   &v53);
                if (as_f32((uint32_t)v53) >= 0.0f && 1.0f >= as_f32((uint32_t)v53)) {
                    v54 = (struct s_141256450_42 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                    sub_1408e4be0(local_1c0);
                    *(uint128_u *)local_1a8 = 0;
                    *(uint32_u *)local_1d0 = 1;
                    *(uint32_u *)&local_1d0[4] = v52;
                    *(uint32_u *)&local_1d0[8] = v53;
                    v54->f0x10_32 = *(uint32_u *)&local_1d0[8];
                    v54->f0x8_64 = *(uint64_u *)local_1d0;
                    v54->f0x28_64 = *(uint64_u *)&local_1c0[16];
                    *(uint128_u *)((void *)v54 + 24) = *(uint128_u *)local_1c0;
                    sub_141257e20((void *)v54 + 48, local_1a8);
                    *(uint32_u *)&local_1a8[4] = 0;
                    v55 = *(uint64_u *)&local_1a8[8];
                    if (__builtin_expect(!!(v55 != 0), 0)) {
                        sub_144d9c130(v55);
                    }
                    *(uint32_u *)local_1a8 = 0;
                    *(uint64_u *)&local_1a8[8] = 0;
                    sub_1401bd0a0(local_1c0);
                }
                v43 = *(ptr_u *)&g_146dc4138;
            }
            v56 = v43->f0x28_32;
            if ((uint8_t)sub_141257d40(v6, 1, v56) != 0) {
                sub_141257de0(&local_1d8, v56);
                ((void (*)(FD_ANYARGS))sub_141258200)(a2->f0x20_64, a2->f0x28_16, 1, v56,   &v57);
                if (as_f32((uint32_t)v57) >= 0.0f && 1.0f >= as_f32((uint32_t)v57)) {
                    v58 = (struct s_141256450_43 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                    sub_1408e4be0(local_1c0);
                    *(uint128_u *)local_1a8 = 0;
                    *(uint32_u *)local_1d0 = 1;
                    *(uint32_u *)&local_1d0[4] = v56;
                    *(uint32_u *)&local_1d0[8] = v57;
                    v58->f0x10_32 = *(uint32_u *)&local_1d0[8];
                    v58->f0x8_64 = *(uint64_u *)local_1d0;
                    v58->f0x28_64 = *(uint64_u *)&local_1c0[16];
                    *(uint128_u *)((void *)v58 + 24) = *(uint128_u *)local_1c0;
                    sub_141257e20((void *)v58 + 48, local_1a8);
                    *(uint32_u *)&local_1a8[4] = 0;
                    v59 = *(uint64_u *)&local_1a8[8];
                    if (__builtin_expect(!!(v59 != 0), 0)) {
                        sub_144d9c130(v59);
                    }
                    *(uint32_u *)local_1a8 = 0;
                    *(uint64_u *)&local_1a8[8] = 0;
                    sub_1401bd0a0(local_1c0);
                }
                v43 = *(ptr_u *)&g_146dc4138;
            }
            v60 = v43->f0x34_32;
            if ((uint8_t)sub_141257d40(v6, 1, v60) != 0) {
                sub_141257de0(&local_1d8, v60);
                ((void (*)(FD_ANYARGS))sub_141258200)(a2->f0x20_64, a2->f0x28_16, 1, v60,   &v61);
                if (as_f32((uint32_t)v61) >= 0.0f && 1.0f >= as_f32((uint32_t)v61)) {
                    v62 = (struct s_141256450_44 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                    sub_1408e4be0(local_1c0);
                    *(uint128_u *)local_1a8 = 0;
                    *(uint32_u *)local_1d0 = 1;
                    *(uint32_u *)&local_1d0[4] = v60;
                    *(uint32_u *)&local_1d0[8] = v61;
                    v62->f0x10_32 = *(uint32_u *)&local_1d0[8];
                    v62->f0x8_64 = *(uint64_u *)local_1d0;
                    v62->f0x28_64 = *(uint64_u *)&local_1c0[16];
                    *(uint128_u *)((void *)v62 + 24) = *(uint128_u *)local_1c0;
                    sub_141257e20((void *)v62 + 48, local_1a8);
                    *(uint32_u *)&local_1a8[4] = 0;
                    v63 = *(uint64_u *)&local_1a8[8];
                    if (__builtin_expect(!!(v63 != 0), 0)) {
                        sub_144d9c130(v63);
                    }
                    *(uint32_u *)local_1a8 = 0;
                    *(uint64_u *)&local_1a8[8] = 0;
                    sub_1401bd0a0(local_1c0);
                }
            }
            v64 = 4;
            do {
                v65 = *(uint32_u *)(*(uint64_u *)&g_146dc4158 + v64);
                if ((uint8_t)sub_141257d40(v6, 2, v65) == 0) goto continue_b38;
                sub_1412588c0(&local_1d8, v65);
                ((void (*)(FD_ANYARGS))sub_141258200)(a2->f0x20_64, a2->f0x28_16, 2, v65,   &v66);
                if (!(as_f32((uint32_t)v66) >= 0.0f) || !(1.0f >= as_f32((uint32_t)v66))) goto continue_b38;
                v67 = (struct s_141256450_53 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                sub_1408e4be0(local_1c0);
                *(uint128_u *)local_1a8 = 0;
                *(uint32_u *)local_1d0 = 2;
                *(uint32_u *)&local_1d0[4] = v65;
                *(uint32_u *)&local_1d0[8] = v66;
                v67->f0x10_32 = *(uint32_u *)&local_1d0[8];
                v67->f0x8_64 = *(uint64_u *)local_1d0;
                v67->f0x28_64 = *(uint64_u *)&local_1c0[16];
                *(uint128_u *)((void *)v67 + 24) = *(uint128_u *)local_1c0;
                sub_141257e20((void *)v67 + 48, local_1a8);
                *(uint32_u *)&local_1a8[4] = 0;
                v68 = *(uint64_u *)&local_1a8[8];
                if (__builtin_expect(!!(v68 != 0), 0)) {
                    sub_144d9c130(v68);
                }
                *(uint32_u *)local_1a8 = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                sub_1401bd0a0(local_1c0);
            continue_b38:
                v64 = v64 + 12;
            } while (v64 != 124);
            v69 = 4;
            do {
                v70 = *(uint32_u *)(*(uint64_u *)&g_146dc4178 + v69);
                if ((uint8_t)sub_141257d40(v6, 3, v70) == 0) goto continue_b41;
                sub_141257e00(&local_1d8, v70);
                ((void (*)(FD_ANYARGS))sub_141258200)(a2->f0x20_64, a2->f0x28_16, 3, v70,   &v71);
                if (!(as_f32((uint32_t)v71) >= 0.0f) || !(1.0f >= as_f32((uint32_t)v71))) goto continue_b41;
                v72 = (struct s_141256450_54 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_1d8);
                sub_1408e4be0(local_1c0);
                *(uint128_u *)local_1a8 = 0;
                *(uint32_u *)local_1d0 = 3;
                *(uint32_u *)&local_1d0[4] = v70;
                v72->f0x8_64 = *(uint64_u *)local_1d0;
                *(uint32_u *)&local_1d0[8] = v71;
                v72->f0x10_32 = *(uint32_u *)&local_1d0[8];
                v72->f0x28_64 = *(uint64_u *)&local_1c0[16];
                *(uint128_u *)((void *)v72 + 24) = *(uint128_u *)local_1c0;
                sub_141257e20((void *)v72 + 48, local_1a8);
                *(uint32_u *)&local_1a8[4] = 0;
                v73 = *(uint64_u *)&local_1a8[8];
                if (v73 != 0) {
                    sub_144d9c130(v73);
                }
                *(uint32_u *)local_1a8 = 0;
                *(uint64_u *)&local_1a8[8] = 0;
                sub_1401bd0a0(local_1c0);
            continue_b41:
                v69 = v69 + 12;
            } while (v69 != 112);
        }
    } else {
        v74 = *(ptr_u *)&g_146dc4118;
        v75 = 4;
        do {
            v76 = *(uint32_u *)(v74 + v75);
            if ((uint8_t)sub_141257d40(v6, 0, v76) == 0) goto continue_b6;
            sub_1412588a0(&local_18c, v76);
            v77 = (struct s_141256450_34 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_18c);
            sub_1408e4be0(local_1c0);
            *(uint32_u *)local_1d0 = 0;
            *(uint128_u *)local_1a8 = 0;
            *(uint32_u *)&local_1d0[4] = v76;
            *(uint32_u *)&local_1d0[8] = 0xbf800000;
            v77->f0x10_32 = 0xbf800000;
            v77->f0x8_64 = *(uint64_u *)local_1d0;
            v77->f0x28_64 = *(uint64_u *)&local_1c0[16];
            v78 = (void *)v77 + 24;
            *(uint128_u *)v78 = *(uint128_u *)local_1c0;
            sub_141257e20((void *)v77 + 48, local_1a8);
            *(uint32_u *)&local_1a8[4] = 0;
            v79 = *(uint64_u *)&local_1a8[8];
            if (v79 != 0) {
                sub_144d9c130(v79);
            }
            *(uint32_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0;
            sub_1401bd0a0(local_1c0);
            v80 = (struct s_141256450_35 *)a1->f0x10_64;
            local_1d8 = (uint64_t)sub_1403b66a0;
            sub_144dd57c0(local_1d0, a1, 0, &local_1d8, 8);
            v81 = local_18c;
            *(ptr_u *)&local_1c0[8] = (void *)sub_1403b4dc0;
            v82 = *(uint128_u *)local_1d0;
            v83 = *(uint64_u *)&local_1c0[8];
            *(uint64_u *)&local_148[16] = *(uint64_u *)local_1c0;
            *(uint64_u *)&local_148[24] = v83;
            *(uint128_u *)local_148 = v82;
            sub_140a53010(v80->f0x50_64, v78, v81, local_148, 1);
            v74 = *(ptr_u *)&g_146dc4118;
        continue_b6:
            v75 = v75 + 12;
        } while (v75 != 148);
        v84 = *(ptr_u *)&g_146dc4138;
        v85 = 4;
        do {
            v86 = *(uint32_u *)(v84 + v85);
            if ((uint8_t)sub_141257d40(v6, 1, v86) == 0) goto continue_b11;
            sub_141257de0(&local_18c, v86);
            v87 = (struct s_141256450_36 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_18c);
            sub_1408e4be0(local_1c0);
            *(uint128_u *)local_1a8 = 0;
            *(uint32_u *)local_1d0 = 1;
            *(uint32_u *)&local_1d0[4] = v86;
            *(uint32_u *)&local_1d0[8] = 0xbf800000;
            v87->f0x10_32 = 0xbf800000;
            v87->f0x8_64 = *(uint64_u *)local_1d0;
            v87->f0x28_64 = *(uint64_u *)&local_1c0[16];
            v88 = (void *)v87 + 24;
            *(uint128_u *)v88 = *(uint128_u *)local_1c0;
            sub_141257e20((void *)v87 + 48, local_1a8);
            *(uint32_u *)&local_1a8[4] = 0;
            v89 = *(uint64_u *)&local_1a8[8];
            if (v89 != 0) {
                sub_144d9c130(v89);
            }
            *(uint32_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0;
            sub_1401bd0a0(local_1c0);
            v90 = (struct s_141256450_35 *)a1->f0x10_64;
            local_1d8 = (uint64_t)sub_1403b66a0;
            sub_144dd57c0(local_1d0, a1, 0, &local_1d8, 8);
            v91 = local_18c;
            *(ptr_u *)&local_1c0[8] = (void *)sub_1403b4dc0;
            v92 = *(uint128_u *)local_1d0;
            v93 = *(uint64_u *)&local_1c0[8];
            *(uint64_u *)&local_168[16] = *(uint64_u *)local_1c0;
            *(uint64_u *)&local_168[24] = v93;
            *(uint128_u *)local_168 = v92;
            sub_140a53010(v90->f0x50_64, v88, v91, local_168, 1);
            v84 = *(ptr_u *)&g_146dc4138;
        continue_b11:
            v85 = v85 + 12;
        } while (v85 != 64);
        v94 = *(ptr_u *)&g_146dc4158;
        v95 = 4;
        do {
            v96 = *(uint32_u *)(v94 + v95);
            if ((uint8_t)sub_141257d40(v6, 2, v96) == 0) goto continue_b16;
            sub_1412588c0(&local_18c, v96);
            v97 = (struct s_141256450_52 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_18c);
            sub_1408e4be0(local_1c0);
            *(uint128_u *)local_1a8 = 0;
            *(uint32_u *)local_1d0 = 2;
            *(uint32_u *)&local_1d0[4] = v96;
            *(uint32_u *)&local_1d0[8] = 0xbf800000;
            v97->f0x10_32 = 0xbf800000;
            v97->f0x8_64 = *(uint64_u *)local_1d0;
            v97->f0x28_64 = *(uint64_u *)&local_1c0[16];
            v98 = (void *)v97 + 24;
            *(uint128_u *)v98 = *(uint128_u *)local_1c0;
            sub_141257e20((void *)v97 + 48, local_1a8);
            *(uint32_u *)&local_1a8[4] = 0;
            v99 = *(uint64_u *)&local_1a8[8];
            if (v99 != 0) {
                sub_144d9c130(v99);
            }
            *(uint32_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0;
            sub_1401bd0a0(local_1c0);
            v100 = (struct s_141256450_35 *)a1->f0x10_64;
            local_1d8 = (uint64_t)sub_1403b66a0;
            sub_144dd57c0(local_1d0, a1, 0, &local_1d8, 8);
            v101 = local_18c;
            *(ptr_u *)&local_1c0[8] = (void *)sub_1403b4dc0;
            v102 = *(uint128_u *)local_1d0;
            v103 = *(uint64_u *)&local_1c0[8];
            *(uint64_u *)&local_a8[16] = *(uint64_u *)local_1c0;
            *(uint64_u *)&local_a8[24] = v103;
            *(uint128_u *)local_a8 = v102;
            sub_140a53010(v100->f0x50_64, v98, v101, local_a8, 1);
            v94 = *(ptr_u *)&g_146dc4158;
        continue_b16:
            v95 = v95 + 12;
        } while (v95 != 124);
        v104 = *(ptr_u *)&g_146dc4178;
        v105 = 4;
        do {
            v106 = *(uint32_u *)(v104 + v105);
            if ((uint8_t)sub_141257d40(v6, 3, v106) == 0) goto continue_b19;
            sub_141257e00(&local_18c, v106);
            v107 = (struct s_141256450_37 *)sub_141257f00(*(uint64_u *)&local_1a8[16], &local_18c);
            sub_1408e4be0(local_1c0);
            *(uint128_u *)local_1a8 = 0;
            *(uint32_u *)local_1d0 = 3;
            *(uint32_u *)&local_1d0[4] = v106;
            *(uint32_u *)&local_1d0[8] = 0xbf800000;
            v107->f0x10_32 = 0xbf800000;
            v107->f0x8_64 = *(uint64_u *)local_1d0;
            v107->f0x28_64 = *(uint64_u *)&local_1c0[16];
            v108 = (void *)v107 + 24;
            *(uint128_u *)v108 = *(uint128_u *)local_1c0;
            sub_141257e20((void *)v107 + 48, local_1a8);
            *(uint32_u *)&local_1a8[4] = 0;
            v109 = *(uint64_u *)&local_1a8[8];
            if (v109 != 0) {
                sub_144d9c130(v109);
            }
            *(uint32_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0;
            sub_1401bd0a0(local_1c0);
            v110 = (struct s_141256450_35 *)a1->f0x10_64;
            local_1d8 = (uint64_t)sub_1403b66a0;
            sub_144dd57c0(local_1d0, a1, 0, &local_1d8, 8);
            v111 = local_18c;
            *(ptr_u *)&local_1c0[8] = (void *)sub_1403b4dc0;
            v112 = *(uint128_u *)local_1d0;
            v113 = *(uint64_u *)&local_1c0[8];
            *(uint64_u *)&local_188[16] = *(uint64_u *)local_1c0;
            *(uint64_u *)&local_188[24] = v113;
            *(uint128_u *)local_188 = v112;
            sub_140a53010(v110->f0x50_64, v108, v111, local_188, 1);
            v104 = *(ptr_u *)&g_146dc4178;
        continue_b19:
            v105 = v105 + 12;
        } while (v105 != 112);
    }
    v114 = (void *)a1->f0x18_64;
    v115 = a1->f0x20_32;
    if ((uint8_t)sub_141257d60(v114, v115, 0, 3) != 0) {
        local_1d8 = (uint64_t)sub_144984f40;
        sub_144dd57c0(local_1d0, a1, 0, &local_1d8, 8);
        *(ptr_u *)&local_1c0[8] = (void *)sub_1403b4dc0;
        v116 = *(uint128_u *)local_1d0;
        v117 = *(uint64_u *)local_1c0;
        *(uint64_u *)&local_c8[24] = *(uint64_u *)&local_1c0[8];
        *(uint64_u *)&local_c8[16] = v117;
        *(uint128_u *)local_c8 = v116;
        sub_1412582b0(a1, 0, 3, local_c8, 0);
        v114 = (void *)a1->f0x18_64;
        v118 = a1->f0x20_32;
    } else {
        v118 = v115;
    }
    if ((uint8_t)sub_141257d60(v114, v118, 1, 3) != 0) {
        local_1d8 = (uint64_t)sub_1456b7d60;
        sub_144dd57c0(local_1d0, a1, 0, &local_1d8, 8);
        *(ptr_u *)&local_1c0[8] = (void *)sub_1403b4dc0;
        v119 = *(uint128_u *)local_1d0;
        v120 = *(uint64_u *)local_1c0;
        *(uint64_u *)&local_e8[24] = *(uint64_u *)&local_1c0[8];
        *(uint64_u *)&local_e8[16] = v120;
        *(uint128_u *)local_e8 = v119;
        sub_1412582b0(a1, 1, 3, local_e8, 1);
        v114 = (void *)a1->f0x18_64;
        v118 = a1->f0x20_32;
    }
    if ((uint8_t)sub_141257d60(v114, v118, 0, 10) != 0) {
        local_1d8 = (uint64_t)sub_144984fb0;
        sub_144dd57c0(local_1d0, a1, 0, &local_1d8, 8);
        *(ptr_u *)&local_1c0[8] = (void *)sub_1403b4dc0;
        v121 = *(uint128_u *)local_1d0;
        v122 = *(uint64_u *)local_1c0;
        *(uint64_u *)&local_108[24] = *(uint64_u *)&local_1c0[8];
        *(uint64_u *)&local_108[16] = v122;
        *(uint128_u *)local_108 = v121;
        sub_1412582b0(a1, 0, 10, local_108, 0);
        v114 = (void *)a1->f0x18_64;
        v118 = a1->f0x20_32;
    }
    if ((uint8_t)sub_141257d60(v114, v118, 0, 11) != 0) {
        local_1d8 = (uint64_t)sub_144985090;
        sub_144dd57c0(local_1d0, a1, 0, &local_1d8, 8);
        *(ptr_u *)&local_1c0[8] = (void *)sub_1403b4dc0;
        v123 = *(uint128_u *)local_1d0;
        v124 = *(uint64_u *)local_1c0;
        *(uint64_u *)&local_128[24] = *(uint64_u *)&local_1c0[8];
        *(uint64_u *)&local_128[16] = v124;
        *(uint128_u *)local_128 = v123;
        sub_1412582b0(a1, 0, 11, local_128, 0);
    }
    a1->f0x30_8 = 1;
    return;
}

int8_t sub_141257d40(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 + *(uint32_u *)(g_147c24d40 + ((uint64_t)a2 << 2));
    return (*(uint32_u *)(a1 + ((uint64_t)(v1 >> 5) << 2) + 8) >> (v1 & 0x1f)) & 1;
}

int8_t sub_141257d60(void *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    int64_t v1, v2, v5;
    struct s_141257d60_32 *v3;
    uint8_t v4;

    if (a2 < 1) {
        return 0;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1 + (v2 << 3));
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = 1;
    for (;;) {
        if (__builtin_expect(!!(v3->f0x8_32 == a3 && v3->f0xc_32 == a4), 1)) {
            return v4;
        }
        v3 = (struct s_141257d60_32 *)v3->f0x40_64;
        if (v3 != NULL) continue;
        v5 = (int32_t)v2;
        do {
            v2 = v5 + 1;
            if (v2 >= v1) {
                return 0;
            }
            v3 = *(ptr_u *)(a1 + (v5 << 3) + 8);
            v5 = v2;
        } while (v3 == NULL);
    }
}

void sub_141257dc0(struct s_141257dc0_0 *a1, void *a2, uint32_t a3)
{
    if (a1->f0x33c_32 > a3) {
        *(ptr_u *)((void *)a1 + ((uint64_t)a3 << 3) + 832) = a2;
    }
    return;
}

uint64_t sub_141257de0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 > 4) {
        v1 = 0x2e8ffceb;
    } else {
        v1 = *(uint32_u *)(g_14674c068 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return v1;
}

uint64_t sub_141257e00(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 > 8) {
        v1 = 0x2e8ffceb;
    } else {
        v1 = *(uint32_u *)(g_14674c0a4 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return v1;
}

struct s_141257e20_0 *sub_141257e20(struct s_141257e20_0 *a1, struct s_141257e20_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 1)) {
        sub_142b07b50(a1, v2);
        v4 = a2->f0x4_32;
        memcpy(a1->f0x8_64, a2->f0x8_64, (v4 << 3) + (v4 << 5));
        v5 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x8_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

void *sub_141257f00(struct s_141257f00_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v18;
    struct s_141257f00_32 *v12, *v13;
    struct s_141257f00_33 *v20;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_141257f00_32 *)v12->f0x40_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x40_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = (uint64_t)(v16 % v4) << 3;
    v18 = v7 + v17;
    v19 = *(uint64_u *)v18;
    v20 = (struct s_141257f00_33 *)sub_144f97130(72);
    if (v20 != NULL) {
        v20->f0x0_32 = v16;
        sub_1408e4be0((void *)v20 + 24);
        *(uint128_u *)((void *)v20 + 48) = 0;
        v20->f0x8_64 = 0xffffffffffffffff;
        v20->f0x10_32 = 0xbf800000;
        v20->f0x40_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    return *(ptr_u *)(a1->f0x0_64 + v17);
}

void sub_141258080(struct s_141258080_0 *a1, void *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1;
    void *v2;
    v256_t v3, v5, v6, v8, v9, v12;
    uint64_t v4, v7;
    uint128_t v10, v11;

    v1 = a1->f0x33c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 832;
        v3 = concat256_128(ymm4h, xmm4);
        v4 = ((uint64_t)v1 + 3) & 0xfffffffffffffffc;
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        do {
            v8 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6);
            v9 = xor256(v8, v_eq32x8(v3, v3));
            __unknown("unlifted vpmaskmovq mem=read",   v2,   v7,   trunc128_256(v9),   extract128_256(v9, 128),   &v10,   &v11);
            v12 = and256(not256(v8), v_eq64x4(concat256_128(v10, v11), v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0)));
            __unknown("unlifted vpmaskmovq mem=rw",   v2,   v7,   0,   trunc128_256(v12),   0,   extract128_256(v12, 128));
            v7 = v7 + 4;
        } while (v4 != v7);
    }
    return;
}

void sub_141258130(struct s_141258130_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_141258130_32 *v2;
    void *v5;
    struct s_141258130_33 *v7;
    struct s_142dc8260_0 *v9;

    if (__builtin_expect(!!(a1->f0x31_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
    L_b11:
        a1->f0x31_8 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        a1->f0x31_8 = 0;
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        a1->f0x31_8 = 0;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        a1->f0x31_8 = 0;
        return;
    }
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_141258130_33 *)sub_1450e1520(v6);
    if (v7 == NULL) {
        a1->f0x31_8 = 0;
        return;
    }
    if ((uint8_t)sub_140543f80(v7->f0x138_32) != 0) {
        v8 = 9;
    } else {
        if ((uint8_t)sub_140543f80(v7->f0x160_32) == 0) goto L_b11;
        v8 = 10;
    }
    v9 = (struct s_142dc8260_0 *)sub_1451cada0(v6);
    if (v9 != NULL) {
        sub_142dc8260(v9, v8, 1);
    }
    a1->f0x31_8 = 0;
    return;
}

void sub_141258200(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   == a3) {
            VCALL(v3, 7)(v3, a4); return;
        }
    continue_b4:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

int16_t sub_141258280(struct s_141258280_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + (v3 << 3)) == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return v1;
        }
    }
    return v1;
}

void sub_1412582b0(struct s_1412582b0_0 *a1, uint32_t a2, uint32_t a3, struct s_1412582b0_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v9, v11, v19, v20, v21, v27, v29, v32, v33, v39, v42, v43, v47, v48, v54, v57, v58;
    struct s_1412582b0_37 *v4;
    uint128_t v5, v23, v35, v50;
    uint64_t v6, v7, v10, v15, v16, v17, v24, v25, v28, v36, v37, v40, v45, v51, v52, v55, v60, v62, v63,
        v64, v65;
    struct s_1412582b0_40 *v8;
    void *v12, *v13, *v30, *v31, *v41, *v44, *v46, *v56, *v59, *v61;
    struct s_1412582b0_34 *v14;
    struct s_1412588e0_0 *v18;
    struct s_1412582b0_38 *v22;
    struct s_1412582b0_39 *v26;
    struct s_1412582b0_35 *v34;
    struct s_1412582b0_36 *v38;
    struct s_1412582b0_32 *v49;
    struct s_1412582b0_33 *v53;
    uint8_t local_10c[12];
    uint64_t local_100;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a5;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 == 2) {
            sub_1412588c0(local_10c, *(uint32_u *)(*(uint64_u *)&g_146dc4158 + (uint64_t)a3 * 12 + 4));
            v2 = *(uint32_u *)local_10c;
            if (__builtin_expect(!!(v2 == 0), 1)) {
                return;
            }
            v3 = a1->f0x20_32;
            if (v3 == 0) {
                return;
            }
            v4 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)(v2 % v3) << 3));
            for (;;) {
                if (v4 == NULL) {
                    return;
                }
                if (v2 == v4->f0x0_32) break;
                v4 = (struct s_1412582b0_37 *)v4->f0x40_64;
            }
            v5 = *(uint128_u *)((void *)a4 + 16);
            v6 = a4->f0x0_64;
            v7 = a4->f0x8_64;
            v8 = (struct s_1412582b0_40 *)sub_1412588e0((void *)a1 + 24, local_10c);
            v9 = v8->f0x2c_32;
            if (v9 != v8->f0x28_32) {
                v10 = v9;
            } else {
                v11 = v9 >> 1;
                sub_1457479b0((void *)v8 + 40, (v9 > 1 ? v11 : 1) + v9, (uint8_t)v11);
                v10 = v8->f0x2c_32;
            }
            v12 = (void *)v8->f0x30_64;
            v8->f0x2c_32 = v10 + 1;
            v13 = v12 + (uint64_t)(uint32_t)v10 * 40;
            *(uint64_u *)v13 = v6;
            *(uint64_u *)(v13 + 8) = v7;
            *(uint128_u *)(v13 + 16) = v5;
            *(uint8_t *)(v13 + 32) = v1;
            if (((a1->f0x4_32 != 2) | v1) != 0) {
                return;
            }
            v14 = (struct s_1412582b0_34 *)a1->f0x10_64;
            local_100 = (uint64_t)sub_1403bdb20;
            sub_144dd57c0(local_f8, a1, 0, &local_100, 8);
            v15 = (uint64_t)sub_1403b4dc0;
            v16 = (uint64_t)local_f8;
            v17 = (uint64_t)local_b8;
            v18 = (void *)a1 + 24;
            v19 = v2;
        } else if (a2 != 3) {
            if (a2 != 1) {
                return;
            }
            sub_141257de0(local_10c, *(uint32_u *)(*(uint64_u *)&g_146dc4138 + (uint64_t)a3 * 12 + 4));
            v20 = *(uint32_u *)local_10c;
            if (v20 == 0) {
                return;
            }
            v21 = a1->f0x20_32;
            if (v21 == 0) {
                return;
            }
            v22 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)(v20 % v21) << 3));
            for (;;) {
                if (v22 == NULL) {
                    return;
                }
                if (v20 == v22->f0x0_32) break;
                v22 = (struct s_1412582b0_38 *)v22->f0x40_64;
            }
            v23 = *(uint128_u *)((void *)a4 + 16);
            v24 = a4->f0x0_64;
            v25 = a4->f0x8_64;
            v26 = (struct s_1412582b0_39 *)sub_1412588e0((void *)a1 + 24, local_10c);
            v27 = v26->f0x2c_32;
            if (v27 != v26->f0x28_32) {
                v28 = v27;
            } else {
                v29 = v27 >> 1;
                sub_1457479b0((void *)v26 + 40, (v27 > 1 ? v29 : 1) + v27, (uint8_t)v29);
                v28 = v26->f0x2c_32;
            }
            v30 = (void *)v26->f0x30_64;
            v26->f0x2c_32 = v28 + 1;
            v31 = v30 + (uint64_t)(uint32_t)v28 * 40;
            *(uint64_u *)v31 = v24;
            *(uint64_u *)(v31 + 8) = v25;
            *(uint128_u *)(v31 + 16) = v23;
            *(uint8_t *)(v31 + 32) = v1;
            if (((a1->f0x4_32 != 2) | v1) != 0) {
                return;
            }
            v14 = (struct s_1412582b0_34 *)a1->f0x10_64;
            local_100 = (uint64_t)sub_1403bdb20;
            sub_144dd57c0(local_f8, a1, 0, &local_100, 8);
            v15 = (uint64_t)sub_1403b4dc0;
            v16 = (uint64_t)local_f8;
            v17 = (uint64_t)local_98;
            v18 = (void *)a1 + 24;
            v19 = v20;
        } else {
            sub_141257e00(local_10c, *(uint32_u *)(*(uint64_u *)&g_146dc4178 + (uint64_t)a3 * 12 + 4));
            v32 = *(uint32_u *)local_10c;
            if (v32 == 0) {
                return;
            }
            v33 = a1->f0x20_32;
            if (v33 == 0) {
                return;
            }
            v34 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)(v32 % v33) << 3));
            for (;;) {
                if (v34 == NULL) {
                    return;
                }
                if (v32 == v34->f0x0_32) break;
                v34 = (struct s_1412582b0_35 *)v34->f0x40_64;
            }
            v35 = *(uint128_u *)((void *)a4 + 16);
            v36 = a4->f0x0_64;
            v37 = a4->f0x8_64;
            v38 = (struct s_1412582b0_36 *)sub_1412588e0((void *)a1 + 24, local_10c);
            v39 = v38->f0x2c_32;
            if (v39 != v38->f0x28_32) {
                v40 = v39;
                v41 = (void *)v38->f0x30_64;
            } else {
                v42 = (v39 > 1 ? v39 >> 1 : 1) + v39;
                v41 = (void *)sub_144d9c140(8, ((uint64_t)v42 << 3) + ((uint64_t)v42 << 5));
                v43 = v38->f0x2c_32;
                if (v43 != 0) {
                    v44 = (void *)v38->f0x30_64;
                    *(ptr_u *)&local_10c[4] = v41;
                    memcpy(v41, v44, ((uint64_t)v43 << 3) + ((uint64_t)v43 << 5));
                    v41 = *(ptr_u *)&local_10c[4];
                }
                v45 = v38->f0x30_64;
                if (v45 != 0) {
                    *(ptr_u *)&local_10c[4] = v41;
                    sub_144d9c130(v45);
                    v41 = *(ptr_u *)&local_10c[4];
                }
                v38->f0x30_64 = (uint64_t)v41;
                v38->f0x28_32 = v42;
                v40 = v38->f0x2c_32;
            }
            v38->f0x2c_32 = v40 + 1;
            v46 = v41 + (uint64_t)(uint32_t)v40 * 40;
            *(uint64_u *)v46 = v36;
            *(uint64_u *)(v46 + 8) = v37;
            *(uint128_u *)(v46 + 16) = v35;
            *(uint8_t *)(v46 + 32) = v1;
            if (a1->f0x4_32 != 2 || v1 != 0) {
                return;
            }
            local_100 = (uint64_t)sub_1403bdb20;
            v14 = (struct s_1412582b0_34 *)a1->f0x10_64;
            sub_144dd57c0(local_f8, a1, 0, &local_100, 8);
            v15 = (uint64_t)sub_1403b4dc0;
            v16 = (uint64_t)local_f8;
            v17 = (uint64_t)local_d8;
            v18 = (void *)a1 + 24;
            v19 = v32;
        }
    } else {
        sub_1412588a0(local_10c, *(uint32_u *)(*(uint64_u *)&g_146dc4118 + (uint64_t)a3 * 12 + 4));
        v47 = *(uint32_u *)local_10c;
        if (v47 == 0) {
            return;
        }
        v48 = a1->f0x20_32;
        if (v48 == 0) {
            return;
        }
        v49 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)(v47 % v48) << 3));
        for (;;) {
            if (v49 == NULL) {
                return;
            }
            if (v47 == v49->f0x0_32) break;
            v49 = (struct s_1412582b0_32 *)v49->f0x40_64;
        }
        v50 = *(uint128_u *)((void *)a4 + 16);
        v51 = a4->f0x0_64;
        v52 = a4->f0x8_64;
        v53 = (struct s_1412582b0_33 *)sub_1412588e0((void *)a1 + 24, local_10c);
        v54 = v53->f0x2c_32;
        if (v54 != v53->f0x28_32) {
            v55 = v54;
            v56 = (void *)v53->f0x30_64;
        } else {
            v57 = (v54 > 1 ? v54 >> 1 : 1) + v54;
            v56 = (void *)sub_144d9c140(8, ((uint64_t)v57 << 3) + ((uint64_t)v57 << 5));
            v58 = v53->f0x2c_32;
            if (v58 != 0) {
                v59 = (void *)v53->f0x30_64;
                *(ptr_u *)&local_10c[4] = v56;
                memcpy(v56, v59, ((uint64_t)v58 << 3) + ((uint64_t)v58 << 5));
                v56 = *(ptr_u *)&local_10c[4];
            }
            v60 = v53->f0x30_64;
            if (v60 != 0) {
                *(ptr_u *)&local_10c[4] = v56;
                sub_144d9c130(v60);
                v56 = *(ptr_u *)&local_10c[4];
            }
            v53->f0x30_64 = (uint64_t)v56;
            v53->f0x28_32 = v57;
            v55 = v53->f0x2c_32;
        }
        v53->f0x2c_32 = v55 + 1;
        v61 = v56 + (uint64_t)(uint32_t)v55 * 40;
        *(uint64_u *)v61 = v51;
        *(uint64_u *)(v61 + 8) = v52;
        *(uint128_u *)(v61 + 16) = v50;
        *(uint8_t *)(v61 + 32) = v1;
        if (((a1->f0x4_32 != 2) | v1) != 0) {
            return;
        }
        local_100 = (uint64_t)sub_1403bdb20;
        v14 = (struct s_1412582b0_34 *)a1->f0x10_64;
        sub_144dd57c0(local_f8, a1, 0, &local_100, 8);
        v15 = (uint64_t)sub_1403b4dc0;
        v16 = (uint64_t)local_f8;
        v17 = (uint64_t)local_78;
        v18 = (void *)a1 + 24;
        v19 = v47;
    }
    v62 = v16 + 24;
    *(uint64_u *)v62 = v15;
    v63 = *(uint64_u *)(v16 + 16);
    *(uint128_u *)v17 = *(uint128_u *)v16;
    v64 = *(uint64_u *)v62;
    *(uint64_u *)(v17 + 16) = v63;
    *(uint64_u *)(v17 + 24) = v64;
    v65 = sub_1412588e0(v18, local_10c);
    sub_140a53010(v14->f0x50_64, v65 + 16, v19, v17, 0);
    return;
}

uint64_t sub_1412588a0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 > 11) {
        v1 = 0x2e8ffceb;
    } else {
        v1 = *(uint32_u *)(g_14674c038 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return v1;
}

uint64_t sub_1412588c0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 > 9) {
        v1 = 0x2e8ffceb;
    } else {
        v1 = *(uint32_u *)(g_14674c07c + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return v1;
}

void *sub_1412588e0(struct s_1412588e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18, v19;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v21;
    void *v7, *v11, *v17;
    struct s_1412588e0_32 *v8, *v9;
    struct s_1412588e0_33 *v15, *v16;
    struct s_1412588e0_34 *v20;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v7 = (void *)a1->f0x0_64;
    v6 = v5 % v2;
    v8 = *(ptr_u *)(v7 + (v6 << 3));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return (void *)v9 + 8;
        }
        v9 = (struct s_1412588e0_32 *)v9->f0x40_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v2 || a1->f0x17_8 == 0) {
        v11 = v7;
    } else {
        local_48 = (uint64_t)a2;
        v12 = (uint32_t)sub_1400f6200(v2);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v7 + (v14 << 3));
            while (v15 != NULL) {
                v16 = (struct s_1412588e0_33 *)v15->f0x40_64;
                v17 = v11 + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0x40_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v2);
        a1->f0x8_32 = v12;
        if (v7 == NULL) {
            v18 = v5;
            v19 = v12;
        } else {
            sub_144d9c130(v7);
            v19 = a1->f0x8_32;
            v18 = *(uint32_u *)a2;
        }
        a1->f0x0_64 = (uint64_t)v11;
        v6 = v18 % v19;
        v8 = *(ptr_u *)(v11 + (v6 << 3));
    }
    v20 = (struct s_1412588e0_34 *)sub_144f97130(72);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a2;
        sub_1408e4be0((void *)v20 + 24);
        *(uint128_u *)((void *)v20 + 48) = 0;
        v20->f0x8_64 = 0xffffffffffffffff;
        v20->f0x10_32 = 0xbf800000;
        v20->f0x40_64 = (uint64_t)v8;
    }
    v21 = v6 << 3;
    *(ptr_u *)(v11 + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 8);
}
