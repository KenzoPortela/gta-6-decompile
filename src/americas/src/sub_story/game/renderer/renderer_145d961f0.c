#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d961f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_141b2c990.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145d961f0(struct s_145d961f0_0 *a1, struct s_141b2c990_0 *a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    v2 = a1->f0x48_32;
    v3 = sub_144d9dab0(v1);
    if (v2 < 1) {
        return v3;
    }
    return sub_141b2c990(a2, 1, 1);
}
