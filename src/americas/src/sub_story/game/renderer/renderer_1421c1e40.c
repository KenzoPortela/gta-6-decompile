#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1421c1e40.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

int32_t sub_1421c1e40(struct s_1421c1e40_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    if (((a3 == NULL) | (a2 == NULL)) != 0) {
        v1 = 0xffffffff;
    } else {
        v2 = sub_144fc21d0(a3, 0);
        if ((uint8_t)sub_1421c1eb0(a1->f0x0_64, a1->f0x8_16, a3) != 0) {
            v1 = v2;
        } else {
            v1 = (uint8_t)sub_1421c1ed0(a1, a2, (uint32_t)v2) == 0 ? 0xffffffff : (uint32_t)v2;
        }
    }
    return v1;
}

int8_t sub_1421c1eb0(void *a1, uint16_t a2, void *a3)
{
    bool v1;

    v1 = (int32_t)sub_1421c1fb0(a1, a2, a3) > -1;
    return v1;
}

int8_t sub_1421c1ed0(struct s_1421c1ed0_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v2, *v4, *v6;
    uint16_t v3;
    uint64_t v5, v7;
    uint64_t local_38;

    v1 = (void *)sub_144f97130(260);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    memset(v1, 0, 260);
    local_38 = a2;
    v2 = v1 + 4;
    sub_144dac8f0(v2, &local_38, 256);
    sub_1454f9210(v2);
    *(uint32_u *)v1 = a3;
    v3 = a1->f0x8_16;
    v4 = (void *)a1->f0x0_64;
    if (v3 != a1->f0xa_16) {
        v5 = v3;
        v6 = v4;
    } else {
        v7 = (uint64_t)v3 << 3;
        v6 = (void *)sub_144d9c140(8, v7 + 128);
        memcpy(v6, v4, v7);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        a1->f0xa_16 = v3 + 16;
        a1->f0x0_64 = (uint64_t)v6;
        v5 = a1->f0x8_16;
    }
    a1->f0x8_16 = v5 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint16_t)v5 << 3)) = v1;
    return v1 != NULL;
}

int32_t sub_1421c1fb0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_144fc21d0(a3, 0);
    return sub_1421c1fe0(a1, a2, (uint32_t)v1);
}

int32_t sub_1421c1fe0(void *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    do {
        v2 = sub_140300cf0(a1, a2, v1);
        if (v2 != 0 && *(uint32_u *)v2 == a3) {
            return v1;
        }
        v3 = v1 + 1;
        v1 = v3;
    } while (a2 != v1);
    return 0xffffffff;
}
