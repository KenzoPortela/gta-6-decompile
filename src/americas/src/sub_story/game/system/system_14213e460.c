#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14213e460.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/camera/camera_1451cc360.h"

int8_t sub_14213e460(void *a1, struct s_14213e460_1 *a2)
{
    struct s_14213e460_32 *v1;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    sub_1451cc360(v1->f0x20_64, v1->f0x28_32, a2->f0x28_32, a2->f0x20_64);
    return 1;
}
