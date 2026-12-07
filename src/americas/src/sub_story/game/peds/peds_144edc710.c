#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcb40.h"
#include "americas/src/sub_story/game/peds/peds_144edcb60.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/peds/peds_144edcbf0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144edcf90.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void sub_144edc710(struct s_144edc710_0 *a1, struct s_144edc710_1 *a2)
{
    void *v1, *v2, *v14, *v21;
    uint128_t v3, v8;
    uint64_t v4, v9, v15, v17, v18, v19, v22, v24, v26, v27, v32, v33, v34, v35, v40, v41, v42;
    struct s_144edc710_32 *v5;
    struct s_144edc710_33 *v6;
    uint32_t v7, v16;
    uint8_t v10, v11, v12, v13, v20, v25, v28, v29, v30, v31, v36, v38, v39;
    struct s_140066b50_0 *v23;
    struct s_144edc710_34 *v37;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    a1->f0x24_32 = a2->f0x14a0_32;
    a1->f0x28_32 = (uint32_t)sub_144e2d5a0(sub_144edcaf0(a2), v1, &local_58, 0, 0);
    v2 = v1 + 156;
    ((void (*)(FD_ANYARGS))sub_144edcf90)(*(uint32_u *)v2, a2->f0x149c_32,   &v3);
    a1->f0x2c_32 = v3;
    v4 = sub_144e71070(*(uint32_u *)v2);
    v5 = (struct s_144edc710_32 *)sub_144edcb10(a2);
    if ((void *)v5 != a1) {
        *(uint128_t *)a1 = *(uint128_t *)v5;
        a1->f0x10_64 = v5->f0x10_64;
        a1->f0x18_8 = v5->f0x18_8;
    }
    a1->f0x50_32 = a2->f0x1318_32;
    v6 = (struct s_144edc710_33 *)sub_144edcb20(a2);
    v7 = v6->f0x10_32;
    local_48 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v7, 1,   &v8);
    a1->f0x54_32 = v8;
    a1->f0x58_32 = a2->f0x1634_32;
    a1->f0x5c_32 = a2->f0x1638_32;
    v9 = sub_1450a1410(a2);
    v10 = (a1->f0x64_8 & 0xfe) | (uint8_t)v9;
    a1->f0x64_8 = v10;
    v11 = (v10 & 0xfd) | ((uint8_t)sub_144db68c0(a2->f0x1708_32) << 1);
    a1->f0x64_8 = v11;
    v12 = (v11 & 0xfb) | ((uint8_t)sub_144f14c70(a2->f0x14_32, 1) << 2);
    a1->f0x64_8 = v12;
    v13 = (v12 & 0xdf) | ((a2->f0x1bd0_32 != -1) << 5);
    a1->f0x64_8 = v13;
    v14 = (void *)a2->f0x1f30_64;
    if (((v14 == NULL) | (a2->f0x1e68_64 == 0)) == 0) {
        a1->f0x64_8 = v13 | 0x40;
        v15 = ((void * (*)(FD_ANYARGS))sub_144f3a1d0)(*(uint32_u *)v2, 1);
        if (v15 == 0) {
            v16 = 1;
        } else {
            ((int32_t (*)(FD_ANYARGS))sub_144edcff0)(v15 + 5136, 0,   &v17);
            v16 = (uint32_t)v17 == 0;
        }
        v18 = v16;
        VCALL(v14, 9)(v14, &local_58, v18);
        *(uint128_t *)((void *)a1 + 48) = local_58;
        VCALL(v14, 7)(v14, &local_58, v18);
        *(uint128_t *)((void *)a1 + 64) = local_58;
        v19 = __clobbered_rdx;
    } else {
        a1->f0x64_8 = v13 & 0xbf;
        v19 = 1;
    }
    if ((uint8_t)v4 != 0) {
        a1->f0x60_32 = 0;
        sub_1408490d0((void *)a1 + 32);
        a1->f0x64_8 = a1->f0x64_8 & 0x6f;
        v20 = 0;
        v21 = (void *)a1 + 101;
    } else {
        v22 = sub_144e6ea40(*(uint32_u *)v2);
        if (v22 == 0) {
            a1->f0x60_32 = 0;
            a1->f0x65_8 = a1->f0x65_8 & 0x70;
        } else {
            v23 = (struct s_140066b50_0 *)sub_144e6e9f0(v22);
            a1->f0x60_32 = (uint32_t)sub_1402648b0(v23, 0x6e2a4a53);
            if ((uint8_t)sub_140066b50(v23, 0x128064589) != 0) {
                v24 = sub_144e52850(*(uint32_u *)v2);
                v25 = (uint8_t)v24 << 3;
            } else {
                v25 = 0;
            }
            a1->f0x65_8 = (a1->f0x65_8 & 0xf7) | v25;
            v26 = sub_140066b50(v23, 0x2e43e7a8);
            v27 = sub_140066b50(v23, 0x11fcd7457);
            v28 = a1->f0x65_8;
            if ((uint8_t)v26 != 0 || (uint8_t)v27 != 0) {
                v29 = v28 | 2;
                v30 = 4;
            } else {
                v31 = v28 & 0xfd;
                v29 = v31;
                a1->f0x65_8 = v31;
                v32 = sub_144edcb60(*(uint32_u *)v2);
                v30 = (uint8_t)v32 << 2;
            }
            a1->f0x65_8 = (v29 & 0xfb) | v30;
            v33 = sub_144edcb40(v23);
            a1->f0x65_8 = (a1->f0x65_8 & 0xfe) | (uint8_t)v33;
            v34 = sub_144edcb30(v23);
            a1->f0x65_8 = (a1->f0x65_8 & 0x7f) | ((uint8_t)v34 << 7);
            v19 = __clobbered_rdx;
        }
        v35 = sub_144edd090(v1, (v19 & 0xffffffffffffff00) | 1, 1);
        v36 = a1->f0x64_8;
        a1->f0x64_8 = (v36 & 0x7f) | ((uint8_t)v35 << 7);
        v37 = (struct s_144edc710_34 *)a2->f0x28d8_64;
        if (v37 == NULL) {
            if ((v36 & 0x10) != 0) {
                sub_1408490d0((void *)a1 + 32);
                v38 = a1->f0x64_8 & 0xef;
                a1->f0x64_8 = v38;
            }
        } else {
            sub_144edcae0((void *)a1 + 32, v37->f0x50_32);
            v39 = a1->f0x64_8 | 0x10;
            a1->f0x64_8 = v39;
        }
        v40 = sub_144ead890(v1);
        a1->f0x65_8 = (a1->f0x65_8 & 0xef) | ((uint8_t)v40 << 4);
        v41 = sub_144edcba0(v1);
        a1->f0x65_8 = (a1->f0x65_8 & 0xdf) | ((uint8_t)v41 << 5);
        v42 = sub_144edcbf0(v1);
        v20 = (a1->f0x65_8 & 0xbf) | ((uint8_t)v42 << 6);
        v21 = (void *)a1 + 101;
    }
    *(uint8_t *)v21 = v20;
    return;
}

void sub_144edcae0(void *a1, float a2)
{
    *(float_u *)a1 = a2;
    return;
}

uint64_t sub_144edcaf0(void *a1)
{
    return sub_144edcb00(a1 + 5296);
}

void *sub_144edcb00(void *a1)
{
    return a1 + 32;
}

void *sub_144edcb10(void *a1)
{
    return a1 + 4752;
}

void *sub_144edcb20(void *a1)
{
    return a1 + 5440;
}

int32_t sub_144edcb30(struct s_140066b50_0 *a1)
{
    return sub_140066b50(a1, 0xf95c0205);
}
