#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145232ac0.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"

void sub_145232ac0(struct class_1465a9710 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_1c;

    sub_140397be0(a1, &local_1c, (uint8_t)a2);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 112;
        if (v1 != *(uint32_u *)v2) {
            *(uint32_u *)v2 = v1;
            sub_140397fb0(a1, a2); return;
        }
    }
    return;
}
