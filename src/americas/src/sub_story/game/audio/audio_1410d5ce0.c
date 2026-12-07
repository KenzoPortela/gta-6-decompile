#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d5ce0.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int32_t sub_1410d5ce0(void)
{
    struct s_1410d5ce0_32 *v1;

    v1 = *(ptr_u *)&g_1498f84c8;
    if (v1 == NULL) {
        return 0;
    }
    return sub_1410d5d00(v1->f0x40_32);
}

int8_t sub_1410d5d00(int32_t a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1 == 496295564), 1)) {
        return 1;
    }
    if (__builtin_expect(!!(a1 > 309180551), 0)) {
        if (a1 != 309180552 && a1 != 1466921748 && a1 != 353001570) {
            return 0;
        }
        rax = 0;
    } else {
        if (a1 != -1798845428 && a1 != 190635550) {
            return 0;
        }
        rax = 0;
    }
    return 1;
}
