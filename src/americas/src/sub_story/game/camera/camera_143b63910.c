#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b63910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652cce0 *sub_143b63910(void)
{
    struct class_14652cce0 *v1;

    v1 = (struct class_14652cce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652cce0;
        *(uint64_u *)((void *)v1 + 8) = 0x434800003f000000;
        *(uint64_u *)((void *)v1 + 16) = 0x4316000043480000;
        v1->f0x18_32 = 0;
    }
    return v1;
}
