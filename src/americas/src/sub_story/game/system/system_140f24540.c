#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f24540.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/system/system_140bdd040.h"
#include "americas/src/sub_story/game/renderer/renderer_141075eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141075f40.h"
#include "americas/src/sub_story/game/renderer/renderer_141075fb0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/animation/animation_14365de60.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_140f24540(struct class_1465cf120 *a1, struct s_140f24540_1 *a2, struct s_140f24540_2 *a3, uint8_t a4)
{
    struct s_140f24540_32 *v1, *v30;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v31;
    struct s_140f24540_33 *v5;
    uint8_t v7;
    uint64_t v26;
    void *v27;
    struct s_140f24540_34 *v28;
    struct s_140f24540_35 *v29;
    uint32_t local_19c;
    uint8_t local_198[80];
    uint8_t local_148[258];

    if (a1->f0x20_64 == 0) {
        return;
    }
    v1 = (struct s_140f24540_32 *)a1->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    if (((v1->f0x11_8 >> 1) & (a4 ^ 1)) != 0) {
        return;
    }
    *(uint64_u *)local_198 = 0x1200000012;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[40] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_198[72] = 0;
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, a2);
    sub_14365e920(a1->f0x20_64 + 80, local_148, local_198, 0);
    v2 = a3->f0xd8_32;
    *(uint32_u *)&local_198[8] = v2;
    v3 = a3->f0xe0_32;
    *(uint32_u *)&local_198[12] = v3;
    v4 = a3->f0xe8_32;
    *(uint32_u *)&local_198[16] = v4;
    v5 = (struct s_140f24540_33 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v5 != NULL) {
        sub_14255d970(v5->f0x654_32, v5->f0x658_64, &local_19c);
        *(uint32_u *)&local_198[72] = local_19c;
        v5 = (struct s_140f24540_33 *)sub_14255d9a0(v5->f0x644_32, v5->f0x648_64);
        *(uint32_u *)&local_198[76] = (uint32_t)(uint64_t)v5;
    }
    if (((v3 == 0) | (v2 == 0)) != 0) {
        return;
    }
    v6 = a1->f0x30_32;
    v7 = v6 != v2;
    if (v6 != v2) {
        a1->f0x30_32 = v2;
    }
    if (a1->f0x34_32 != v3) {
        a1->f0x34_32 = v3;
        v7 = 1;
    }
    if (a1->f0x38_32 != v4) {
        a1->f0x38_32 = v4;
        v7 = 1;
    }
    v8 = *(uint32_u *)&local_198[20];
    if (a1->f0x3c_32 != v8) {
        a1->f0x3c_32 = v8;
        v7 = 1;
    }
    v9 = *(uint32_u *)&local_198[24];
    if (a1->f0x40_32 != v9) {
        a1->f0x40_32 = v9;
        v7 = 1;
    }
    v10 = *(uint32_u *)&local_198[28];
    if (a1->f0x44_32 != v10) {
        a1->f0x44_32 = v10;
        v7 = 1;
    }
    v11 = *(uint32_u *)&local_198[32];
    if (a1->f0x48_32 != v11) {
        a1->f0x48_32 = v11;
        v7 = 1;
    }
    v12 = *(uint32_u *)&local_198[36];
    if (a1->f0x4c_32 != v12) {
        a1->f0x4c_32 = v12;
        v7 = 1;
    }
    v13 = *(uint32_u *)&local_198[40];
    if (a1->f0x50_32 != v13) {
        a1->f0x50_32 = v13;
        v7 = 1;
    }
    v14 = *(uint32_u *)&local_198[44];
    if (a1->f0x54_32 != v14) {
        a1->f0x54_32 = v14;
        v7 = 1;
    }
    v15 = *(uint32_u *)&local_198[48];
    if (a1->f0x58_32 != v15) {
        a1->f0x58_32 = v15;
        v7 = 1;
    }
    v16 = *(uint32_u *)&local_198[52];
    if (a1->f0x5c_32 != v16) {
        a1->f0x5c_32 = v16;
        v7 = 1;
    }
    v17 = *(uint32_u *)&local_198[56];
    if (a1->f0x60_32 != v17) {
        a1->f0x60_32 = v17;
        v7 = 1;
    }
    v18 = *(uint32_u *)&local_198[60];
    if (a1->f0x64_32 != v18) {
        a1->f0x64_32 = v18;
        v7 = 1;
    }
    v19 = *(uint32_u *)&local_198[64];
    if (a1->f0x68_32 != v19) {
        a1->f0x68_32 = v19;
        v7 = 1;
    }
    v20 = *(uint32_u *)&local_198[68];
    if (a1->f0x6c_32 != v20) {
        a1->f0x6c_32 = v20;
        v7 = 1;
    }
    v21 = *(uint32_u *)&local_198[72];
    if (a1->f0x70_32 != v21) {
        a1->f0x70_32 = v21;
        v22 = *(uint32_u *)&local_198[76];
        if (a1->f0x74_32 != v22) {
            v23 = v22;
            a1->f0x74_32 = v23;
        }
    } else {
        v24 = *(uint32_u *)&local_198[76];
        if (a1->f0x74_32 != v24) {
            v25 = v24;
            a1->f0x74_32 = v25;
        } else if (v7 == 0) {
            return;
        }
    }
    v26 = sub_14074f4f0(a2->f0x9c_32);
    if (v26 != 0) {
        sub_140bdd200(v26);
        sub_140bdd250(v26);
    }
    v27 = (void *)sub_141075fb0(a1->f0x20_64, local_198, 0);
    if (v27 == NULL) {
        return;
    }
    v28 = (struct s_140f24540_34 *)sub_141075f40(v27);
    if (v28 == NULL) {
        return;
    }
    v29 = (struct s_140f24540_35 *)sub_141075eb0(v28->f0x8_32, v28->f0xc_32);
    v30 = (struct s_140f24540_32 *)a1->f0xa0_64;
    if (((v29 == NULL) | (v30 == NULL)) != 0 || v30->f0x8_32 != v29->f0x8_32) {
        sub_140bdd2a0(a1, a2, a3);
        v31 = a2->f0x9c_32;
        if ((uint8_t)sub_1449923b0(v31) == 0) {
            *(uint8_t *)(sub_144e371c0(v31) + 98) = 1;
        }
    }
    return;
}
