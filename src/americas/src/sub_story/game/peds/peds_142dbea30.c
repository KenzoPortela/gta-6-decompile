#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbea30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142dbea30(struct s_142dbea30_0 *a1, struct s_142dbea30_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v4 = (void *)sub_144d9c140(16, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    a1->f0x10_64 = a2->f0x10_64;
    return;
}
