#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1421444b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int8_t sub_1421444b0(struct s_1421444b0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144fc0590(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = 1;
        if (*(uint8_t *)(v1 + 583) != 0 || (a2 != 0 && *(uint8_t *)(v1 + 584) != 0)) {
            return v2;
        }
    }
    return 0;
}
