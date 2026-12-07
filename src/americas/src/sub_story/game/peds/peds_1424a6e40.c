#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a6e40.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf00.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

void sub_1424a6e40(uint32_t a1)
{
    struct s_1424a6e40_32 *v1;

    v1 = (struct s_1424a6e40_32 *)sub_144dd1230(a1);
    if (v1 != NULL && (v1->f0x10_8 & 1) != 0 && v1->f0x14_32 != 0) {
        if (v1->f0x18_f32 > -100000000.0f) {
            sub_14327bf00(); return;
        }
    }
    return;
}
