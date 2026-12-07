#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a9500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"

uint64_t sub_1412a9500(struct s_14004dc20_0 *a1)
{
    struct s_1412a9500_32 *v1;

    v1 = (struct s_1412a9500_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1454f3a40(v1->f0x9c_32);
}
