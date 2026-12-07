#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe41d0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/control/control_141218c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void *sub_141fe41d0(void)
{
    struct s_141fe41d0_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_147ed0840;
    if (v1 == NULL) {
        v1 = (struct s_141fe41d0_32 *)sub_144f97130(48);
        v2 = (void *)v1 + 16;
        v3 = *(uint32_u *)(*(uint64_u *)&g_149e40e40 + 12);
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        *(uint128_u *)v2 = 0;
        v1->f0x20_32 = 0;
        sub_145520620(v2, v3);
        v1->f0x24_32 = v3;
        *(ptr_u *)&g_147ed0840 = v1;
        v1->f0x28_64 = (uint64_t)&g_147ed0820;
    }
    return (void *)v1;
}
