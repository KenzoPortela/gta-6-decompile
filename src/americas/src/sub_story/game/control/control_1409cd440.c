#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409cd440.h"

float sub_1409cd440(struct s_1409cd450_0 *a1)
{
    if (a1 != NULL) {
        return sub_1409cd450(a1);
    }
    return 0.0f;
}

float sub_1409cd450(struct s_1409cd450_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1c4_8 == 10), 0)) {
        return 0.0f;
    }
    if (a1->f0x1c4_8 == 11) {
        return 0.0f;
    }
    if (a1->f0x1c4_8 != 9) {
        if (__builtin_expect(!!(a1->f0x23e_8 != 1), 1)) {
            return 0.0f;
        }
        if (a1->f0x1c4_8 <= 5) {
            return 0.0f;
        }
    }
    return (float)(int64_t)(uint64_t)a1->f0x208_32 / a1->f0x204_f32;
}
