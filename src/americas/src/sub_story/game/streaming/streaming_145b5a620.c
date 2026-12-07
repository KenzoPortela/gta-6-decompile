#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a620.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a690.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5a740.h"

int8_t sub_145b5a620(uint32_t a1, void *a2, uint16_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = (uint32_t)sub_145b5a690(a1, a2, a3);
    if (v1 != -1) {
        v2 = (v1 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 784);
        if ((uint8_t)sub_14530d6f0(v2 + 24) != 0) {
            v3 = sub_145b5a740(*(uint32_u *)(v2 + 40), *(uint64_u *)(v2 + 48), a4);
            return (uint32_t)v3 != -1;
        }
    }
    return 0;
}
