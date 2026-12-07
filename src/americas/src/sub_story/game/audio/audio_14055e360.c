#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14055e360.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14055e360(struct s_14055e360_0 *a1, void *a2)
{
    struct s_140004b40_0 *v1;

    sub_140004b40(&g_14929c490);
    v1 = (struct s_140004b40_0 *)VCALL(a1, 11)(a1);
    sub_140004b40(v1);
    if (a1->f0x101c_32 != a1->f0x1018_32 * 95 / 100 && a1->f0x814_32 != a1->f0x810_32) {
        VCALL(a1, 7)(a1, a2);
    }
    sub_144d9dab0(v1);
    return sub_144d9dab0(&g_14929c490);
}
