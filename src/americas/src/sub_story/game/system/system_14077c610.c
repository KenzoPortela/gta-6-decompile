#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14077c610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14077bb40.h"

void sub_14077c610(struct s_14077c610_0 *a1, uint8_t a2)
{
    uint32_t v1;

    a1->f0x30_8 = a2;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x3c_32 = v1;
    return;
}
