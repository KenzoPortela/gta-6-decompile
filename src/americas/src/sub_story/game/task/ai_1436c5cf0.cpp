#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c5cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db67a0.h"
#include "americas/src/sub_story/game/task/ai_1412f64e0.h"
#include "americas/src/sub_story/game/task/ai_143693a10.h"

int32_t class_14649c960::vf51(struct s_1436c5cf0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    struct s_1436c5cf0_32 *v3;

    v1 = this->f0x988_8;
    this->f0x988_8 = v1 | 8;
    if ((v1 & 0x10) == 0) {
        v2 = 76;
    } else {
        v3 = (struct s_1436c5cf0_32 *)a2->f0x18_64;
        if (sub_1412f64e0(v3->f0xd8_32, ((void *)(v3->f0xe0_64)), this->f0x980_32) == 0) {
            v2 = 96;
        } else {
            v2 = this->f0x984_32 == 0 ? (uint32_t)96 : 1;
        }
    }
    return v2;
}
