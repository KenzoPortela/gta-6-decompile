#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142223550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_1422234e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142223550(struct s_142223550_0 *a1, struct s_142223550_1 *a2)
{
    void *v1;
    struct s_142223550_1 *v2;
    uint32_t v3;

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    if (a2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    v2 = (struct s_142223550_1 *)a1->f0x38_64;
    if (v2 == NULL) {
        a1->f0x38_64 = (uint64_t)a2;
        a1->f0x30_64 = (uint64_t)a2;
    } else {
        v2->f0x28_64 = (uint64_t)a2;
        a2->f0x30_64 = a1->f0x38_64;
        a1->f0x38_64 = (uint64_t)a2;
        if (a1->f0x30_64 == 0) {
            a1->f0x30_64 = (uint64_t)a2;
        }
    }
    a1->f0x40_64 = a1->f0x40_64 + 1;
    v3 = a2->f0xc_32;
    if (v3 >= a1->f0x54_32) {
        a1->f0x54_32 = v3 + 1;
    }
    sub_144d9dab0(v1); return;
}
