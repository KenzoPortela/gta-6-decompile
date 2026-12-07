#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144be1260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_144be1260(struct s_144be1260_0 *a1, uint8_t a2)
{
    struct s_144be1260_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be1260_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x174_32 = (v1->f0x174_32 & 0xfffffdff) | ((uint32_t)a2 << 9);
        }
    }
    return;
}
