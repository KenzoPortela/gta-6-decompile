#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6720.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"

int32_t class_1463b57f0::vf129()
{
    uint8_t v1;

    v1 = this->f0x2940_8;
    if ((v1 & 2) == 0) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf129();
    }
    if ((v1 & 8) == 0 || (this->f0x2949_8 & 0x10) != 0) {
        return 0;
    }
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf129();
}

int8_t class_1463b4f30::vf129()
{
    struct s_1458d6750_32 *rax;

    if (__builtin_expect(!!((this->f0x10_8 & 1) == 0), 0)) {
        rax = (struct s_1458d6750_32 *)this->f0x2238_64;
        if (rax == NULL || (rax->f0x102_8 & 4) == 0) {
            return 0;
        }
    }
    return 1;
}
