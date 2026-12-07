#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144425960.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/task/ai_1434651e0.h"
#include "americas/src/sub_story/game/audio/audio_1444258f0.h"

int8_t class_146604790::vf4(struct s_144425960_1 *a2)
{
    uint32_t v1, v2;
    struct s_144425960_32 *v3;
    int16_t v4;
    bool v5;

    v1 = this->f0x10_32;
    if (this->f0x14_8 != 1) {
        v2 = v1;
    } else {
        v3 = (struct s_144425960_32 *)a2->f0x50_64;
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v4 = v3->f0x6c_16;
            v2 = v4 > 0 ? (uint32_t)v4 : v1;
        }
    }
    v5 = (uint32_t)sub_1434651e0() < v2;
    return v5;
}
