#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/physics/physics_144e699b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f836b0.h"

void *sub_14019ae30(struct s_14019ae30_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_144d9f880_0 *v4;

    v1 = (void *)sub_144e699b0(a1);
    v2 = a1->f0x1d_8;
    v3 = sub_144f836b0(v2, 1);
    if (a2 == NULL) {
        return v1;
    }
    if ((uint8_t)v3 == 0) {
        return v1;
    }
    if ((uint8_t)sub_144f836b0(v2, 0) != 0) {
        v4 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        if (v4 != NULL) {
            if ((uint8_t)sub_144d9f880(v4, v1) == 0) {
                return v1;
            }
        }
        v1 = (void *)v4;
    }
    return v1;
}
