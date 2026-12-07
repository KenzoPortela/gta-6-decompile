#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892570.h"
#include "americas/src/sub_story/game/script/script_1428920d0.h"
#include "americas/src/sub_story/game/script/script_142892180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a7e00 *sub_142892570(void)
{
    struct class_1463a7e00 *v1;

    v1 = (struct class_1463a7e00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463a7e00;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
