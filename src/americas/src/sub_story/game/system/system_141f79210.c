#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f79210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71dd0.h"

void sub_141f79210(struct s_141f79210_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    if (a2 != 0) {
        sub_140a71dd0(a1->f0x8_64, a2, a3, a4, v1, 0);
    }
    return;
}
