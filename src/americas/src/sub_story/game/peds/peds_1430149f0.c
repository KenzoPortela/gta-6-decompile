#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430149f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/network/network_145b85860.h"

void sub_1430149f0(struct s_145b85b20_0 *a1, uint32_t a2, struct s_145351df0_0 *a3)
{
    struct s_1430149f0_32 *v1;
    uint64_t v2, v5, v6;
    int32_t v3;
    void *v4;
    struct s_145351df0_0 *v7;
    struct s_145351df0_0 *v8;
    int64_t v9;

    v1 = (struct s_1430149f0_32 *)sub_145b85b20(a1, a2);
    v2 = sub_145351dc0(a3, 1970);
    v3 = v1->f0x250_32;
    v4 = (void *)v1 + 528;
    if (v3 != 2) {
        v1->f0x250_32 = v3 + 1;
        if (v3 < 1) {
            v5 = (uint32_t)v3;
            v6 = (uint32_t)v5;
            *(v256_u *)(v4 + (v6 << 5)) = *(v256_u *)a3;
            return;
        }
        v7 = (void *)v1 + ((uint64_t)(uint32_t)v3 << 5) + 496;
        v5 = (uint32_t)v3;
        for (;;) {
            if ((int32_t)v2 >= (int32_t)sub_145351dc0(v7, 1970)) {
                v6 = (uint32_t)v5;
                *(v256_u *)(v4 + (v6 << 5)) = *(v256_u *)a3;
                return;
            }
            *(v256_u *)((void *)v7 + 32) = *(v256_u *)v7;
            if (v5 > 1) {
                v7 = (void *)v7 - 32;
                v5 = v5 - 1;
            } else {
                break;
            }
        }
        v5 = 0;
        v6 = (uint32_t)v5;
    } else {
        if ((int32_t)v2 <= (int32_t)sub_145351dc0(v4, 1970)) {
            return;
        }
        v8 = (void *)v1 + 560;
        v9 = 0;
        do {
            if ((int32_t)v2 <= (int32_t)sub_145351dc0(v8, 1970)) break;
            v9 = v9 + 1;
            *(v256_u *)((void *)v8 - 32) = *(v256_u *)v8;
            v8 = (void *)v8 + 32;
        } while (v9 < (int64_t)(int32_t)v1->f0x250_32 - 1);
        v6 = (uint32_t)v9;
    }
    *(v256_u *)(v4 + (v6 << 5)) = *(v256_u *)a3;
    return;
}
