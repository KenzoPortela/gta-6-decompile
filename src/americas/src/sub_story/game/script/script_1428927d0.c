#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428927d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a7800 *sub_1428927d0(void)
{
    struct class_1463a7800 *v1;

    v1 = (struct class_1463a7800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463a7800;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
