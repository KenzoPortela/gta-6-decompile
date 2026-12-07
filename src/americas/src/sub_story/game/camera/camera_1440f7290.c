#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f7290.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

void *sub_1440f7290(uint64_t a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (__builtin_expect(!!(a1 != 0), 0)) {
            return (void *)a1;
        }
    } else if (((a1 == 0) | ((uint32_t)sub_144dc06c0(a2) > a3)) == 0) {
        return (void *)a1;
    }
    a1 = 0;
    return (void *)a1;
}
