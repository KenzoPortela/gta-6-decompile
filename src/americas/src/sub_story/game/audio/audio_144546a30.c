#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144546a30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/system/system_1456aa6e0.h"

void sub_144546a30(struct class_14662c150 *a1)
{
    void *v1;
    uint128_t v2;
    struct s_144546a30_32 *v3;
    uint8_t v4;
    uint64_t v5;
    uint128_t local_3c8;
    uint8_t local_4e[29];

    sub_1456aa6e0(a1);
    v1 = (void *)a1 + 448;
    if (sub_144da31b0(v1) != 0) {
        return;
    }
    if (a1->f0xb00_8 != 0) {
        return;
    }
    sub_1452b3070(&local_3c8);
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
    *(uint8_t *)&local_4e[22] = 0;
    local_3c8 = *(uint128_t *)((void *)a1 + 368);
    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0xe75ff683, (*(uint8_t *)(a1->f0x40_64 + 1664) & 0x10) >> 4,   &v2);
    *(uint32_u *)&local_4e[18] = v2;
    v3 = (struct s_144546a30_32 *)a1->f0x40_64;
    v4 = a1->f0x64e_8;
    if (VCALL(v3, 61)(v3)   == 0) {
        v5 = 0xffffffffffffffff;
    } else {
        v5 = *(uint64_u *)(VCALL(v3, 61)(v3)   + ((uint64_t)v4 << 3) + 24);
    }
    sub_1404a72c0(a1, v5, v1, &local_3c8, 1);
    sub_144de1380(local_4e);
    return;
}
