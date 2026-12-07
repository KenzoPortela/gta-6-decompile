#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14200acf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"

void sub_14200acf0(struct s_14200acf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_1457b7230(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = (void *)(a1->f0x8_64 + v3);
    v5 = ((uint64_t)a2 << 3) - v3;
    do {
        if (v4 != NULL) {
            *(uint64_u *)v4 = 0xffffffff00000000;
        }
        v4 = v4 + 8;
        v5 = v5 - 8;
    } while (v5 != 0);
    a1->f0x4_32 = a2;
    return;
}
