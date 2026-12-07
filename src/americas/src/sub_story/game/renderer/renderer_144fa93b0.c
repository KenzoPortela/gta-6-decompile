#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa93b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140103660.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

int32_t sub_144fa93b0(struct s_144fa9440_1 *a1, struct s_142ec14f0_0 *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint8_t v3;

    v1 = *(uint32_u *)a3;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == -1) {
        return v2;
    }
    if (((uint8_t)v1 & 1) == 0) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_144fa9440(a2, a1) != 0) {
            return v2;
        }
        v3 = *(uint32_u *)a3;
    }
    if ((v3 & 2) != 0) {
        if ((uint8_t)sub_142ec14f0(a2, a1) != 0) {
            return v2;
        }
        v3 = *(uint32_u *)a3;
    }
    if ((v3 & 4) != 0) {
        if ((uint8_t)sub_140103660(a2, a1) != 0) {
            return v2;
        }
        v3 = *(uint32_u *)a3;
    }
    if ((v3 & 8) != 0) {
        if ((uint8_t)sub_142ec1560(a2, a1) != 0) {
            return v2;
        }
    }
    return 0;
}
