#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f5540.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c55d0.h"

int32_t class_1466263c0::vf24()
{
    struct s_1420f5540_32 *v1;
    uint32_t v2;
    void *v3;
    double v4;
    uint128_t v5;

    v1 = (struct s_1420f5540_32 *)this->f0x4b8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 2;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = v1->f0x5e8_f64;
        v5 = VCALL(v3, 39)(v3);
        v2 = *(double_u *)&g_149e25d98 > v4 - as_f64((uint64_t)v5);
    }
    return v2;
}
