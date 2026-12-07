#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d650f0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6da0.h"

void sub_141d650f0(struct s_141d650f0_0 *a1, uint8_t a2)
{
    struct s_145bb6da0_0 *v1;

    v1 = (struct s_145bb6da0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_145bb6da0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    a1->f0x0_64 = 0;
    *(uint8_t *)*(uint64_u *)&g_147bb4f20 = 0;
    if (a2 != 0) {
        a1->f0x10_8 = 0;
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    sub_14292fe50(a1, 0, 0); return;
}
