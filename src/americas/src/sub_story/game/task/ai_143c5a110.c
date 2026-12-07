#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c5a110.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e00.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_143c5a110(struct s_143c5a110_0 *a1, struct s_143c5a110_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_143c5a110_35 *v2;
    struct s_143c5a110_36 *v3;

    v1 = (void *)a5;
    *(uint8_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    *(uint128_t *)v1 = 0;
    if (a2->f0x1e_16 == 0) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(a1->f0x360_64 + 32) + 612)) != 0) {
        v2 = (struct s_143c5a110_35 *)sub_14540d1f0(*(uint32_u *)(a2->f0x0_64 + 32));
        if (v2 != NULL) {
            v3 = (struct s_143c5a110_36 *)v2->f0x20_64;
            if (v3 != NULL) {
                if ((v3->f0x9a_8 & 0x7f) == 2) {
                    return;
                }
            }
        }
    }
    *(uint8_t *)a3 = 1;
    *(uint128_t *)a4 = *(uint128_t *)a2->f0x0_64;
    *(uint128_t *)v1 = *(uint128_t *)(a2->f0x0_64 + 16);
    return;
}
