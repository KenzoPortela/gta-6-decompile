#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6af90.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

uint64_t sub_145a6af90(struct s_145a6af90_0 *a1)
{
    int32_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 1)) {
        v2 = v1;
    } else {
        v3 = v1 | 1;
        a1->f0x10_32 = v3;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 0);
            v2 = a1->f0x10_32;
        } else {
            v2 = v3;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 0x10) == 0), 0)) {
        v4 = (uint32_t)v2 | 0x10;
        a1->f0x10_32 = v4;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4);
            v2 = a1->f0x10_32;
        } else {
            v2 = v4;
        }
    }
    if (((uint8_t)v2 & 0x40) == 0) {
        a1->f0x10_32 = (uint32_t)v2 | 0x40;
        v2 = a1->f0x28_64 | a1->f0x18_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            return ((fn_t)a1->f0x30_64)((void *)a1 + 24, 6);
        }
    }
    return v2;
}
