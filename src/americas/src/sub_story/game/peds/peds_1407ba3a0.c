#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407ba3a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int32_t sub_1407ba3a0(struct s_1407ba3a0_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;
    bool v3;

    v1 = a1->f0x30_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = v1 != 3;
    if (__builtin_expect(!!(!v3 && *(uint64_u *)&g_14ab56e38 == (uint64_t)a1), 1)) {
        return v2;
    }
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (__builtin_expect(!!(v3), 0)) {
            if (v1 != 4 || (a1->f0xb4_32 & 0x3e) != 10) {
                return 0;
            }
        } else if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
            return 0;
        }
        if ((a1->f0xec_8 & 0x20) == 0) {
            return v2;
        }
    } else if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 105))(a1)   != 0) {
            return v2;
        }
    }
    return 0;
}
