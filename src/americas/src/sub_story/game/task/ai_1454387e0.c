#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int8_t sub_1454387e0(struct s_1454387e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t local_14;

    if ((int32_t)a1->f0x5f2c_32 > 0) {
        sub_140019da0(a1->f0xcc00_32, &local_14);
        v1 = *(uint32_u *)sub_140081740(a1, local_14);
        v2 = sub_1452fb8a0(v1, 0);
        v3 = v2 != 0;
    } else {
        v3 = 0;
    }
    return v3;
}
