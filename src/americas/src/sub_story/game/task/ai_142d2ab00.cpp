#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2ab00.h"
#include "americas/src/sub_story/game/task/ai_142d2a8c0.h"
#include "americas/src/sub_story/game/task/ai_142d2a900.h"
#include "americas/src/sub_story/game/task/ai_142d2a920.h"
#include "americas/src/sub_story/game/task/ai_142d2a990.h"
#include "americas/src/sub_story/game/task/ai_142d2aa40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636ace0 *class_1463710e8::vf1()
{
    struct class_14636ace0 *v1;
    uint8_t local_28[20];

    ((struct class_14636fc10 *)((struct class_14636fc10 *)local_28))->ctor();
    *(uint32_u *)&local_28[8] = this->f0x40_32;
    *(uint32_u *)&local_28[16] = this->f0x5c_32;
    v1 = (struct class_14636ace0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14636ace0 *)(v1))->ctor(local_28);
    }
    return v1;
}
