#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ab390.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1780.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca17b0.h"
#include "americas/src/sub_story/game/control/control_1422f0e90.h"

uint64_t class_1461b10e0::vf3()
{
    uint64_t v1;

    if ((uint8_t)sub_141ca17b0(this->f0x20_32) != 0) {
        if ((uint8_t)sub_141ca1780(((struct s_140196350_32 *)(((char *)((void *)this)) + 24)), this->f0x20_32, 0) != 0) {
            v1 = 1;
            return sub_1419699b0(((struct class_1461ade80 *)(this)), v1);
        }
    }
    v1 = 3;
    return sub_1419699b0(((struct class_1461ade80 *)(this)), v1);
}
