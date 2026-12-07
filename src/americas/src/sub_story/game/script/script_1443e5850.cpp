#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1443e5850.h"
#include "americas/src/sub_story/game/script/script_141834350.h"
#include "americas/src/sub_story/game/audio/audio_1420dc840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466216d0 *sub_1443e5850(void)
{
    struct class_1466216d0 *v1;

    v1 = (struct class_1466216d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_1466216d0_vtbl *)((void *)&g_1466216d0));
        ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)v1 + 32)))->ctor();
        ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)v1 + 72)))->ctor();
    }
    return v1;
}
