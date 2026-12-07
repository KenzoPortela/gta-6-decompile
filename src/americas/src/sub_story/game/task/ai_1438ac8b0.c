#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ac8b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void sub_1438ac8b0(void *a1)
{
    uint64_t v1;

    v1 = sub_144e24670(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == 0) {
        return;
    }
    sub_14012e600(v1 + 0x3060);
    sub_14012fa30(v1 + 0x3068, 0); return;
}
