#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

void sub_1400c0340(void *a1, uint32_t a2)
{
    struct s_1400c0340_32 *v1;
    uint32_t v2;

    v1 = (struct s_1400c0340_32 *)sub_144db7b80(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x20_64 + 536);
    }
    *(uint32_u *)a1 = v2;
    return;
}
