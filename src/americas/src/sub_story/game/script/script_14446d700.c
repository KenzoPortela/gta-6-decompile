#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14446d700.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/weapons/weapons_1412d1040.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"

int8_t sub_14446d700(uint32_t a1, uint32_t a2)
{
    struct s_14446d700_32 *v1;
    struct s_14446d700_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6;
    bool v7;

    v1 = (struct s_14446d700_32 *)sub_140203e00();
    v2 = (struct s_14446d700_33 *)sub_143307f40(v1->f0x2c8_64, v1->f0x2d0_16, a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = (uint64_t)v3 - 1;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(v4 + (v6 << 2)) == a2;
        v2 = (struct s_14446d700_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v7);
        if (v7) {
            return (uint64_t)v2;
        }
        if (v5 != v6) {
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v2;
}
