#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203f2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141093370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488570 *sub_14203f2f0(void)
{
    struct class_146488570 *v1;

    v1 = (struct class_146488570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146488570;
        v1->f0x8_64 = 0;
    }
    return v1;
}
