#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048d6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14048d720.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int8_t class_14661dd10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14504fd40_0 *v1;
    uint64_t v2;

    v1 = (struct s_14504fd40_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_14048d720(v1)));
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 169) & 2) != 0) {
                return (*(uint8_t *)(v2 + 1497) & 2) >> 1;
            }
        }
    }
    return 0;
}
