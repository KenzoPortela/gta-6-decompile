#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14053c4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

int8_t sub_14053c4c0(uint32_t a1, void *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14053c4d0(a1, a2) ^ 1;
    return v1;
}

int8_t sub_14053c4d0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14053c4d0_32 *v3;
    bool v4;
    uint8_t v5;

    if (a1 != 0) {
        v1 = ((uint64_t)a1 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a2 + v2);
            v4 = v3->f0x8_64 != 0;
            v5 = v4;
            if (v4) {
                return v5;
            }
            if (v1 == v2) {
                return v5;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}
