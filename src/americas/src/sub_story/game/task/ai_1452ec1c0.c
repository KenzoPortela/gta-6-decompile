#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ec1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_1452ec1c0(struct class_146501de0 *a1)
{
    struct s_1452ec1c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1452ec1c0_32 *)sub_1452ec1e0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_1452ec1e0(void *a1)
{
    uint64_t v1;

    v1 = sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999e52c);
    return (void *)(v1 != 0 ? v1 + 8 : v1);
}
