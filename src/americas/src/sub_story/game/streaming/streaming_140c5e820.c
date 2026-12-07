#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e820.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int32_t sub_140c5e820(void *a1)
{
    struct s_140c5e820_32 *v1;
    int64_t v2;
    uint64_t v3;
    uint32_t local_c;

    if (a1 == NULL) {
        return 0;
    }
    VCALL(a1, 11)(a1, &local_c);
    v1 = (struct s_140c5e820_32 *)sub_144e929d0(local_c);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x60_64;
    if (v2 > -2268951746387429628) {
        if (v2 == 8187079423582684709) {
            return 1;
        }
        v3 = 0xe083106878133705;
    } else {
        if (v2 == -6832793103711204415) {
            return 1;
        }
        v3 = 0xc4b9356855245200;
    }
    if ((uint64_t)v2 != v3) {
        return 0;
    }
    return 1;
}
