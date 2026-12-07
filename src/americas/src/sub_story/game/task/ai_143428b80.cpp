#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143428b80.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"

void class_1465f6400::sub_143428b80()
{
    if ((uint8_t)this->sub_1410eba20() != 0) {
        return;
    }
    if ((uint8_t)this->sub_1410eb9d0(((void *)(&g_146402a80)), 1) == 0) {
        if (this->f0x10_f32 > 0.5f) {
            if ((uint8_t)this->sub_1410eb9d0(((void *)(&g_146402a60)), 2) != 0) {
                return;
            }
        }
        this->sub_1410ebc30(); return;
    }
    return;
}
