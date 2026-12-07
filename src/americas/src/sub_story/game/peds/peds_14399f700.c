#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399f700.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"

int32_t sub_14399f700(struct s_14399f700_0 *a1)
{
    float v1;
    uint32_t v2;

    v1 = a1->f0x88_f32;
    if (__builtin_expect(!!(v1 >= a1->f0xb8_f32), 0)) {
        return 3;
    }
    if (__builtin_expect(!!(v1 >= a1->f0xb4_f32), 0)) {
        return 2;
    }
    if (v1 > a1->f0xac_f32) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
