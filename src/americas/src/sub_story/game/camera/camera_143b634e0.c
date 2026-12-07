#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b634e0.h"
#include "americas/src/sub_story/game/script/script_1416a8150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652c840 *sub_143b634e0(void)
{
    struct class_14652c840 *v1;

    v1 = (struct class_14652c840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652c840;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
