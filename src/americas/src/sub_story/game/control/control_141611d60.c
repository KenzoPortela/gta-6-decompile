#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141611d60.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/network/network_141611d80.h"

void sub_141611d60(struct s_141611d60_0 *a1, uint8_t a2)
{
    if (a1->f0x14_8 != a2) {
        sub_141611d80(a1);
        a1->f0x14_8 = a2;
    }
    return;
}
