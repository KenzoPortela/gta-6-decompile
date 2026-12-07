#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143735a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ee180 *sub_143735a70(void)
{
    struct class_1464ee180 *v1;

    v1 = (struct class_1464ee180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->f0x14_32 = 0;
        v1->vt = (void *)&g_1464ee180;
    }
    return v1;
}
