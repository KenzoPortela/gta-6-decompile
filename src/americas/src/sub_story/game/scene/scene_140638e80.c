#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_140638e80(uint32_t a1)
{
    struct s_140638e80_32 *v1;
    uint8_t v2;

    v1 = (struct s_140638e80_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x544_32 == 10;
    }
    return v2;
}
