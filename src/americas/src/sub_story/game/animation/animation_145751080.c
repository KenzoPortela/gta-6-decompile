#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145751080.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/text/text_141beefa0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/animation/animation_1457510e0.h"

int8_t sub_145751080(struct class_1461a9af0 *a1, uint32_t a2, uint64_t a3)
{
    return sub_145751090((void *)a1 + 112, a2, a3);
}

int8_t sub_145751090(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = a1 + ((uint64_t)a2 << 3);
    v2 = v1 + 4;
    if ((uint8_t)sub_141beefa0(*(uint32_u *)v2) == 0) {
        sub_1457510e0(v1, a3);
        return 1;
    }
    v3 = *(uint32_u *)v1;
    if (v3 != 0 && *(uint32_u *)v2 != 0) {
        if ((uint8_t)sub_1440362b0(v3, a3) == 0) {
            return 0;
        }
    }
    sub_1457510e0(v1, a3);
    return 1;
}
