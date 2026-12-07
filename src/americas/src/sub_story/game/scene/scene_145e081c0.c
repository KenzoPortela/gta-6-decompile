#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e081c0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"

int8_t class_1465d6290__vf4(uint64_t a1, struct s_145e081c0_1 *a2)
{
    struct s_145e081c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_145e081c0_32 *)sub_140a7bac0(a2->f0x90_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x66_8 & 8) >> 3;
    }
    return v2;
}
