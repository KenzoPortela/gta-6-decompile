#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143734ce0.h"
#include "americas/src/sub_story/game/network/network_141a4f8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ee3c0 *sub_143734ce0(void)
{
    struct class_1464ee3c0 *v1;

    v1 = (struct class_1464ee3c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464ee3c0;
        v1->f0x10_32 = 0;
        v1->f0x2c_64 = 0;
        v1->f0x5c_32 = 0;
    }
    return v1;
}
