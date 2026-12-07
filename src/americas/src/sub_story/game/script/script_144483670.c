#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144483670.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"

uint128_t sub_144483670(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v4;
    struct s_144483670_32 *v2;
    uint16_t v3;
    bool v5;
    uint8_t v6;
    uint128_t v7;
    void *v8;

    v1 = a1 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return 0xbf800000;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return 0xbf800000;
    }
    v3 = v2->f0x8_16;
    v4 = a1 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return 0xbf800000;
    }
    if ((v5 | v6) == 0) {
        v7 = 0xbf800000;
    } else {
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) {
            v7 = 0xbf800000;
        } else {
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v8 + (uint64_t)v4 * 52 + 36),   &v7);
            if (a2 != 0) {
                return sub_14127b340(v7);
            }
        }
    }
    return v7;
}
