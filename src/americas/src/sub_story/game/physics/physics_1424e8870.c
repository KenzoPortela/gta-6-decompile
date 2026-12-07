#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e8870.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1424e8790.h"

int8_t sub_1424e8870(struct s_1424e8870_0 *a1, struct s_1424e8790_1 *a2)
{
    if (a1 == NULL) {
        return sub_1424e8790(0, a2);
    }
    return sub_1424e8790(a1->f0x60_64, a2);
}
