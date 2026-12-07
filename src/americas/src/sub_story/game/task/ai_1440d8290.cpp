#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1440d8290.h"
#include "americas/src/sub_story/game/task/ai_1440d7ed0.h"
#include "americas/src/sub_story/game/animation/animation_145b2fa10.h"

int32_t class_1465a4880::vf154()
{
    uint64_t rsi;
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((this->f0x4c0_8 & 2) != 0) {
            return v2;
        }
        if ((uint8_t)sub_145b2fd00(this, v1) == 0) {
            return v2;
        }
    }
    return 0;
}
