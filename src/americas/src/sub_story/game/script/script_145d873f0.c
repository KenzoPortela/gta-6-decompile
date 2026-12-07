#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145d873f0.h"
#include "americas/src/sub_story/game/script/script_140c28f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ffe30 *sub_145d873f0(void)
{
    struct class_1464ffe30 *v1;

    v1 = (struct class_1464ffe30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464ffe30;
        v1->f0x18_32 = 0;
    }
    return v1;
}
