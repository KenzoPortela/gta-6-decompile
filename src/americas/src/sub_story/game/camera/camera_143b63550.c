#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b63550.h"
#include "americas/src/sub_story/game/script/script_1416a9b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652cee0 *sub_143b63550(void)
{
    struct class_14652cee0 *v1;

    v1 = (struct class_14652cee0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652cee0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}
