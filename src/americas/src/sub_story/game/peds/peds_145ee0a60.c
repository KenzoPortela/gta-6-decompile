#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ee0a60.h"
#include "americas/src/sub_story/game/text/text_14152d470.h"
#include "americas/src/sub_story/game/script/script_143643790.h"

void sub_145ee0a60(uint64_t a1, struct class_14647dd80 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_14647dd80;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
