#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514930.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"

int32_t sub_144514930(uint32_t a1, uint32_t a2)
{
    struct s_144514930_32 *v1;

    v1 = (struct s_144514930_32 *)sub_1401a3430(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1402f4220(v1->f0x4c_32, v1->f0x50_64, a1);
}
