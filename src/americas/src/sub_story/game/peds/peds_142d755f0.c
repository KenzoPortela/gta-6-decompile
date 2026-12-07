#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d755f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_142d755f0(struct s_142d755f0_0 *a1, struct s_1450caf90_0 *a2)
{
    int32_t v1;
    struct s_1450caf90_0 *v2;
    uint32_t v3, v4, v5;

    v1 = a1->f0x4_32;
    v2 = (struct s_1450caf90_0 *)a1->f0x10_64;
    if (((v1 < 0) & (v2 == a2)) != 0) {
        return;
    }
    if (v1 > -1) {
        v3 = v1;
    } else {
        if (v2 == NULL) {
            v4 = v1;
        } else {
            sub_1452e2b10(v2, a1->f0x8_16);
            v4 = a1->f0x4_32;
        }
        v5 = v4 & 0x7fffffff;
        a1->f0x4_32 = v5;
        v3 = v5;
    }
    a1->f0x10_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a1->f0x8_16 = (uint16_t)sub_1450caf90(a2, (void *)a1 + 16);
        v3 = a1->f0x4_32;
    }
    a1->f0x4_32 = v3 | 0x80000000;
    return;
}
