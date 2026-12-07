#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140529ca0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140529ca0(struct s_140529ce0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = sub_140529ce0(a1);
    sub_144d9dab0(v1);
    return v2;
}

int8_t sub_140529ce0(struct s_140529ce0_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v1 << 4;
        v5 = 0;
        v2 = 0;
        do {
            v2 = v2 + ((*(uint8_t *)(v3 + v5 + 8) & 2) == 0);
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    return v2 >= a1->f0x18_32;
}
