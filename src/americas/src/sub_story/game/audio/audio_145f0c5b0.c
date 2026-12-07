#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0c5b0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/network/network_14054fc90.h"
#include "americas/src/sub_story/game/network/network_14054fcb0.h"
#include "americas/src/sub_story/game/network/network_14054fd30.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint64_t sub_145f0c5b0(uint32_t a1)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5;
    uint32_t local_1c;

    sub_144dde7c0(&local_1c, a1);
    v1 = sub_14054fcb0(1600, a1);
    if ((uint16_t)v1 == 0xffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14ab73aa0;
        v4 = (uint64_t)a1 * 0x8ad0;
        v5 = *(ptr_u *)(v3 + v4 + 0x8ac0);
        v2 = v5 + (uint16_t)v1 * *(uint32_u *)&g_14ab73a8c;
        if (v5 != NULL) {
            sub_14054fd30(v2);
            v3 = *(ptr_u *)&g_14ab73aa0;
        }
        sub_14054fc90(v3 + v4, (uint16_t)v1);
    }
    sub_144dde7b0(local_1c);
    return (uint64_t)v2;
}
