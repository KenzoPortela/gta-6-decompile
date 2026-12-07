#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f6c70.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b1d0.h"

struct class_1465d56d0 *sub_1442f6c70(void)
{
    struct class_1465d56d0 *v1;

    v1 = (struct class_1465d56d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt = (void *)&g_1465d56d0;
        sub_145a8b1d0((void *)v1 + 8);
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x30_8 = 1;
    }
    return v1;
}
