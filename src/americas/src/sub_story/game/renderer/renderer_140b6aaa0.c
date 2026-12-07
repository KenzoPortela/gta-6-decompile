#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6aaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void *sub_140b6aaa0(struct s_144f3ef00_1 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_80[48];
    uint8_t local_50[48];

    sub_144f3ef00(local_80, a1);
    sub_1400b2e00(local_80, local_50, a2, 1, 1);
    v1 = sub_144f3f090(local_50);
    if (*(uint64_u *)v1 == 0) {
        sub_144f3ef00(local_80, a1);
        sub_1400b2e00(local_80, local_50, a2, 1, 0);
        v2 = sub_144f3f090(local_50);
        v3 = *(uint64_u *)v2;
        v1 = v3 == 0 ? v3 : v2;
    }
    return (void *)v1;
}
