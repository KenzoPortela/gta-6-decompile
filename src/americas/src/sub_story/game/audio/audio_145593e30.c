#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145593e30.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

int8_t sub_145593e30(void *a1, void *a2)
{
    uint64_t v1, v5;
    bool v2;
    uint8_t v3;
    struct s_145593e30_32 *v4;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 56);
    v2 = v1 == (uint64_t)sub_14503f490;
    v3 = (v1 == (uint64_t)sub_140004810) | v2;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = *(ptr_u *)a1;
        v5 = ((fn_t)v1)(a2, a2, v2, v3);
        if ((uint8_t)v5 != 0) {
            v4->f0x90_8 = v4->f0x90_8 & 0xfb;
            return 1;
        }
    }
    return 0;
}
