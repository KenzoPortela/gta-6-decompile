#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451cc510.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"

void sub_1451cc510(void *a1, uint32_t a2)
{
    void *v1, *v4;
    float v2;
    bool v3;

    v1 = a1 + (uint64_t)a2 * 304;
    v2 = *(float_u *)(v1 + 284);
    if (v2 == 1.0f) {
        return;
    }
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v3), 0)) {
        v4 = v1 + 256;
        if (*(uint8_t *)(v1 + 272) != 0 || *(uint8_t *)(v1 + 273) == 1) {
            sub_1400fac80(v4, v2); return;
        }
    }
    return;
}
