#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145762fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"

int32_t sub_145762fd0(struct s_145762fd0_0 *a1)
{
    uint64_t rsi;
    uint16_t v1, v5;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_145762fd0_32 *v6;

    v1 = a1->f0x10_16;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 16;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(ptr_u *)(a1->f0x8_64 + v3);
        if (v6 == NULL || v6->f0x8_8 != 1) goto continue_b6;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   == 0), 0)) {
            v2 = 0;
            break;
        }
        v5 = a1->f0x10_16;
    continue_b6:
        v4 = v4 + 1;
        v3 = v3 + 40;
    } while (v4 < v5);
    return v2;
}
