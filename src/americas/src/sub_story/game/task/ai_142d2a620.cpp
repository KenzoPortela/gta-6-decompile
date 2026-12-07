#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2a620.h"
#include "americas/src/sub_story/game/task/ai_142d2a3f0.h"
#include "americas/src/sub_story/game/task/ai_142d2a440.h"
#include "americas/src/sub_story/game/task/ai_142d2a4b0.h"
#include "americas/src/sub_story/game/task/ai_142d2a560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636b0e0 *class_146371140::vf1()
{
    struct class_14636b0e0 *v1;
    uint8_t local_20[20];

    *(ptr_u *)local_20 = (void *)&g_146371110;
    *(uint32_u *)&local_20[8] = this->f0x40_32;
    *(uint32_u *)&local_20[16] = this->f0x58_32;
    v1 = (struct class_14636b0e0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14636b0e0 *)(v1))->ctor(local_20);
    }
    return v1;
}
