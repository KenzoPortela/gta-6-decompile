#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1456db8a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/scene/scene_144542bc0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1456db8a0(struct s_1456db8a0_0 *a1)
{
    void *v1;
    struct s_1456db8a0_33 *v2;
    struct s_1456db8a0_35 *v3;
    uint32_t v4;
    struct s_1456db8a0_38 *v5;
    uint128_t v6, v8;
    int32_t v7;
    uint8_t local_3c8[48];
    uint8_t local_398[578];
    uint8_t local_4e[29];

    v1 = (void *)a1 + 1108;
    if (sub_144da31b0(v1) != 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x10_64 + 64);
    v3 = (struct s_1456db8a0_35 *)sub_144dd1230(*(uint32_u *)(v2->f0xb0_64 + 156));
    v4 = *(uint32_u *)(sub_144da3240(v2) + 156);
    if ((uint8_t)sub_1451a38f0(v4) != 0 && (v3 == NULL || (v3->f0x10_8 & 1) == 0)) {
        return;
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + 16);
    sub_1452b3070(local_3c8);
    *(uint8_t *)&local_4e[22] = 0;
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
    *(float_u *)&local_398[284] = (float)(int32_t)v5->f0x60_32 * 0.01f;
    *(uint16_u *)&local_398[576] = v5->f0x64_16;
    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x97d0ac6, (*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 1664) & 0x10) >> 4,   &v6);
    *(uint32_u *)&local_4e[18] = v6;
    v7 = v5->f0x68_32;
    if (v7 > -1) {
        sub_140f28830(local_398, (uint32_t)v7);
    }
    if (a1->f0x4af_8 != 0) {
        v8 = 0x3f800000;
    } else {
        v8 = 0;
    }
    sub_14544b920(local_3c8, 0x6f7aba1e, v8, 1);
    sub_1404a72c0(a1->f0x10_64, v5->f0x58_64, v1, local_3c8, 1);
    sub_1456dba10(*(uint64_u *)(a1->f0x10_64 + 64));
    sub_144de1380(local_4e);
    return;
}

void sub_1456dba10(struct s_1456dba10_0 *a1)
{
    struct s_1456dba10_32 *v1;
    uint32_t v2, v3;
    uint8_t local_3d0[4];
    uint32_t local_3cc;
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    v1 = (struct s_1456dba10_32 *)sub_14083c2d0(a1);
    if (v1 != NULL) {
        v2 = (uint32_t)sub_144e66270(v1->f0x7c_32);
        if (v2 != 0xe38fcf16) {
            if (v2 != 0) {
                local_3cc = 0;
                sub_14097aa60(a1->f0xb0_64, &local_3cc, local_3d0);
                sub_1452b3070(local_3c8);
                v3 = local_3cc;
                *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
                *(uint32_u *)&local_3c8[332] = v3;
                *(uint32_u *)&local_3c8[768] = 0xfffc;
                *(uint32_u *)&local_3c8[676] = 0xc51eb951;
                sub_1415156b0(a1, v1->f0x7c_64, a1->f0xb0_64, local_3c8, 1, 0, 0);
                sub_144de1380(local_4e);
            }
        }
    }
    return;
}
