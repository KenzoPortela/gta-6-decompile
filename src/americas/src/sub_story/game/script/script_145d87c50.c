#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145d87c50.h"
#include "americas/src/sub_story/game/system/system_142044040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464fd850 *sub_145d87c50(void)
{
    struct class_1464fd850 *v1;

    v1 = (struct class_1464fd850 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464fd850;
        v1->f0x14_32 = 0;
    }
    return v1;
}
