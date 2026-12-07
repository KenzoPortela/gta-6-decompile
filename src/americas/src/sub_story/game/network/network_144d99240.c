#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d99240.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t sub_144d99240(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_14526f780(a1);
    if (v1 != 0) {
        v1 = sub_141023060(sub_145451dc0(v1), 0xe5610349, 0, 0, 5);
    }
    return v1;
}
