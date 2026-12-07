#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c8ae90.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

int32_t sub_144c8ae90(struct s_144c8ae90_0 *a1)
{
    struct s_144c8ae90_32 *v1;

    v1 = (struct s_144c8ae90_32 *)a1->f0x98_64;
    if (v1 == NULL) {
        return 5;
    }
    return (uint32_t)(v1->f0x10_16 != 3) << 1;
}
