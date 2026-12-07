#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362f620.h"
#include "americas/src/sub_story/game/animation/animation_142283810.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_145487a70.h"

void *sub_14362f620(void *a1, uint64_t a2, struct s_14362f620_2 *a3, uint64_t a4)
{
    uint16_t v1, v3, v7;
    uint64_t v2, v5, v8;
    struct s_14362f620_32 *v4;
    void *v6, *v9;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[258];

    v1 = a3->f0x178_16;
    local_150 = a4;
    local_158 = (uint64_t)a1;
    if (v1 == 0) {
        return (void *)a3 + 32;
    }
    if (a2 == 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a3->f0x170_64 + (v2 << 3));
            if (v4->f0x158_16 == 0) goto continue_b12;
            v5 = local_158;
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            v6 = (void *)v4 + 336;
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_148, 0, v5);
            if ((uint8_t)sub_145487a70(v6, local_148, 0) != 0) {
                *(uint32_u *)local_150 = v2;
                return (void *)v4;
            }
            v3 = a3->f0x178_16;
        continue_b12:
            v2 = v2 + 1;
            if (v2 >= v3) {
                return (void *)a3 + 32;
            }
        }
    }
    v2 = 0;
    v7 = v1;
    do {
        v4 = *(ptr_u *)(a3->f0x170_64 + (v2 << 3));
        if (v4->f0x158_16 == 0) goto continue_b6;
        v8 = local_158;
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        v9 = (void *)v4 + 336;
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_148, 0, v8);
        sub_144ed0120(local_148, 1, a2);
        if ((uint8_t)sub_145487a70(v9, local_148, 0) != 0) {
            *(uint32_u *)local_150 = v2;
            return (void *)v4;
        }
        v7 = a3->f0x178_16;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v7);
    return (void *)a3 + 32;
}
