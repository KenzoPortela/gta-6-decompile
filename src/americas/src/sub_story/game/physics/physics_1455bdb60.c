#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bdb60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14377a4c0.h"

int32_t sub_1455bdb60(struct s_1455bdb60_0 *a1)
{
    struct s_1432e9e10_0 *v1;
    uint64_t v2;

    if ((a1->f0x24_8 & 8) != 0) {
        v1 = *(ptr_u *)&g_148fe1148;
        if (v1 == NULL) {
            v2 = ((uint64_t)v1 & 0xffffffffffff0000) | 0xffff;
        } else {
            v2 = sub_1432e9e10(v1, *(uint32_u *)(a1->f0x10_64 + 32));
        }
    } else {
        v2 = *(uint16_u *)(a1->f0x10_64 + 46);
    }
    return v2;
}
