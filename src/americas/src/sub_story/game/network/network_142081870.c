#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142081870.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"

void sub_142081870(struct s_142081870_0 *a1)
{
    struct s_142081870_32 *v1, *v3;
    void *v2, *v4;

    v1 = (struct s_142081870_32 *)a1->f0x0_64;
    if (v1->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)sub_144f4e390(v1, 3) == 0) {
        v2 = (void *)a1->f0x8_64;
        VCALL(v2, 60)(v2, 3, 0, 0);
        v3 = (struct s_142081870_32 *)a1->f0x0_64;
        if ((v3->f0xb4_32 & 0x3e) == 14 && (v3->f0x31_8 & 2) == 0) {
            v4 = (void *)a1->f0x8_64;
            VCALL(v4, 41)(v4, 1, 1, 1); return;
        }
    }
    return;
}
