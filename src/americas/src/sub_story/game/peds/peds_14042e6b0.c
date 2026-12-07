#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042e6b0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"

int8_t sub_14042e6b0(uint32_t a1)
{
    uint8_t v1;
    struct s_14042e6b0_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x40000 || *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 16) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe000;
        v1 = v2->f0x100_64 != 0;
    }
    return v1;
}
