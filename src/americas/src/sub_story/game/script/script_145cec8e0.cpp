#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cec8e0.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/script/script_1416aa380.h"
#include "americas/src/sub_story/game/audio/audio_1418c0fd0.h"

void sub_145cec8e0(uint64_t a1, struct class_14632bb80 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14632bb80_vtbl *)((void *)&g_14632bb80));
        ((struct class_1463536a0 *)((struct class_1463536a0 *)((uint64_t)a2 + 16)))->ctor();
        a2->f0x258_64 = 0;
        a2->f0x260_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 576) = 0;
    }
    return;
}
