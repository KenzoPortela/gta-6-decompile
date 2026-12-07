#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142f08cd0.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/task/ai_142f08c80.h"

int8_t class_1463ac8c0::vf4()
{
    uint8_t v1;
    void *v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_1498f8088 != 1 || *(uint32_u *)&g_1498f8054 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1498f8058;
        v1 = this->f0x10_32 == *(uint32_u *)v2;
    }
    return v1;
}
