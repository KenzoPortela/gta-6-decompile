#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144613680.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

int32_t class_1466499f0__vf4(uint64_t a1)
{
    struct s_144613680_32 *v1;

    v1 = (struct s_144613680_32 *)sub_144e6be00();
    if (v1 != NULL) {
        if ((uint8_t)sub_140005970((a1 & 0xffffffffffffff00) | v1->f0x434_8) != 0) {
            return sub_140299090(v1->f0x2d0_64);
        }
    }
    return 0;
}
