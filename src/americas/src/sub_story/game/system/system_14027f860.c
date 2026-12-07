#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"

void sub_14027f860(struct s_14027f860_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        if (*(uint32_u *)(v1 - 4) == a2) {
            return;
        }
        sub_144de8220(a1);
    }
    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_14254d3f0(a2) == 0) {
        return;
    }
    sub_140212360(a1, a2);
    a1->f0x8_8 = 1;
    return;
}
