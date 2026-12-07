#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142059a40.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"

int32_t sub_142059a40(struct s_142059a40_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    struct s_140d8a700_0 *v6;

    if (a1->f0x14_8 != 1) {
        return 0;
    }
    v1 = a1->f0x4_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5 + 16);
        if ((uint8_t)sub_140299090(v6) != 0) {
            if ((uint8_t)sub_140d8a6f0(v6) == 0) {
                return 0;
            }
        }
        v5 = v5 + 24;
    } while (v4 != v5);
    return v2;
}
