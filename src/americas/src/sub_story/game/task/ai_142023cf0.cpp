#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142023cf0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t class_146405110::vf35()
{
    struct s_1406b8d70_0 *v1;
    uint32_t v2;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 3;
    } else {
        v2 = (uint32_t)*(uint8_t *)(((char *)(sub_1406b8d70(v1))) + 52) + 1;
    }
    return v2;
}
