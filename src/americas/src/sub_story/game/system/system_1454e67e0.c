#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e67e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1454e67e0(struct s_1454e67e0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint8_t v5;
    struct s_1454e67e0_32 *v6;

    v1 = *(uint16_u *)&g_147ed0ca0;
    if (v1 <= a2) {
        return v1;
    }
    v2 = (void *)a1 + 1112;
    sub_140004b40(v2);
    v3 = (void *)a1 + 136;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = v3 + (v4 * 9 + v4 * 18) + v4;
        for (;;) {
            if (v6->f0x0_32 == 0) goto continue_1454e682d;
            if (v6->f0x10_32 == a2) break;
        continue_1454e682d:
            if (v4 == 15) {
                if ((v5 & 1) != 0) goto break_b10;
                return sub_144d9dab0(v2);
            }
            v6 = (void *)v6 + 28;
            v4 = v4 + 1;
        }
        *(uint128_u *)v6 = 0;
        v6->f0x10_64 = 0x8ffffffff;
        v6->f0x18_8 = 255;
        if (v4 == 15) break;
        v4 = v4 + 1;
        v5 = 1;
    }
break_b10:
    sub_140c5b230(a1);
    if ((a1->f0x450_8 & 1) != 0) {
        return sub_144d9dab0(v2);
    }
    sub_140c5a9c0(a1, 4, 0);
    return sub_144d9dab0(v2);
}
