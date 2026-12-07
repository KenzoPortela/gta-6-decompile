#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b6e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b730.h"

void sub_140f6b6e0(struct s_140f6b730_0 *a1, void *a2, struct s_140f6b6e0_2 *a3)
{
    uint8_t v1;
    struct s_140f6b6e0_32 *v2;
    struct s_140f6b6e0_33 *v3;

    if ((a3->f0x0_32 & 0x1f) != 12) {
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return;
    }
    v2 = (struct s_140f6b6e0_32 *)a3->f0x10_64;
    if (v2 != NULL) {
        v3 = (struct s_140f6b6e0_33 *)v2->f0x28_64;
        if ((v3->f0x88_8 & 0x20) != 0 || v3->f0x90_32 == 23) {
            sub_140f6b730(a1, a3);
            v1 = 1;
            *(uint8_t *)a2 = v1;
            return;
        }
    }
    v1 = 0;
    *(uint8_t *)a2 = v1;
    return;
}
