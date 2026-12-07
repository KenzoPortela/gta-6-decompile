#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257ee50.h"
#include "americas/src/sub_story/game/scene/scene_1400f0a90.h"

int32_t sub_14257ee50(struct s_14257ee50_0 *a1, struct s_14257ee50_1 *a2)
{
    double v1, v2;
    bool v3;

    v1 = a1->f0x30_f64;
    v2 = a2->f0x30_f64;
    if (v2 > v1) {
        return 1;
    }
    v3 = f64_unordered(v1, v2);
    if (__builtin_expect(!!(f64_lessgreater(v1, v2) || v3), 0)) {
        return 0;
    }
    return (uint32_t)(a2->f0x38_f64 >= a1->f0x38_f64);
}
