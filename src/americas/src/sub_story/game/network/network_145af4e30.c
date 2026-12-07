#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af4e30.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_145af4e30(struct s_145af4e40_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_145af4e40(a1, a2);
}

int32_t sub_145af4e40(struct s_145af4e40_0 *a1, struct s_1451d2260_0 *a2)
{
    uint8_t v1, v2;
    uint64_t v3;
    void *v4, *v8;
    int32_t v5;
    uint32_t v6, v7, v9;
    uint8_t local_48[29];

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_14122d3e0(a1->f0x8_32, local_48);
    v1 = *(uint32_u *)&local_48[16];
    v2 = lshr8(25, v1 & 0x1f) & (v1 < 5);
    v3 = sub_1451d2260(a2, (void *)a1 + 12, 4);
    v4 = (void *)a1 + 16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == 4) {
            sub_1451d2260(a2, v4, 4);
            v4 = (void *)a1 + 20;
            if (*(uint32_u *)&local_48[20] - 1 <= 1) {
                sub_1451d2260(a2, v4, 4);
                v4 = (void *)a1 + 24;
            }
        }
        if (*(uint8_t *)&local_48[28] != 0) {
            sub_1451d2260(a2, v4, 4);
            v5 = *(uint32_u *)v4;
            v3 = sub_1451d2260(a2, v4 + 4, (uint32_t)(v5 << 2));
            v4 = v4 + ((int64_t)v5 << 2) + 4;
        } else {
            v6 = *(uint32_u *)local_48;
            if (__builtin_expect(!!(v6 != 1), 0)) {
                if (v6 != 2) {
                    v3 = v6;
                } else {
                    v3 = sub_1451d2260(a2, v4, 4);
                    v4 = v4 + 4;
                }
            } else {
                sub_1451d2260(a2, v4, 4);
                v3 = sub_1451d2260(a2, v4 + 4, 4);
                v4 = v4 + 8;
            }
        }
    }
    if (v2 != 0) {
        v7 = *(uint32_u *)&local_48[4];
        sub_1451d2260(a2, v4, 4);
        v8 = v4 + 4;
        if (__builtin_expect(!!(v7 == 1), 0)) {
            sub_1451d2260(a2, v8, 4);
            sub_1451d2260(a2, v4 + 8, 4);
            sub_1451d2260(a2, v4 + 12, 4);
            v8 = v4 + 16;
        }
        v9 = *(uint32_u *)&local_48[8];
        v3 = sub_1451d2260(a2, v8, 4);
        v4 = v8 + 4;
        if (__builtin_expect(!!(v9 == 1), 0)) {
            sub_1451d2260(a2, v4, 4);
            v3 = sub_1451d2260(a2, v8 + 8, 4);
            v4 = v8 + 12;
        }
    }
    if (*(uint32_u *)&local_48[12] != 0) {
        v3 = sub_1451d2260(a2, v4, 4);
        v4 = v4 + 4;
    }
    if (*(uint32_u *)&local_48[24] != 0) {
        return sub_1451d2260(a2, v4, 4);
    }
    return v3;
}
