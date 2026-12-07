#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140938190.h"
#include "americas/src/sub_story/game/audio/audio_1409381e0.h"

int32_t class_1465ff630__vf4_off1(struct s_140938190_0 *a1)
{
    struct s_140938190_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_140938190_32 *)sub_1409381e0(a1->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (a1->f0x18_8 != 1) {
        v2 = __clobbered_rcx;
    } else {
        v3 = v1->f0x130_32;
        if (v3 != a1->f0x14_32) {
            return 0;
        }
        v2 = v3;
    }
    if (a1->f0x19_8 != 1) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v1->f0x134_32 == a1->f0x14_32);
}
