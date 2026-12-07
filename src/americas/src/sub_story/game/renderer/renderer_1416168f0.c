#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416168f0.h"
#include "americas/src/sub_story/game/network/network_141630dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574cd70.h"

void sub_1416168f0(void *a1, uint8_t a2, struct s_141630dc0_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_14574cd70(a1, a3);
    }
    sub_141630dc0(a1, a3); return;
}
