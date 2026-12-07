#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141423580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_141423580(struct s_141423580_0 *a1, void *a2)
{
    struct s_141423580_32 *v1;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_141423580_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 != NULL) {
        *(uint32_u *)a2 = (uint32_t)sub_1414235c0(v1->f0x1e0_64);
    }
    return;
}

int32_t sub_1414235c0(struct s_1414235c0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x8b8_32;
    } else {
        v1 = 0;
    }
    return v1;
}
