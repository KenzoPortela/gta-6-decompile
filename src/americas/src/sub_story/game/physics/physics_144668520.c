#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144668520.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_144668520(uint32_t a1)
{
    struct s_144668520_32 *v1;
    uint32_t v2;

    v1 = (struct s_144668520_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x550_32 >> 31;
    }
    return v2;
}
