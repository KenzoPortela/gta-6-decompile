#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145544980.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145544980(struct s_145544980_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v7;
    uint64_t v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 11) {
            v3 = v1;
            v4 = (void *)a1 + 16;
        } else {
            v4 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
            v3 = a1->f0x4_32;
        }
        if (v3 != 0) {
            memcpy(v4, a1->f0x8_64, (uint64_t)v3 << 4);
        }
        v5 = (void *)a1->f0x8_64;
        if (((v5 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v5)) == 0) {
            sub_144d9c130(v5);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v2;
        v6 = a1->f0x4_32;
    } else {
        v6 = v1;
        v4 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v6 + 1;
    v7 = v4 + ((uint64_t)(uint32_t)v6 << 4);
    if (v4 != NULL) {
        *(uint64_u *)v7 = 0xbf800000;
        *(uint32_u *)(v7 + 8) = 0;
        *(uint16_u *)(v7 + 12) = 0xffff;
    }
    return v7;
}
