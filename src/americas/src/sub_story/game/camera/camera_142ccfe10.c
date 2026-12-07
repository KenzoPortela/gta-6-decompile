#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142ccfe10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146361b80 *sub_142ccfe10(void)
{
    struct class_146361b80 *v1;

    v1 = (struct class_146361b80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146361b80;
        v1->f0x8_32 = 0;
    }
    return v1;
}
