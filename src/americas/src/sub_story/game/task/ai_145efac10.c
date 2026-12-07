#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145efac10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145efac10(struct s_145efac10_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v10;
    uint32_t v3;
    void *v7, *v8;
    v256_t v9;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        v5 = a1->f0x8_64 + 16;
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_146188928;
                v8 = (void *)(v5 + v6);
                *(uint32_u *)(v7 + 8) = *(uint32_u *)(v8 - 8);
                *(uint8_t *)(v7 + 12) = *(uint8_t *)(v8 - 4);
                *(ptr_u *)v7 = (void *)&g_1462f8c70;
                v9 = *(v256_u *)(v8 + 20);
                *(v256_u *)(v7 + 16) = *(v256_u *)v8;
                *(v256_u *)(v7 + 36) = v9;
            }
            v6 = v6 + 80;
        } while (v4 != v6);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
