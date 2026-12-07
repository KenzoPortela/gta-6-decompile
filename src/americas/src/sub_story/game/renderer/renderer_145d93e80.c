#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d93e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t class_14650d9e0__vf5(uint64_t a1, struct s_145d93e80_1 *a2)
{
    struct s_145d93e80_32 *v1;
    uint8_t v2;
    struct s_145d93e80_33 *v3;

    v1 = (struct s_145d93e80_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = (struct s_145d93e80_33 *)sub_144e59150(v1->f0x9c_32);
        v2 = 2 - ((v3->f0x2b_8 & 8) == 0);
    }
    return v2;
}
