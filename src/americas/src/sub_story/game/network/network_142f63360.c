#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f63360.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f63360(uint8_t a1, uint64_t a2)
{
    uint16_t v1, v4;
    void *v2, *v5, *v7;
    uint64_t v3, v6;

    v1 = *(uint16_u *)&g_147efccc8;
    if (a1 == 0) {
        if (v1 == 0) {
            return;
        }
        v2 = *(ptr_u *)&g_147efccc0;
        v3 = 0;
        for (;;) {
            if (*(uint32_u *)(v2 + (v3 << 2)) == (uint32_t)a2) break;
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 1)) {
                return;
            }
        }
        v4 = v1 - 1;
        *(uint16_u *)&g_147efccc8 = v4;
        *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v3 << 2)) = *(uint32_u *)(v2 + ((uint64_t)v4 << 2));
    } else {
        v5 = *(ptr_u *)&g_147efccc0;
        if (v1 != *(uint16_u *)&g_147efccd0) {
            v6 = v1;
            v7 = v5;
        } else {
            v7 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + 64);
            memcpy(v7, v5, (uint32_t)v1 << 2);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_144d9c130(v5);
            }
            v6 = *(uint16_u *)&g_147efccc8;
            *(uint16_u *)&g_147efccd0 = v1 + 16;
            *(ptr_u *)&g_147efccc0 = v7;
            a2 = (uint32_t)a2;
        }
        *(uint16_u *)&g_147efccc8 = v6 + 1;
        *(uint32_u *)(v7 + ((uint64_t)(uint16_t)v6 << 2)) = a2;
    }
    return;
}
