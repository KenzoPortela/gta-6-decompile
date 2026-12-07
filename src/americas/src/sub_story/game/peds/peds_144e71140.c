#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e71140.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144e71140(struct s_144e71140_0 *a1, uint32_t a2)
{
    void *v1, *v9;
    int32_t v2, v3, v4, v5, v6;
    uint64_t v7;
    struct s_144e71140_32 *v8;

    v1 = (void *)a1 + 1808;
    sub_140004b40(v1);
    v2 = a1->f0x19f8_32;
    if (v2 < 1) {
        return sub_144d9dab0(v1);
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = v3 + 1;
        v6 = a1->f0x19f4_32 + v5;
        v7 = (int64_t)v6 * 458129845;
        v8 = *(ptr_u *)*(uint64_u *)((void *)a1 + ((int64_t)(int32_t)(v6 - ((uint32_t)((int64_t)v7 >> 37) + (uint32_t)(v7 >> 63)) * 300) << 3) + 4240);
        if (v8->f0x8_32 == a2) {
            v9 = (void *)v8 + 16;
            sub_140004b40(v9);
            VCALL(v8, 4)(v8);
            sub_144d9dab0(v9);
            v4 = a1->f0x19f8_32;
        }
        v3 = v5;
    } while (v3 < v4);
    return sub_144d9dab0(v1);
}
