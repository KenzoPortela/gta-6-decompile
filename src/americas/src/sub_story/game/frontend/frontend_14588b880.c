#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5af0.h"

uint64_t sub_14588b880(struct s_144ed5af0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14588b880_32 *v1;
    struct s_14588b880_33 *v2;

    v1 = (struct s_14588b880_32 *)sub_144ed5af0(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_14588b880_33 *)v1->f0x50_64;
        if (v2 != NULL) {
            return sub_1409715d0(v2->f0x2c_32, v2->f0x30_64, a3);
        }
    }
    return 0;
}
