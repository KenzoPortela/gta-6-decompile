#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_1404ae7e0.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t sub_1452b8d10(uint64_t a1, uint32_t a2)
{
    struct s_1452b8d10_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    uint32_t v5, v7;
    bool v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_1452b8d10_32 *)sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x195_8 & 2) == 0) {
        return 0;
    }
    v2 = v1->f0x188_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (int64_t)v2 - 1;
    v4 = 0;
    for (;;) {
        v5 = (uint32_t)*(uint16_u *)((void *)v1 + (v4 << 2) + 290) << 16;
        v6 = v5 == 0x690000;
        v7 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v6;
        if (v6) {
            return v7;
        }
        if (v3 != v4) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    return v7;
}

int32_t sub_1452b8d80(struct s_1452b8d80_0 *a1)
{
    uint64_t v1, v6, v8;
    void *v2;
    struct s_1452b8d80_32 *v3;
    uint32_t v4;
    int32_t v5, v7;
    struct s_1404ae7e0_0 *v9;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_1452b8d10(v1, a1->f0x6874_32) != 0 || a1->f0x6878_32 == 0) {
        return 0;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_1452b8d80_32 *)sub_144da10f0(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x190_64;
    if ((v4 >> 14) & 1) {
        v5 = v3->f0x188_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v3 + (v6 << 2) + 290) << 16 == 0x18e0000) {
                    return 1;
                }
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
        }
    }
    if ((v4 >> 21) & 1) {
        v7 = v3->f0x188_32;
        if (v7 >= 1) {
            v8 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v3 + (v8 << 2) + 290) << 16 == 0x1550000) {
                    return 1;
                }
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
        }
    }
    v9 = (struct s_1404ae7e0_0 *)sub_145203960(v3->f0x650_64, v3->f0x660_64, 207, 1);
    if (v9 != NULL) {
        if ((uint8_t)sub_1404ae7e0(v9, v2) != 0) {
            return 1;
        }
    }
    return 0;
}
