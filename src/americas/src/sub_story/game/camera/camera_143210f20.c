#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210f20.h"
#include "americas/src/sub_story/game/script/script_1416a4bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463da678 *sub_143210f20(void)
{
    struct class_1463da678 *v1;

    v1 = (struct class_1463da678 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463da678;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
