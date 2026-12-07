#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5cef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"

int32_t class_146214eb0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4, v6, v8, v9;
    struct s_141a5cef0_32 *v2;
    void *v5;
    uint64_t v7;

    v1 = this->f0xc0_32;
    if (v1 == 0x1ffff) {
        return 179;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 179;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 179;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 179;
    }
    if ((a2->f0xb1_8 & 4) != 0) {
        v6 = 180;
    } else {
        v7 = v3 * v2->f0x8_32;
        v8 = a2->f0x9c_32;
        if ((uint8_t)sub_144db7b20(v8) != 0) {
            v6 = 9;
        } else {
            v9 = *(uint32_u *)(((char *)(v5)) + v7 + 156);
            if ((uint8_t)sub_144db7b20(v9) != 0) {
                v6 = 181;
            } else if ((uint8_t)sub_140c60f00(v8, v9) != 0) {
                v6 = 182;
            } else {
                v6 = (uint8_t)sub_140c60ed0(v8) != 0 ? (uint32_t)1 : 183;
            }
        }
    }
    return v6;
}
