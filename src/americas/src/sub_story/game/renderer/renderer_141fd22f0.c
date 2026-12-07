#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd22f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

int8_t sub_141fd22f0(struct s_141fd22f0_0 *a1, struct s_141fd22f0_1 *a2)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        v1 = sub_144e52850(a1->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    if (a2 != NULL) {
        v2 = sub_144e52850(a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
