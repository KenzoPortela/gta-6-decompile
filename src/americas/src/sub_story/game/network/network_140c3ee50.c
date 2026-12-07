#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c3ee50.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/network/network_14553d070.h"

uint64_t sub_140c3ee50(struct s_140c3ee50_0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_140c3ee50_32 *v3, *v5;
    uint64_t v4;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint8_t *)(v1 + 8);
    if (__builtin_expect(!!(v2 < 68), 0)) {
        if (__builtin_expect(!!(v2 == 12), 1)) {
            v3 = (struct s_140c3ee50_32 *)a1->f0x10_64;
            v4 = 1;
            return sub_144da8040(v4, v3->f0x0_32);
        }
        if (v2 == 64) {
            return a1->f0x10_64;
        }
        if (v2 == 66) {
            return sub_144e95b70(*(uint64_u *)a1->f0x8_64, *(uint64_u *)a1->f0x10_64);
        }
        v5 = NULL;
    } else if (v2 > 76) {
        if (v2 == 77) {
            v3 = (struct s_140c3ee50_32 *)a1->f0x10_64;
            v4 = *(uint8_t *)(v1 + 9);
            return sub_144da8040(v4, v3->f0x0_32);
        }
        if (v2 == 79) {
            return sub_14553d070(*(uint8_t *)(v1 + 9), *(uint64_u *)a1->f0x10_64);
        }
        v5 = NULL;
    } else if (v2 == 68) {
        v5 = (struct s_140c3ee50_32 *)a1->f0x10_64;
        if ((int8_t)v5->f0xf_8 >= 0) {
            return sub_144e95b70(*(uint64_u *)a1->f0x8_64, v5->f0x0_64);
        }
    } else {
        if (v2 == 74) {
            v3 = (struct s_140c3ee50_32 *)a1->f0x10_64;
            v4 = 1;
            return sub_144da8040(v4, v3->f0x0_32);
        }
        v5 = NULL;
    }
    return (uint64_t)v5;
}
