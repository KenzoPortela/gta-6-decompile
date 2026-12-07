#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401621c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/task/ai_14144f960.h"

void class_1465a4230::vf2()
{
    struct s_14144f960_1 *v1;

    v1 = (struct s_14144f960_1 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14144f960(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1);
        this->f0x10_64 = 0;
    }
    return;
}
