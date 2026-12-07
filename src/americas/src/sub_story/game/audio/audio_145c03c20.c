#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c03c20.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"

int32_t sub_145c03c20(struct s_145c03c20_0 *a1, void *a2)
{
    uint32_t v1;

    a1->f0x70_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = *(uint32_u *)a2;
    } else {
        v1 = 0;
    }
    a1->f0x38_32 = v1;
    return v1;
}
