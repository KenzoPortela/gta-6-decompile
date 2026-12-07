#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d56cd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_141d56ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_141d56cd0(void *a1)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v5, v8;
    struct s_141d56cd0_33 *v4, *v6;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)a1;
    local_50 = (uint64_t)a1;
    if (v1 == 0) {
        *(uint32_u *)(local_50 + 4) = 0;
        return;
    }
    v2 = *(ptr_u *)(local_50 + 8);
    v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
    v4 = v2 + 24;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
            *(uint8_t *)v7 = 128;
            sub_141d56ee0(v6);
            v8 = v6->f0x8_64;
            sub_144fc9930(&local_48, 0);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            sub_144fd9d80(local_48);
            v6->f0x8_64 = 0;
        continue_b7:
            v5 = v5 + 1;
            v6 = (void *)v6 + 24;
        } while (v5 != 16);
        v2 = v2 + 400;
        v4 = (void *)v4 + 400;
    } while ((uint64_t)v2 != v3);
    *(uint32_u *)(local_50 + 4) = 0;
    return;
}

void sub_141d56d90(struct s_141d56d90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2, *v7;
    uint64_t v6, v9;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = v2 + (v6 + 16);
        do {
            sub_141d56ee0(v7 + 8);
            if (v4 == v3) {
                v8 = v3;
                goto continue_b12;
            }
            v8 = v4 + 1;
            for (;;) {
                if (v8 >= v3) {
                    if (v8 == v3) {
                        v8 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
                v8 = v8 + 1;
            }
        continue_b12:
            v9 = (uint64_t)(v8 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v8 & 0xf) * 24;
            v7 = (void *)(v9 + 16);
            v4 = v8;
        } while (v9 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    }
    sub_141d56cd0(a1);
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
