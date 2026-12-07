#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145cec5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/script/script_1416a6640.h"

void sub_145cec5b0(uint64_t a1, struct class_1463236b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463236b0;
        sub_141680630((void *)a2 + 16);
        a2->f0xf0_64 = 0;
        a2->f0xf8_32 = 0;
        a2->f0x100_64 = 0;
        a2->f0x108_32 = 0;
    }
    return;
}
