#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145d405a0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_142de5b40.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

uint64_t sub_145d405a0(struct s_145d405a0_0 *a1)
{
    uint64_t v1, v4;
    v256_t v2;
    uint32_t v3;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    VCALL(a1, 1)(a1, &local_14);
    if (local_14 == 0xb965730a) {
        v1 = sub_144f97130(64);
        *(ptr_u *)v1 = (void *)&g_14670dcb0;
        *(uint128_u *)(v1 + 40) = 0;
        *(uint128_t *)(v1 + 16) = *(uint128_t *)((void *)a1 + 16);
        if (v1 != (uint64_t)a1) {
            sub_1450bc1b0(v1 + 32, a1->f0x28_64);
        }
        *(uint64_u *)(v1 + 48) = a1->f0x30_64;
    } else {
        VCALL(a1, 1)(a1, &local_18);
        if (local_18 == 0x3f5c56e2) {
            v1 = sub_144f97130(240);
            *(ptr_u *)v1 = (void *)&g_1463dacd0;
            memcpy(v1 + 16, (void *)a1 + 16, 148);
            *(uint128_u *)(v1 + 164) = *(uint128_u *)((void *)a1 + 164);
            v2 = *(v256_u *)((void *)a1 + 192);
            *(v256_u *)(v1 + 204) = *(v256_u *)((void *)a1 + 204);
            *(v256_u *)(v1 + 192) = v2;
        } else {
            VCALL(a1, 1)(a1, &local_1c);
            v3 = local_1c;
            v1 = sub_144f97130(8);
            if (v3 == 0x34566e9) {
                v4 = (uint64_t)&g_1463dacf0;
            } else {
                if (v1 == 0) {
                    return 0;
                }
                v4 = (uint64_t)&g_14670dcd0;
            }
            *(uint64_u *)v1 = v4;
        }
    }
    return v1;
}
