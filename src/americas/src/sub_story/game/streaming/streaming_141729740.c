#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141729740.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1404fff80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"

uint64_t sub_141729740(struct s_141729740_0 *a1, uint32_t a2, uint32_t a3, struct s_141729740_3 *a4)
{
    uint16_t v1, v7;
    struct s_141729740_32 *v2;
    uint64_t v3, v4, v8;
    uint32_t v5, v9;
    struct s_141729740_33 *v6;

    if (a4 != NULL) {
        if (a4->f0x8_32 == a2) {
            v1 = a4->f0x48_16;
            if (v1 == 0) {
                return 0;
            }
            v2 = (struct s_141729740_32 *)a4->f0x40_64;
            v3 = v1;
            v4 = 0;
            do {
                v5 = v2->f0x8_32;
                if (v5 == 0xd7e2d44a) {
                    v4 = v2->f0x0_64;
                }
                if (v5 == a3) {
                    return v2->f0x0_64;
                }
                v2 = (void *)v2 + 16;
                v3 = v3 - 1;
            } while (v3 != 0);
            return v4;
        }
    }
    v6 = (struct s_141729740_33 *)sub_140b1ed80(a1->f0xc80_64, a2);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x48_16;
    if (v7 == 0) {
        return 0;
    }
    v2 = (struct s_141729740_32 *)v6->f0x40_64;
    v8 = v7;
    v4 = 0;
    do {
        v9 = v2->f0x8_32;
        if (v9 == 0xd7e2d44a) {
            v4 = v2->f0x0_64;
        }
        if (v9 == a3) {
            return v2->f0x0_64;
        }
        v2 = (void *)v2 + 16;
        v8 = v8 - 1;
    } while (v8 != 0);
    return v4;
}
