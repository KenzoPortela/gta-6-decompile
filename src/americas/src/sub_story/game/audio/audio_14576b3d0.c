#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14576b3d0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f32ff0.h"

uint64_t sub_14576b3d0(uint32_t a1)
{
    return sub_14576b3e0(a1);
}

uint64_t sub_14576b3e0(uint32_t a1)
{
    uint16_t v1;
    struct s_14576b3e0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 51) << 1));
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14abbeee8;
        v3 = v2->f0x330_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 408);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x338_64);
        }
    }
    return v1;
}
