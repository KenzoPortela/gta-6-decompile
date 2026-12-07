#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459a19b0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/script/script_1459a1a30.h"

void sub_1459a19b0(void)
{
    sub_1459a19f0(*(uint64_u *)&g_1491f9190);
    sub_1459a1a00(*(uint64_u *)&g_14a9e8898);
    if (*(uint8_t *)&g_1491f9490 == 0) {
        sub_1459a1a00(*(uint64_u *)&g_14a9e88a0); return;
    }
    return;
}

void sub_1459a19f0(struct class_1461fd4e0 *a1)
{
    sub_1459a1a30((void *)a1 + 240); return;
}

int32_t sub_1459a1a00(void *a1)
{
    sub_1459a1a30(a1 + 280);
    return sub_144fefc30(a1 + 328);
}
