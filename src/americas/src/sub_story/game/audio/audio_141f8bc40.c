#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8bc40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/network/network_14054fc90.h"
#include "americas/src/sub_story/game/network/network_14054fcb0.h"
#include "americas/src/sub_story/game/network/network_14054fd30.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_141f8bc40(struct s_141f8bc40_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6;
    uint32_t local_24;

    if (a1->f0xd4_16 != 0xffff) {
        return;
    }
    v1 = a1->f0x7e_8;
    sub_144dde7c0(&local_24, v1);
    v2 = sub_14054fcb0(1600, v1);
    if ((uint16_t)v2 != 0xffff) {
        v3 = (uint64_t)v1 * 0x8ad0;
        v4 = (void *)(*(uint64_u *)&g_14ab73aa0 + v3);
        v5 = *(ptr_u *)(v4 + 0x8ac0);
        if (v5 != NULL) {
            v6 = v5 + (uint16_t)v2 * *(uint32_u *)&g_14ab73a8c;
            sub_14054fd30(v6);
            sub_14054fc90(v3 + *(uint64_u *)&g_14ab73aa0, (uint16_t)v2);
            sub_144dde7b0(local_24);
            a1->f0xd4_16 = ((uint64_t)v6 - *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0)) / *(uint32_u *)&g_14ab73a8c;
            return;
        }
        sub_14054fc90(v4, (uint16_t)v2);
    }
    sub_144dde7b0(local_24);
    return;
}
