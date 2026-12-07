#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e628b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1406ed200.h"
#include "americas/src/sub_story/game/audio/audio_140844150.h"
#include "americas/src/sub_story/game/audio/audio_144e62910.h"

int8_t sub_144e628b0(uint32_t a1)
{
    struct s_144e628b0_32 *v1;
    uint32_t v2, v5, v7;
    struct s_144e628b0_33 *v3;
    void *v4, *v6;

    v1 = (struct s_144e628b0_32 *)sub_144e62910(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x18_32;
    if (v2 == -1) {
        return 0;
    }
    v3 = *(ptr_u *)&g_1498f14c0;
    v4 = (void *)v3->f0x1260_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0xffffffff;
    } else {
        v5 = *(uint32_u *)v4;
    }
    if (v5 > v2) {
        return 0;
    }
    v6 = (void *)v3->f0x1240_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)v6;
    }
    return v7 >= v2;
}
