#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141903330.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/system/system_1418eaf60.h"

void sub_141903330(void *a1, struct s_141903330_1 *a2)
{
    if (__builtin_expect(!!((a2->f0x38_8 & 0x12) != 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   != 0) {
            sub_1418eb160(a1 + 56, a2); return;
        }
    }
    return;
}
