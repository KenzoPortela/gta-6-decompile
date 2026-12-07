#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143828140.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"

int8_t sub_143828140(uint32_t a1)
{
    struct s_143828140_32 *v1;
    uint8_t v2;

    v1 = (struct s_143828140_32 *)sub_145148c90(a1);
    if (v1 == NULL || v1->f0x310_64 == 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x344_f32 >= 1.0f;
    }
    return v2;
}
