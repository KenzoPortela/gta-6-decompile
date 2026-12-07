#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141924ff0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"

int8_t sub_141924ff0(uint64_t a1)
{
    struct s_141924ff0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 32);
    if (v1 != NULL) {
        v2 = v1->f0x1c8_32 - 3;
        if (__builtin_expect(!!(v2 < 2), 0)) {
            return 1;
        }
    }
    return 0;
}
