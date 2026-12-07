#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144832db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"

uint64_t sub_144832db0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_144832dc0(((struct class_146680760 *)(((char *)(a1)) - 8)), a2)));
}

struct class_146680760 *sub_144832dc0(struct class_146680760 *a1, uint32_t a2)
{
    ((struct class_146680760 *)(a1))->ctor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}
