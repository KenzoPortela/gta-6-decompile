#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a8d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146598780 *sub_1420a8d30(void)
{
    struct class_146598780 *v1;

    v1 = (struct class_146598780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146598780;
    }
    return v1;
}
