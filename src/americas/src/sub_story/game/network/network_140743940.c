#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140743940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_1453b2290.h"

void sub_140743940(struct s_140743940_0 *a1, struct s_140743940_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    a1->f0xb10_32 = 0;
    v1 = a1->f0x854_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x858_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            sub_1407439c0(*(uint64_u *)(v3 + v5), (void *)a1 + 2832);
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = a1->f0xb10_32;
    }
    sub_144f40880(a2, v2);
    if (*(uint8_t *)&g_14908f7ee != 0) {
        a2->f0x32_8 = a2->f0x32_8 | 1;
    }
    return;
}

void sub_1407439c0(struct s_1407439c0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1407439c0_32 *v4;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3 + 24);
        if (v4->f0x54_32 != -1) {
            sub_1453b2290(v4, a2);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
