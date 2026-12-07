#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145180c30.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"

int32_t sub_145180c30(void)
{
    struct s_145180c30_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145180c30_32 *)&g_14ab76160;
    v2 = 0xffffffff;
    do {
        v1 = (struct s_145180c30_32 *)v1->f0x108_64;
        v3 = v2 + 1;
        v2 = v3;
    } while ((void *)v1 != &g_14ab76270);
    return v3;
}
