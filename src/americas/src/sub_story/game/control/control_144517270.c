#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31490.h"

void sub_144517270(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_144517270_32 *v1;
    uint32_t v2;

    v1 = (struct s_144517270_32 *)sub_142b31490(a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}
