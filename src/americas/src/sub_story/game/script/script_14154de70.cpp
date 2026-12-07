#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154de70.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc880.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f280.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bb940.h"
#include "americas/src/sub_story/game/task/ai_143c54a90.h"

void class_146537530::vf2(struct s_14154de70_1 *a2)
{
    if (a2->f0x338_64 != 0) {
        sub_1415bb940(a2);
        this->sub_143c54a90(a2);
    }
    if ((uint32_t)sub_14148f330(((struct s_14148f330_0 *)(this->f0x8_64))) == 0) {
        this->sub_1410bc880(); return;
    }
    return;
}
