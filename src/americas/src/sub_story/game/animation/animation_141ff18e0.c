#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ff18e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_141303a70.h"

void sub_141ff18e0(struct class_1463c0050 *a1, uint8_t a2)
{
    struct s_141ff18e0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_141ff18e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x2d8_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_141303b50(v1->f0x9c_32, v2, a2);
    }
    v3 = a1->f0x2dc_32;
    if (v3 != 0) {
        sub_141303b50(v1->f0x9c_32, v3, a2); return;
    }
    return;
}
