#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144331fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"

int32_t sub_144331fd0(struct s_140a31b90_0 *a1, struct s_144331fd0_1 *a2)
{
    struct s_144331fd0_32 *v1;
    uint32_t v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_144331fd0_32 *)sub_140a31b90(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (uint32_t)sub_1401ee830(v1->f0x20_64);
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = a2->f0x18_16;
    if (v3 == 0) {
        return 0xffffffff;
    }
    v4 = (void *)a2->f0x10_64;
    v5 = 0;
    while (*(uint32_u *)v4 != v2) {
        v5 = v5 + 1;
        if (v3 == v5) {
            return 0xffffffff;
        }
        v4 = v4 + 32;
    }
    return v5;
}
