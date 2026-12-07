#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b167d0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_143b167d0(uint64_t a1, void *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)(sub_145310cd0(a1) + 156);
    return sub_144f39a40(a2, sub_144de6230(v1), 1);
}
