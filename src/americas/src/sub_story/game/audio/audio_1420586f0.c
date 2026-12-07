#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420586f0.h"
#include "americas/src/sub_story/game/audio/audio_1412eb7f0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfa5a0.h"

int8_t sub_1420586f0(struct s_1420586f0_0 *a1)
{
    struct s_1420586f0_32 *v1;
    uint16_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1412eb9e0(a1->f0x10_32) == 0), 0)) {
        v1 = (struct s_1420586f0_32 *)a1->f0x0_64;
        if (v1 != NULL) {
            v2 = v1->f0x30_16;
            return a1->f0xc_32 < v2;
        }
    }
    return 0;
}
