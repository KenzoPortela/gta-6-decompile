#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a7780.h"
#include "americas/src/sub_story/game/task/ai_140c8aa30.h"
#include "americas/src/sub_story/game/script/script_1416a7860.h"

int32_t sub_1416a7780(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1416a77b0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_1416a7860(v1, 1);
    }
    return 0;
}

void *sub_1416a77b0(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = NULL;
    } else if (*(uint32_u *)&g_149df79f4 > (uint16_t)a1) {
        v2 = *(uint64_u *)&g_149df79f8 + (uint64_t)(uint16_t)a1 * 12;
        v1 = (void *)(*(uint16_u *)(v2 + 6) == (uint16_t)(a1 >> 16) ? v2 : 0);
    } else {
        v1 = NULL;
    }
    return v1;
}
