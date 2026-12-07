#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ea560.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"

void sub_1456ea560(uint32_t a1)
{
    struct s_1456ea560_32 *v1;

    v1 = (struct s_1456ea560_32 *)sub_144dd1230(a1);
    if (v1 != NULL && (v1->f0x10_8 & 1) != 0 && v1->f0x14_32 != 0) {
        if (v1->f0x18_f32 > -100000000.0f) {
            sub_1456ea5a0(); return;
        }
    }
    return;
}

void sub_1456ea5a0(void)
{
    sub_14533ad50();
    return;
}
