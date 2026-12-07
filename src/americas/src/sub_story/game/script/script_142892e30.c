#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a79e0 *sub_142892e30(void)
{
    struct class_1463a79e0 *v1;

    v1 = (struct class_1463a79e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463a79e0;
        v1->f0x8_8 = 0;
        v1->f0xc_32 = 0;
    }
    return v1;
}
