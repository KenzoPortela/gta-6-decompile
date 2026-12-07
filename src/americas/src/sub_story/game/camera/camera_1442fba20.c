#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442fba20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d4ee0 *sub_1442fba20(void)
{
    struct class_1465d4ee0 *v1;

    v1 = (struct class_1465d4ee0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d4ee0;
    }
    return v1;
}
