#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142350320.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

uint64_t sub_142350320(uint64_t a1, struct s_142350320_1 *a2)
{
    uint64_t v1;

    if (a2->f0x212_16 != 0) {
        v1 = a2->f0x208_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146310470 *)((struct class_146310470 *)((uint64_t)a2 + 64)))->dtor();
    return sub_14232d3e0(((struct class_1461a9ca0 *)(a2)));
}
