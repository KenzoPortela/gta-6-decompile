#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"

int32_t sub_144e92640(struct s_144e92640_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    if (__builtin_expect(!!(!((a1->f0x70_64 >> (a2 & 0x3f)) & 1)), 1)) {
        return 0xffffffff;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2));
        if (v3 >> 16 == (uint32_t)a2 && *(uint8_t *)((void *)a1 + ((v3 >> 12) & 0xf) + 120) == ((uint8_t)(v3 >> 8) & 0xf)) {
            return v3;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return 0xffffffff;
}
