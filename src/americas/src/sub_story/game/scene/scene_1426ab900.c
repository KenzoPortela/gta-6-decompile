#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426ab900.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/scene/scene_141331fb0.h"

int32_t sub_1426ab900(struct s_1426ab900_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    void *v3, *v5;
    int64_t v4;
    v256_t v6, v7;

    v1 = a1->f0x28c_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1 + 8;
        v4 = 0;
        v2 = v1;
        do {
            v5 = *(ptr_u *)(v3 + ((uint32_t)*(uint16_u *)((void *)a1 + (v4 << 1) + 588) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v2 = a1->f0x28c_32;
            }
            v4 = v4 + 1;
        } while (v4 < (int32_t)v2);
    }
    v6 = *(v256_t *)&g_14615c000;
    v7 = *(v256_t *)&g_146161720;
    a1->f0x28c_32 = 0;
    *(v256_u *)((void *)a1 + 520) = v6;
    *(v256_u *)((void *)a1 + 552) = v7;
    a1->f0x248_16 = 32;
    return v2;
}
