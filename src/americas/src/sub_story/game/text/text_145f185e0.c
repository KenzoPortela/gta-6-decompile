#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f185e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int8_t sub_145f185e0(float a1, float a2)
{
    struct s_145f185e0_32 *v1;
    float v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14ab73228;
    v2 = v1->f0x3140_f32;
    if (__builtin_expect(!!(v2 > a1), 0)) {
        if (0.0f > a2) {
            v3 = 1;
        } else {
            v3 = a2 >= v2;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
