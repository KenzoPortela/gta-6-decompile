#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ee0b80.h"
#include "americas/src/sub_story/game/text/text_141893b60.h"
#include "americas/src/sub_story/game/script/script_1436456d0.h"

void sub_145ee0b80(uint64_t a1, struct class_146483c80 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146483c80;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
