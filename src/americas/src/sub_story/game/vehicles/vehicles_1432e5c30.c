#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_1432e5c30(void *a1, uint32_t a2)
{
    struct s_1457e7940_0 *v1;
    uint64_t v2, v3, v4;

    v1 = a1 + 32;
    v2 = (uint64_t)a2 * 112;
    do {
        sub_1457e7940(v1);
        if (*(uint16_u *)((void *)v1 - 6) != 0) {
            v3 = *(uint64_u *)((void *)v1 - 16);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (*(uint16_u *)((void *)v1 - 22) == 0) goto continue_b7;
        v4 = *(uint64_u *)((void *)v1 - 32);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b7:
        v1 = (void *)v1 + 112;
        v2 = v2 - 112;
    } while (v2 != 0);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
