#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d002d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d002d0(struct s_141d002d0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 56;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 4;
    a1->f0x8_64 = 0;
    return;
}
