#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9ba40.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"

uint64_t sub_145c9ba40(struct s_145c9ba40_0 *a1, struct s_145c9ba40_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v5;
    uint8_t v2, v3, v4, v6;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (__builtin_expect(!!(a1->f0x8_32 == 4), 0)) {
            a1->f0x8_32 = 5;
        } else {
            a1->f0x8_32 = 0;
        }
    } else {
        v1 = a2->f0x4_32;
        a1->f0x8_32 = v1;
        if (v1 != 6) {
            v2 = a1->f0x35_8;
            if (__builtin_expect(!!(v1 != 4), 1)) {
                v3 = v2;
                v4 = v3 | 1;
                a1->f0x35_8 = v4;
                return sub_14076c100((void *)a1 - 344, 512);
            }
            v4 = v2 | 5;
            a1->f0x35_8 = v4;
            return sub_14076c100((void *)a1 - 344, 512);
        }
        v5 = a2->f0x8_32;
        a1->f0x2c_32 = v5;
        a1->f0x30_32 = a2->f0xc_32;
        v6 = a2->f0x10_8;
        a1->f0x34_8 = v6;
        a1->f0x35_8 = a1->f0x35_8 | 2;
        rax = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
    }
    v3 = a1->f0x35_8;
    v4 = v3 | 1;
    a1->f0x35_8 = v4;
    return sub_14076c100((void *)a1 - 344, 512);
}
