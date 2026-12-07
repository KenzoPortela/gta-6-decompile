#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142136890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/camera/camera_140a53090.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_142136890(struct class_1466cb1e0 *a1, struct s_142136890_1 *a2)
{
    uint64_t v1, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v32, v34, v36, v38, v40,
        v42, v45, v48, v50;
    struct class_14633aab0 *v2;
    uint8_t v3, v4;
    uint128_t v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v31, v33, v35, v37, v39, v41,
        v47, v49;
    struct s_142136890_32 *v30;
    void *v43;
    uint32_t v44, v46;
    uint8_t local_310[16];
    uint8_t local_300[40];
    uint8_t local_2d8[32];
    uint8_t local_2b8[12];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = sub_145228df0(a1) + 80;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return;
    }
    sub_140a53090(v2, 16);
    if (a2 != NULL) {
        v3 = a2->f0x30_8;
        if (v3 != 3) {
            v4 = v3;
        } else {
            v5 = sub_144da28f0(a2->f0x9c_32);
            *(ptr_u *)&local_300[32] = a2;
            if ((uint8_t)v5 != 0) {
                *(ptr_u *)local_310 = (void *)sub_144a3f070;
                *(uint32_u *)&local_310[8] = 0;
                sub_144dd57c0(local_300, a1, 0, local_310, 16);
                *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
                v6 = *(uint128_u *)local_300;
                v7 = *(uint64_u *)&local_300[24];
                *(uint64_u *)&local_68[16] = *(uint64_u *)&local_300[16];
                *(uint64_u *)&local_68[24] = v7;
                *(uint128_u *)local_68 = v6;
                sub_140a53050(*(uint64_u *)v1, (void *)a1 + 664, 0xe34a0cb0, local_68, 1, 0);
            }
            *(ptr_u *)local_310 = (void *)sub_1403b63f0;
            *(uint32_u *)&local_310[8] = 0;
            sub_144dd57c0(local_300, a1, 0, local_310, 16);
            *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
            v8 = *(uint128_u *)local_300;
            v9 = *(uint64_u *)&local_300[24];
            *(uint64_u *)&local_88[16] = *(uint64_u *)&local_300[16];
            *(uint64_u *)&local_88[24] = v9;
            *(uint128_u *)local_88 = v8;
            sub_140a53050(*(uint64_u *)v1, (void *)a1 + 976, 0xfcfd1a04, local_88, 0, 1);
            *(ptr_u *)local_310 = (void *)sub_144a3f080;
            *(uint32_u *)&local_310[8] = 0;
            sub_144dd57c0(local_300, a1, 0, local_310, 16);
            *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
            v10 = *(uint128_u *)local_300;
            v11 = *(uint64_u *)&local_300[24];
            *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_300[16];
            *(uint64_u *)&local_a8[24] = v11;
            *(uint128_u *)local_a8 = v10;
            sub_140a53050(*(uint64_u *)v1, (void *)a1 + 640, 0xe73ee036, local_a8, 0, 0);
            *(ptr_u *)local_310 = (void *)sub_144a3f090;
            *(uint32_u *)&local_310[8] = 0;
            sub_144dd57c0(local_300, a1, 0, local_310, 16);
            *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
            v12 = *(uint128_u *)local_300;
            v13 = *(uint64_u *)&local_300[24];
            *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_300[16];
            *(uint64_u *)&local_c8[24] = v13;
            *(uint128_u *)local_c8 = v12;
            sub_140a53050(*(uint64_u *)v1, (void *)a1 + 688, 0x9bff4f1, local_c8, 0, 0);
            *(ptr_u *)local_310 = (void *)sub_144a3f0a0;
            *(uint32_u *)&local_310[8] = 0;
            sub_144dd57c0(local_300, a1, 0, local_310, 16);
            *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
            v14 = *(uint128_u *)local_300;
            v15 = *(uint64_u *)&local_300[24];
            *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_300[16];
            *(uint64_u *)&local_e8[24] = v15;
            *(uint128_u *)local_e8 = v14;
            sub_140a53050(*(uint64_u *)v1, (void *)a1 + 712, 0x9196c06f, local_e8, 0, 0);
            *(ptr_u *)local_310 = (void *)sub_144a3f0d0;
            *(uint32_u *)&local_310[8] = 0;
            sub_144dd57c0(local_300, a1, 0, local_310, 16);
            *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
            v16 = *(uint128_u *)local_300;
            v17 = *(uint64_u *)&local_300[24];
            *(uint64_u *)&local_108[16] = *(uint64_u *)&local_300[16];
            *(uint64_u *)&local_108[24] = v17;
            *(uint128_u *)local_108 = v16;
            sub_140a53050(*(uint64_u *)v1, (void *)a1 + 736, 0xa7bf17b2, local_108, 0, 0);
            *(ptr_u *)local_310 = (void *)sub_144a3f100;
            *(uint32_u *)&local_310[8] = 0;
            sub_144dd57c0(local_300, a1, 0, local_310, 16);
            *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
            v18 = *(uint128_u *)local_300;
            v19 = *(uint64_u *)&local_300[24];
            *(uint64_u *)&local_128[16] = *(uint64_u *)&local_300[16];
            *(uint64_u *)&local_128[24] = v19;
            *(uint128_u *)local_128 = v18;
            sub_140a53050(*(uint64_u *)v1, (void *)a1 + 760, 0xa1980620, local_128, 0, 0);
            *(ptr_u *)local_310 = (void *)sub_1403be970;
            *(uint32_u *)&local_310[8] = 0;
            sub_144dd57c0(local_300, a1, 0, local_310, 16);
            *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
            v20 = *(uint128_u *)local_300;
            v21 = *(uint64_u *)&local_300[24];
            *(uint64_u *)&local_148[16] = *(uint64_u *)&local_300[16];
            *(uint64_u *)&local_148[24] = v21;
            *(uint128_u *)local_148 = v20;
            sub_140a53050(*(uint64_u *)v1, (void *)a1 + 832, 0x4c17e455, local_148, 0, 0);
            *(ptr_u *)local_310 = (void *)sub_144a3f130;
            *(uint32_u *)&local_310[8] = 0;
            sub_144dd57c0(local_300, a1, 0, local_310, 16);
            *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
            v22 = *(uint128_u *)local_300;
            v23 = *(uint64_u *)&local_300[24];
            *(uint64_u *)&local_168[16] = *(uint64_u *)&local_300[16];
            *(uint64_u *)&local_168[24] = v23;
            *(uint128_u *)local_168 = v22;
            sub_140a53050(*(uint64_u *)v1, (void *)a1 + 856, 0x20acf9b0, local_168, 0, 0);
            *(ptr_u *)local_310 = (void *)sub_144a3f140;
            *(uint32_u *)&local_310[8] = 0;
            sub_144dd57c0(local_300, a1, 0, local_310, 16);
            *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
            v24 = *(uint128_u *)local_300;
            v25 = *(uint64_u *)&local_300[24];
            *(uint64_u *)&local_188[16] = *(uint64_u *)&local_300[16];
            *(uint64_u *)&local_188[24] = v25;
            *(uint128_u *)local_188 = v24;
            sub_140a53050(*(uint64_u *)v1, (void *)a1 + 880, 0x36419eca, local_188, 0, 1);
            *(ptr_u *)local_310 = (void *)sub_144a3f150;
            *(uint32_u *)&local_310[8] = 0;
            sub_144dd57c0(local_300, a1, 0, local_310, 16);
            *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
            v26 = *(uint128_u *)local_300;
            v27 = *(uint64_u *)&local_300[24];
            *(uint64_u *)&local_1a8[16] = *(uint64_u *)&local_300[16];
            *(uint64_u *)&local_1a8[24] = v27;
            *(uint128_u *)local_1a8 = v26;
            sub_140a53050(*(uint64_u *)v1, (void *)a1 + 904, 0xc38bdab2, local_1a8, 1, 0);
            *(ptr_u *)local_310 = (void *)sub_144a3f180;
            *(uint32_u *)&local_310[8] = 0;
            sub_144dd57c0(local_300, a1, 0, local_310, 16);
            *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
            v28 = *(uint128_u *)local_300;
            v29 = *(uint64_u *)&local_300[24];
            *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_300[16];
            *(uint64_u *)&local_1c8[24] = v29;
            *(uint128_u *)local_1c8 = v28;
            sub_140a53050(*(uint64_u *)v1, (void *)a1 + 928, 0x5c5b897f, local_1c8, 1, 0);
            v30 = *(ptr_u *)&local_300[32];
            v4 = v30->f0x30_8;
        }
        if (v4 == 2) {
            *(ptr_u *)local_310 = (void *)sub_144a3f080;
            *(uint32_u *)&local_310[8] = 0;
            sub_144dd57c0(local_300, a1, 0, local_310, 16);
            *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
            v31 = *(uint128_u *)local_300;
            v32 = *(uint64_u *)&local_300[24];
            *(uint64_u *)&local_1e8[16] = *(uint64_u *)&local_300[16];
            *(uint64_u *)&local_1e8[24] = v32;
            *(uint128_u *)local_1e8 = v31;
            sub_140a53050(*(uint64_u *)v1, (void *)a1 + 640, 0xe73ee036, local_1e8, 0, 0);
        }
    }
    *(ptr_u *)local_310 = (void *)sub_1403b5da0;
    *(uint32_u *)&local_310[8] = 0;
    sub_144dd57c0(local_300, a1, 0, local_310, 16);
    *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
    v33 = *(uint128_u *)local_300;
    v34 = *(uint64_u *)&local_300[24];
    *(uint64_u *)&local_208[16] = *(uint64_u *)&local_300[16];
    *(uint64_u *)&local_208[24] = v34;
    *(uint128_u *)local_208 = v33;
    sub_140a53010(*(uint64_u *)v1, (void *)a1 + 544, 0x1cffc0f6, local_208, 1);
    a1->f0xb2d_8 = a1->f0xb2d_8 & 0xbf;
    *(ptr_u *)local_310 = (void *)sub_144a3f1b0;
    *(uint32_u *)&local_310[8] = 0;
    sub_144dd57c0(local_300, a1, 0, local_310, 16);
    *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
    v35 = *(uint128_u *)local_300;
    v36 = *(uint64_u *)&local_300[24];
    *(uint64_u *)&local_228[16] = *(uint64_u *)&local_300[16];
    *(uint64_u *)&local_228[24] = v36;
    *(uint128_u *)local_228 = v35;
    sub_140a53010(*(uint64_u *)v1, (void *)a1 + 520, 0x7474536b, local_228, 1);
    *(ptr_u *)local_310 = (void *)sub_144a3f1c0;
    *(uint32_u *)&local_310[8] = 0;
    sub_144dd57c0(local_300, a1, 0, local_310, 16);
    *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
    v37 = *(uint128_u *)local_300;
    v38 = *(uint64_u *)&local_300[24];
    *(uint64_u *)&local_248[16] = *(uint64_u *)&local_300[16];
    *(uint64_u *)&local_248[24] = v38;
    *(uint128_u *)local_248 = v37;
    sub_140a53010(*(uint64_u *)v1, (void *)a1 + 616, 0xc04f3289, local_248, 1);
    *(ptr_u *)local_310 = (void *)sub_144a3f1d0;
    *(uint32_u *)&local_310[8] = 0;
    sub_144dd57c0(local_300, a1, 0, local_310, 16);
    *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
    v39 = *(uint128_u *)local_300;
    v40 = *(uint64_u *)&local_300[24];
    *(uint64_u *)&local_268[16] = *(uint64_u *)&local_300[16];
    *(uint64_u *)&local_268[24] = v40;
    *(uint128_u *)local_268 = v39;
    sub_140a53010(*(uint64_u *)v1, (void *)a1 + 592, 0xd3f92221, local_268, 1);
    *(ptr_u *)local_310 = (void *)sub_144a3f1e0;
    *(uint32_u *)&local_310[8] = 0;
    sub_144dd57c0(local_300, a1, 0, local_310, 16);
    *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
    v41 = *(uint128_u *)local_300;
    v42 = *(uint64_u *)&local_300[24];
    *(uint64_u *)&local_288[16] = *(uint64_u *)&local_300[16];
    *(uint64_u *)&local_288[24] = v42;
    *(uint128_u *)local_288 = v41;
    sub_140a53010(*(uint64_u *)v1, (void *)a1 + 568, 0xbb8411de, local_288, 1);
    if ((a1->f0xb2f_8 & 2) != 0 && (a1->f0x50b_8 & 0x88) == 0) {
        v43 = (void *)a1 + 952;
        v44 = 0;
        v45 = 0;
        do {
            if ((uint8_t)sub_1408a62e0(v44) != 0) {
                v46 = *(uint32_u *)(g_1467237d0 + v45);
                *(ptr_u *)local_310 = (void *)sub_1403c3620;
                *(uint32_u *)&local_310[8] = 0;
                sub_144dd57c0(local_300, a1, 0, local_310, 16);
                *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
                v47 = *(uint128_u *)local_300;
                v48 = *(uint64_u *)&local_300[24];
                *(uint64_u *)&local_2d8[16] = *(uint64_u *)&local_300[16];
                *(uint64_u *)&local_2d8[24] = v48;
                *(uint128_u *)local_2d8 = v47;
                sub_140a53050(*(uint64_u *)v1, v43, v46, local_2d8, 1, 1);
            }
            v44 = v44 + 1;
            v45 = v45 + 4;
        } while (v45 != 52);
    }
    sub_140073530(local_310, a1->f0xa70_32, a1->f0xa74_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_310[8]) != 0) {
        *(ptr_u *)local_2b8 = (void *)sub_144a3f1f0;
        *(uint32_u *)&local_2b8[8] = 0;
        sub_144dd57c0(local_300, a1, 0, local_2b8, 16);
        *(ptr_u *)&local_300[24] = (void *)sub_1403b5120;
        v49 = *(uint128_u *)local_300;
        v50 = *(uint64_u *)&local_300[24];
        *(uint64_u *)&local_2a8[16] = *(uint64_u *)&local_300[16];
        *(uint64_u *)&local_2a8[24] = v50;
        *(uint128_u *)local_2a8 = v49;
        sub_140a53050(*(uint64_u *)v1, (void *)a1 + 1000, 0xbb903e93, local_2a8, 1, 0);
    }
    return;
}
