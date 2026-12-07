#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc24d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/system/system_141fc2490.h"

int32_t class_14632ede0::vf6(struct s_1400ca9a0_35 *a2)
{
    struct s_141fc24d0_32 *v1;
    uint32_t v2, v3, v4, v5;
    struct s_141fc24d0_33 *v6;
    uint64_t v7;
    uint8_t v8;

    v1 = (struct s_141fc24d0_32 *)sub_140bf0840();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 2;
    } else {
        v3 = this->f0x14_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = a2->f0x28_32;
        v5 = v1->f0x4_32;
        v6 = (struct s_141fc24d0_33 *)this->f0x18_64;
        v7 = (uint64_t)v3 << 3;
        while (v5 != v6->f0x0_32) {
            if (__builtin_expect(!!(v7 == 8), 1)) {
                return 0;
            }
            v6 = ((struct s_1400554e0_0 *)(((char *)((void *)v6)) + 8));
            v7 = v7 - 8;
        }
        v8 = v6->f0x4_8;
        if ((v4 & 0x10000004) == 4 || v8 != 2) {
            v2 = (v8 != 1) | (((uint8_t)v4 & 4) == 0);
        } else {
            v2 = 0;
        }
    }
    return v2;
}
