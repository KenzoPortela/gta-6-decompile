#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315b770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_14315b770(void *a1, void *a2, struct s_14315b770_2 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(!(((a3 == NULL) | v1) != 0)), 0)) {
        v3 = a3->f0x4_32;
        if (v3 == *(uint32_u *)a2) {
            v2 = v3;
        } else {
            *(uint8_t *)a1 = 1;
            v2 = v3;
        }
    } else {
        v2 = (rax & 0xffffffffffffff00) | v1;
    }
    return v2;
}
