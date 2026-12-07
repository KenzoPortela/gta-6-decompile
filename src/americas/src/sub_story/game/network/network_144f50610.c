#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f50610.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"

void sub_144f50610(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a5;
    if (a6 != 0) {
        for (;;) {
            if ((uint64_t)a2 >= a3) {
                return;
            }
            v2 = *(uint64_u *)a2;
            if (v2 == 0) {
                return;
            }
            v3 = v2 & 0xfffffffffffffff8;
            if (((v3 >= v1) | (v3 < a4)) == 0) {
                sub_144f506c0(a1 + 6464, v3);
            }
            a2 = a2 + 8;
        }
    }
    if ((uint64_t)a2 >= a3) {
        return;
    }
    v4 = a1 + 6464;
    do {
        v5 = *(uint64_u *)a2 & 0xfffffffffffffff8;
        if (((v5 >= v1) | (v5 < a4)) == 0) {
            sub_144f506c0(v4, v5);
        }
        a2 = a2 + 8;
    } while ((uint64_t)a2 < a3);
    return;
}

void sub_144f506c0(struct s_144f506c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v3, v5;
    void *v4;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = a2;
    v1 = (uint64_t)a1 + ((uint64_t)((uint32_t)sub_145232960(&local_28, 8) & 0x3ff) << 3) + 56;
    if (*(uint64_u *)v1 == a2) {
        return;
    }
    sub_144fc9930(&local_30, 0);
    *(uint64_u *)v1 = a2;
    v2 = a1->f0x4_32;
    if (v2 == a1->f0x0_32) {
        v3 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x8_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v3;
        v7 = a1->f0x4_32;
    } else {
        v7 = v2;
        v4 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v7 + 1;
    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v7 << 3)) = a2;
    sub_144fd9d80(local_30);
    return;
}
