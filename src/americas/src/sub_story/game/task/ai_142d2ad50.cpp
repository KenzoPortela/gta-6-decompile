#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2ad50.h"
#include "americas/src/sub_story/game/task/ai_142d2ab50.h"
#include "americas/src/sub_story/game/task/ai_142d2ab80.h"
#include "americas/src/sub_story/game/task/ai_142d2abe0.h"
#include "americas/src/sub_story/game/task/ai_142d2ac90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145946690.h"

struct class_14636aae0 *class_1463710d8::vf1()
{
    struct class_14636aae0 *v1;
    uint8_t local_28[20];

    ((struct class_14636fbe0 *)((struct class_14636fbe0 *)local_28))->ctor();
    *(uint32_u *)&local_28[8] = this->f0x40_32;
    *(uint32_u *)&local_28[16] = this->f0x58_32;
    v1 = (struct class_14636aae0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14636aae0 *)(v1))->ctor(local_28);
    }
    return v1;
}
