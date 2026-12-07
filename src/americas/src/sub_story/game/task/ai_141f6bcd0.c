#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6bcd0.h"
#include "americas/src/sub_story/game/system/system_140f2c110.h"
#include "americas/src/sub_story/game/system/system_140f2c220.h"
#include "americas/src/sub_story/game/system/system_140f2c230.h"
#include "americas/src/sub_story/game/control/control_1423329e0.h"

uint64_t sub_141f6bcd0(struct s_140f2c230_0 *a1, struct s_141f6bcd0_1 *a2)
{
    uint64_t v1;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_140f2c220(&local_28);
    if (local_24 == local_28) {
        v1 = sub_142332f80(a1, __noarg);
    } else {
        v1 = sub_140f2c230(a1, a2);
    }
    return v1;
}
