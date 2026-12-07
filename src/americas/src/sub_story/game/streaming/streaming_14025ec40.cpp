#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/peds/peds_1456ac970.h"

void class_1461b2790::vf19()
{
    if (this->f0xb4_8 == 0) {
        if ((uint8_t)sub_14025ec80() != 0) {
            sub_1456ac970(((char *)((void *)this)) + 168);
            this->f0xb4_8 = 1;
        }
    }
    return;
}
