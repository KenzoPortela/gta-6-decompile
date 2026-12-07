#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b61a70.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void *sub_145b61a70(struct s_1412b2e90_0 *a1, int32_t a2)
{
    uint64_t v1;
    struct s_145b61a70_33 *v2;
    struct s_145b61a70_34 *v3;
    void *v4;

    v1 = sub_1412b2e90(a1, (uint32_t)a2) + 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        return (void *)v2;
    }
    v2 = (struct s_145b61a70_33 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1499aac80;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v4 = (void *)v2 + 16;
        *(uint128_u *)v4 = 0;
        if (v3 != NULL) {
            sub_145520620(v4, v3->f0xc_32);
        }
    }
    *(ptr_u *)v1 = v2;
    return (void *)v2;
}
