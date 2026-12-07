#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d4c610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_143d4c610(void *a1, struct s_143d4c610_1 *a2)
{
    struct s_143d4c610_32 *v1;
    uint32_t v2, v4, v6;
    struct s_143d4c610_33 *v3;
    struct s_143d4c610_34 *v5;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x4_32;
    if (v2 == v1->f0x0_32) {
        return;
    }
    v3 = (struct s_143d4c610_33 *)a2->f0x48_64;
    if (((v3 == NULL) | ((a2->f0x154_8 & 1) == 0)) != 0 || v3->f0x30_8 != 4) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    v1->f0x4_32 = v2 + 1;
    *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 2) + 8) = v4;
    return;
}
