#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455837e0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"

void sub_1455837e0(struct s_1455837e0_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;

    if (a3 < 3) {
        if (a3 >= 1) {
            a1->f0x0_64 = sub_144e51ee0(a2);
            a1->f0x8_8 = a3 == 2;
            return;
        }
        v1 = VCALL(a2, 16)(a2);
    } else {
        v1 = sub_144e51ed0(a2);
    }
    a1->f0x0_64 = v1;
    a1->f0x8_8 = 0;
    return;
}
