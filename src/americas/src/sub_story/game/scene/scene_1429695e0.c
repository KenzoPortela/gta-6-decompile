#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429695e0.h"

int32_t sub_1429695e0(int32_t a1, int32_t a2, int32_t a3, int32_t a4)
{
    int32_t v1, v2;

    if (__builtin_expect(!!(((a2 < 0) & (a1 >= a3)) == 0), 0)) {
        if (__builtin_expect(!!(a2 >= 1), 0)) {
            if (a4 >= a1) {
                v1 = a2 + a1;
                return v1 >= a4 ? a4 : v1;
            }
        }
        return a1;
    }
    v2 = a2 + a1;
    return v2 <= a3 ? a3 : v2;
}
