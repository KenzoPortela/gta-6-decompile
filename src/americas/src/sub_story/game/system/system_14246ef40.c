#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246ef40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_14246ef40(struct s_14246ef40_0 *a1)
{
    struct s_14246ef40_33 *v1;
    uint64_t v2;
    struct s_14246ef40_32 *v3;
    struct s_14246ef40_34 *v4;
    struct s_1452cda60_1 *v5;
    uint8_t local_4b8[240];
    uint8_t local_3c8[75];
    uint8_t local_4e[46];

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x6c_64;
    if ((uint32_t)sub_144e66270((uint32_t)v2) == 0) {
        return;
    }
    *(v256_u *)local_3c8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3c8[32] = 0;
    *(uint64_u *)&local_3c8[44] = 0xffffffff00000000;
    *(uint16_u *)&local_3c8[72] = 2;
    *(uint64_u *)&local_3c8[36] = 0xbf8000003f800000;
    *(uint64_u *)&local_3c8[56] = 0xffffffffffffffff;
    *(uint64_u *)&local_3c8[64] = 0;
    *(uint8_t *)&local_3c8[74] = 0;
    sub_1410aa6c0(local_4b8, a1->f0x40_64, local_3c8);
    sub_14140c4d0(local_4b8, local_3c8);
    sub_1404a72c0(a1, v2, 0, local_3c8, 1);
    v3 = (struct s_14246ef40_32 *)a1->f0x48_64;
    v4 = (struct s_14246ef40_34 *)v3->f0x8_64;
    if (v4 != NULL && (v4->f0x4_8 & 1) == 0) {
        v5 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
        sub_1452cda60(v3, v5, 1, 1);
    }
    sub_144de1380(local_4e);
    return;
}
