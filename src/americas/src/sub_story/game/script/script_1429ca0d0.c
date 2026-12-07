#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429ca0d0.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630ad80 *sub_1429ca0d0(void)
{
    struct class_14630ad80 *v1;

    v1 = (struct class_14630ad80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14630ad80;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        sub_1406c3bc0((void *)v1 + 24);
    }
    return v1;
}
