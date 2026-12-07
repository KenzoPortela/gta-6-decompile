#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a7c30 *sub_142892280(void)
{
    struct class_1463a7c30 *v1;

    v1 = (struct class_1463a7c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1463a7c30;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
