#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143423400.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"

void class_1464025a0::vf5()
{
    if (this->f0x38_32 != 4) {
        return;
    }
    if (this->f0x36_16 == 0) {
        this->f0x48_32 = (uint32_t)sub_140fdba70(this->f0x40_32, this->f0x44_32);
        sub_1403fa5c0(((struct class_146402540 *)(this)), 1.0f); return;
    }
    sub_1403fcd10(((struct class_146402540 *)(this))); return;
}
