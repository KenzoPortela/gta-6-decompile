#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c4ae20.h"

int32_t sub_140c4ae20(struct s_140c4ae20_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1;
    uint32_t v2;

    if (__builtin_expect(!!(!(a1->f0x1e8_f32 > a3 + as_f32(a5))), 0)) {
        v1 = a1->f0x1ec_f32;
        if (a2 - a1->f0x26c_f32 > v1) {
            v2 = 1;
        } else {
            v2 = a2 + a4 > v1 ? (uint32_t)2 : 8;
        }
    } else {
        v2 = 1;
    }
    return v2;
}
