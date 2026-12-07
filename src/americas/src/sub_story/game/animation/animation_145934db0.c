#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145934db0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

int32_t sub_145934db0(struct s_145934dc0_0 *a1)
{
    return sub_145934dc0(a1);
}

int32_t sub_145934dc0(struct s_145934dc0_0 *a1)
{
    uint8_t v1, v2, v4;
    uint64_t v3;
    void *v5;
    uint32_t v6, v7, v8;
    uint8_t local_30[29];

    sub_14122d3e0(a1->f0x8_32, local_30);
    v1 = *(uint32_u *)&local_30[16];
    v2 = lshr8(25, v1 & 0x1f) & (v1 < 5);
    if (v1 == 0) {
        v3 = 16;
    } else {
        if (v1 == 4) {
            v4 = *(uint8_t *)&local_30[20];
            if (v4 == 1 || v4 == 2) {
                v3 = 24;
                v5 = (void *)a1 + 24;
            } else {
                v3 = 20;
                v5 = (void *)a1 + 20;
            }
        } else {
            v3 = 16;
            v5 = (void *)a1 + 16;
        }
        if (*(uint8_t *)&local_30[28] != 0) {
            v3 = (uint32_t)(v3 + ((uint64_t)*(uint32_u *)v5 << 2) + 4);
        } else {
            v6 = *(uint32_u *)local_30;
            if (v6 != 1) {
                if (v6 == 2) {
                    v3 = (uint32_t)v3 + 4;
                }
            } else {
                v3 = (uint32_t)v3 + 8;
            }
        }
    }
    if (v2 != 0) {
        v7 = *(uint32_u *)&local_30[4] != 1 ? (uint32_t)(v3 + 4) : (uint32_t)v3 + 16;
        if (__builtin_expect(!!(*(uint32_u *)&local_30[8] == 1), 0)) {
            v3 = v7 + 12;
        } else {
            v3 = v7 + 4;
        }
    }
    v8 = *(uint32_u *)&local_30[12] == 0 ? (uint32_t)v3 : (uint32_t)(v3 + 4);
    return *(uint32_u *)&local_30[24] == 0 ? v8 : v8 + 4;
}
