#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150ac10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int8_t sub_14150ac10(uint32_t a1, struct s_14150ac10_1 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_14150ac80(sub_145305110(a2->f0x8_64, a1));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        return 1;
    }
    if (a3 == 2) {
        v2 = (int8_t)a2->f0x40_8;
        return v2 == a1;
    }
    if (a3 == 1) {
        v3 = sub_144db6390((void *)a2 + 64, a1);
        return v3 != 0;
    }
    return 0;
}

int8_t sub_14150ac80(struct s_14150ac80_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!((v1 >> 13) & 1 || ((v1 & 0x20) | (a1->f0x34_32 & 2)) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint8_t)v1 & 0x40) == 0;
    }
    return v2;
}
