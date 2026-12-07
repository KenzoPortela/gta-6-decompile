#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144d8b150.h"
#include "americas/src/sub_story/game/scene/scene_1400fde10.h"
#include "americas/src/sub_story/game/network/network_141a25420.h"

int8_t sub_144d8b150(struct s_144d8b150_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v6;
    uint8_t v5;
    int64_t v7;

    if ((uint8_t)sub_141a254b0(a1) == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1 + 1;
    *(uint8_t *)v1 = 255;
    v2 = a1->f0x8_64;
    a1->f0x8_64 = v2 - 1;
    if (v2 == 1) {
        if ((uint8_t)sub_1400fde10(a1) == 0) {
            return 0;
        }
    }
    v3 = a1->f0x0_64;
    a1->f0x0_64 = v3 + 1;
    *(uint8_t *)v3 = a2 - 48;
    v4 = a1->f0x8_64;
    a1->f0x8_64 = v4 - 1;
    if (v4 == 1) {
        v3 = sub_1400fde10(a1);
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    }
    v5 = 1;
    v6 = a1->f0x28_64 + 308;
    if (*(int32_u *)v6 < 1) {
        return v5;
    }
    v7 = 0;
    do {
        *(uint32_u *)((void *)a1 + (v7 << 2) + 24) = 0;
        v7 = v7 + 1;
    } while (v7 < *(int32_u *)v6);
    return v5;
}
