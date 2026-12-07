#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e96890.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/peds/peds_143e95670.h"

void sub_143e96890(uint32_t a1, uint8_t a2)
{
    struct s_143e96890_32 *v1;

    v1 = (struct s_143e96890_32 *)sub_141397390(a1);
    if (v1 != NULL && v1->f0x2b58_32 == 1) {
        v1->f0xb272_8 = (v1->f0xb272_8 & 0xbf) | (a2 << 6);
    }
    return;
}
