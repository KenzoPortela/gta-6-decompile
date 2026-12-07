#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2a3a0.h"
#include "americas/src/sub_story/game/task/ai_142d2a130.h"
#include "americas/src/sub_story/game/task/ai_142d2a180.h"
#include "americas/src/sub_story/game/task/ai_142d2a1f0.h"
#include "americas/src/sub_story/game/task/ai_142d2a2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636b2e0 *class_146371180::vf1()
{
    struct class_14636b2e0 *v1;
    uint8_t local_20[24];

    *(ptr_u *)local_20 = (void *)&g_146371150;
    *(uint32_u *)&local_20[8] = this->f0x40_32;
    *(uint64_u *)&local_20[16] = this->f0x58_64;
    v1 = (struct class_14636b2e0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14636b2e0 *)(v1))->ctor(local_20);
    }
    return v1;
}
