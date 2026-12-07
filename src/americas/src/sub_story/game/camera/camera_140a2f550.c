#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a2f550.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t sub_140a2f550(uint32_t a1)
{
    struct s_140a2f550_32 *v1;
    struct s_140a2f550_33 *v2;

    v1 = (struct s_140a2f550_32 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140a2f550_33 *)v1->f0x10b8_64;
        if (v2 != NULL) {
            return sub_1404d8aa0(v2->f0x14_32);
        }
    }
    return 0;
}
