#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1401a7390.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_1401a7430.h"
#include "americas/src/sub_story/game/peds/peds_1401a7450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_1401a7390(struct s_1401a7390_0 *a1, uint8_t a2)
{
    uint8_t v1, v3;
    void *v2;
    int64_t v4;
    uint32_t v5;
    int32_t v6;

    if (a2 != 0) {
        v1 = 1;
    } else {
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = *(uint8_t *)(v2 + 250);
        if ((uint32_t)((uint64_t)v3 - 5) > 1 && v3 != 1) {
            v1 = 0;
        } else {
            v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 1);
        }
    }
    if ((int32_t)a1->f0x94_32 >= 1) {
        v4 = 0;
        do {
            sub_1401a7450(*(uint64_u *)(a1->f0x98_64 + (v4 << 3)));
            v4 = v4 + 1;
        } while (v4 < (int32_t)a1->f0x94_32);
    }
    if ((int32_t)a1->f0x64_32 >= 1) {
        v5 = 0;
        do {
            sub_1401a7430(sub_144f2e340(a1->f0x68_64, v5), v1);
            v6 = v5 + 1;
            v5 = v6;
        } while ((int32_t)v5 < (int32_t)a1->f0x64_32);
    }
    return;
}
