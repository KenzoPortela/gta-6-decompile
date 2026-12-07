#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1442f84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d52c0 *sub_1442f84d0(void)
{
    struct class_1465d52c0 *v1;

    v1 = (struct class_1465d52c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d52c0;
        sub_1407f31c0((void *)v1 + 16);
    }
    return v1;
}
