#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6af40.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_145a6af90.h"

uint64_t sub_145a6af40(struct s_145a6af40_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    sub_145a6af90(a1);
    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 4) != 0) {
        v2 = v1;
    } else {
        a1->f0x10_32 = v1 | 4;
        v2 = a1->f0x28_64 | a1->f0x18_64;
        if (v2 != 0) {
            return ((fn_t)a1->f0x30_64)((void *)a1 + 24, 2);
        }
    }
    return v2;
}
