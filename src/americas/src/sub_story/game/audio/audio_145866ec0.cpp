#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145866ec0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b6c180.h"
#include "americas/src/sub_story/game/audio/audio_14211f070.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/frontend/frontend_144bf9c50.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_1453cf6b0.h"

uint64_t class_1466826f0::vf5(uint128_t a2, uint64_t a3)
{
    sub_141b6c1d0(((struct class_146682670 *)(this)), a2, a3);
    sub_145866f80(((struct s_1407aba20_0 *)(this->f0xe0_64)), 1);
    sub_145866f10(((struct s_1407aba20_0 *)(this->f0xe0_64)), 1);
    return sub_1407aba20(((struct s_1407aba20_0 *)(this->f0xe0_64)), a2);
}

void sub_145866f10(struct s_145866f10_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_145866f10_32 *v3;
    uint32_t local_1c;

    v1 = a1->f0x1_8 >> 6;
    if (v1 != 2) {
        sub_144dd3330(((void *)(a1->f0x26_32)), &local_1c);
        v2 = ((uint64_t)(sub_14211f070(local_1c)));
        if (v2 != 0) {
            v3 = (struct s_145866f10_32 *)sub_1453cf6b0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((void *)(v2)));
            if (v3 != NULL) {
                sub_142460af0(((struct s_1401cb630_33 *)(v3->f0x360_64)), v1 == a2); return;
            }
        }
    }
    return;
}

void sub_145866f80(struct s_145866f80_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_145866f80_32 *v3;
    uint32_t local_1c;

    v1 = (a1->f0x1_8 >> 4) & 3;
    if (v1 != 2) {
        sub_144dd3330(((void *)(a1->f0x26_32)), &local_1c);
        v2 = ((uint64_t)(sub_14211f070(local_1c)));
        if (v2 != 0) {
            v3 = (struct s_145866f80_32 *)sub_1453cf6b0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((void *)(v2)));
            if (v3 != NULL) {
                sub_142460ab0(((struct s_1401cb630_33 *)(v3->f0x360_64)), v1 == a2); return;
            }
        }
    }
    return;
}
