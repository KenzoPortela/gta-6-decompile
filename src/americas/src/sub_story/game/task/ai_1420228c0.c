#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420228c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68ed0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t sub_1420228c0(uint64_t a1, struct s_1420228c0_1 *a2, void *a3)
{
    struct s_1420228c0_32 *v1;

    v1 = (struct s_1420228c0_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
            *(uint32_u *)a3 = *(uint32_u *)(g_14615a1e0 + ((uint64_t)((uint32_t)sub_1403be420(a2->f0x120_64, a2, *(uint64_u *)(a2->f0x128_64 + 64) == 0) == 2) << 2));
        }
    }
    return 2;
}
