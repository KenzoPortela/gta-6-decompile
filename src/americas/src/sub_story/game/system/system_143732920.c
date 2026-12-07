#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143732920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464eed60 *sub_143732920(void)
{
    struct class_1464eed60 *v1;

    v1 = (struct class_1464eed60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464eed60;
    }
    return v1;
}
