#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8fb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_1418ce5b0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"

int32_t class_1463b5c60::vf42()
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142f8fb40_32 *v2;

    if ((uint8_t)((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf42() == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0x10_8 & 1) == 0) {
        return v1;
    }
    if (this->vt->vf10(this)   != 0 || (int8_t)this->f0x2942_8 < 0) {
        return v1;
    }
    v2 = (struct s_142f8fb40_32 *)this->f0x28_64;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        if ((uint8_t)sub_143044f90(v2, 1) != 0) {
            return v1;
        }
    }
    return 0;
}
