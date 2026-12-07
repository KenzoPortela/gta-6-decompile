#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14410e4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/network/network_1407df480.h"

uint64_t sub_14410e4b0(struct s_14410e4b0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_14410e4b0_32 *v3;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 25) << 1));
    if (v2 != 0xffff) {
        v3 = *(ptr_u *)&g_14abbeee8;
        v4 = v3->f0x190_64;
        if (v4 != 0) {
            v5 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 200);
            return VCALL(v5, 2)(v5, v1, v4 + v2 * v3->f0x198_64);
        }
    }
    return v2;
}
