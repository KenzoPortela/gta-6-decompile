#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141abfa70.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"

int32_t sub_141abfa70(uint32_t a1, struct s_143a19bd0_2 *a2)
{
    struct s_141abfa70_32 *v1;

    v1 = (struct s_141abfa70_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143a19bd0(v1->f0x4d8_64, v1->f0x4e0_64, a2);
}
