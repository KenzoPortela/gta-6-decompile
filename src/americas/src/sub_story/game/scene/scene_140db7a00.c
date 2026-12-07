#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140db7a00.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"

int8_t class_1465d6b30__vf4(uint64_t a1, struct s_140db7a00_1 *a2)
{
    struct s_140a7bac0_0 *v1;
    struct s_140db7a00_32 *v2;
    uint32_t v3;
    uint8_t v4;
    struct s_140db7a00_33 *v5;

    v1 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    v2 = (struct s_140db7a00_32 *)sub_140a7bac0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x70_32 - 3;
        v4 = v3 < 2;
    } else {
        v5 = (struct s_140db7a00_33 *)sub_140db7a60(v1);
        if (v5 != NULL) {
            if (v5->f0x58_f32 > 0.0f) {
                return v5->f0x30_32 != 2;
            }
        }
        v4 = 0;
    }
    return v4;
}
