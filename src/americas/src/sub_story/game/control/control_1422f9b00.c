#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f9b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"

void sub_1422f9b00(struct s_1422f9b00_0 *a1, uint8_t a2)
{
    if (a1->f0x48_8 != a2) {
        a1->f0x48_8 = a2;
        sub_141a3f260(a1, (void *)a1 + 72); return;
    }
    return;
}
