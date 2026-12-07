#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9e100.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_140060780.h"

void sub_144e9e100(struct class_1461e06a0 *a1)
{
    uint64_t rdx;

    if (*(uint8_t *)&g_1475deff0 != 1) {
        return;
    }
    *(uint8_t *)&g_1475deff0 = 0;
    sub_140060780(a1, rdx); return;
}
