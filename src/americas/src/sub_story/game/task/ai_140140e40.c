#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/task/ai_14556d870.h"

void sub_140140e40(struct s_140140e40_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_142ba2590_0 *v1;
    struct s_14556d870_0 *v2;
    uint32_t v3;
    v256_t v4, v5;
    uint64_t v6;
    uint8_t local_98[48];
    uint8_t local_68[80];

    *(uint64_u *)local_68 = 0x7fc000007fc00000;
    *(uint64_u *)&local_68[8] = 0x7fc000007fc00000;
    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[24] = 0x3f80000000000000;
    *(uint128_t *)&local_68[32] = 0;
    *(uint128_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[60] = 17;
    v1 = *(ptr_u *)*(uint64_u *)(a1->f0xc0_64 + 8);
    *(uint32_u *)&local_68[52] = a2;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
    *(uint128_t *)&local_98[16] = 0;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    if ((uint8_t)sub_142ba2590(v1, a2, local_68, 1, local_98, 0, 0, 0) == 0) {
        return;
    }
    *(uint32_u *)&local_68[60] = a3;
    if ((int32_t)a3 > 3) {
        if (a3 > 5) {
            if (a3 > 8) {
                return;
            }
            v2 = (void *)a1 + 584;
        } else {
            v2 = (void *)a1 + 600;
        }
    } else {
        v2 = (void *)a1 + 424;
    }
    sub_14556d870(v2, local_98, &local_68[52]);
    v3 = *(uint32_u *)&local_98[12];
    v4 = *(v256_u *)local_68;
    v5 = *(v256_u *)&local_68[32];
    v6 = (v3 & 0xf) * 96 + ((uint64_t)(v3 >> 4) * 1552 + *(uint64_u *)local_98);
    *(v256_u *)(v6 + 80) = *(v256_u *)&local_68[48];
    *(v256_u *)(v6 + 64) = v5;
    *(v256_u *)(v6 + 32) = v4;
    return;
}
