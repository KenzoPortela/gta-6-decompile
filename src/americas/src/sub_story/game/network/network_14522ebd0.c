#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522ebd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14522ebd0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9;
    uint64_t v6;
    uint8_t v8, v10;

    sub_140004b40(&g_147590c80);
    if (a1 == 0) {
        v1 = 0;
        sub_144d9dab0(&g_147590c80);
        return v1;
    }
    v2 = *(uint32_u *)&g_147590478;
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(&g_147590c80);
        return v1;
    }
    v3 = v2 - 1;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = ((v5 >> 16) ^ v5) & v3;
    v7 = *(uint32_u *)(g_147590480 + (v6 << 3));
    v8 = v7 != 0;
    if (((v7 == a1) | (v7 == 0)) == 0) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 3) + 8) >> 3) & v3;
            v9 = *(uint32_u *)(g_147590480 + (v6 << 3));
            v10 = v9 != 0;
            v8 = v10;
            if ((v10 & (v9 != a1)) == 0) break;
        }
    }
    if (v8 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint16_u *)(g_147590484 + (v6 << 3));
    }
    sub_144d9dab0(&g_147590c80);
    return v1;
}
