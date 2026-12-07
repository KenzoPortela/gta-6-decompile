#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034c3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"

int8_t sub_14034c3d0(struct s_14034c3d0_0 *a1)
{
    return sub_14034c3e0(a1->f0x9c_32);
}

int8_t sub_14034c3e0(uint32_t a1)
{
    uint8_t v1;
    struct s_14034c3e0_32 *v2;

    if ((a1 & 0x3e0000) != 0x40000 || *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 37) << 1)) == 0xffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe000;
        v1 = v2->f0x250_64 != 0;
    }
    return v1;
}
