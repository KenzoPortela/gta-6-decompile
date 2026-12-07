#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e52b80.h"
#include "americas/src/sub_story/game/audio/audio_1403e1500.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"

int32_t sub_144e52b80(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_149ae9958;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_149ae9950;
    v3 = 0;
    while (*(uint32_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 192) != a1) {
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 0)) {
            return 0xffffffff;
        }
    }
    return v3;
}
