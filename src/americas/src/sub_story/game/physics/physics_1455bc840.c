#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bc840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7e50.h"

int8_t sub_1455bc840(struct s_1455bc840_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (int64_t)(int32_t)a1->f0x184_32 << 4;
        if (*(uint32_u *)(g_148563b8c + v1) == 0) {
            return *(uint32_u *)(g_148563f0c + v1) != 0;
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
