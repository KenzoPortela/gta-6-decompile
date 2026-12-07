#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69950.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_145b69950(struct s_145b69960_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_145b69960(a1, a2);
}

int32_t sub_145b69960(struct s_145b69960_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1, v3, v8;
    void *v2, *v4, *v6;
    uint64_t v5, v7;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    v1 = a1->f0x8_32;
    v2 = (void *)a1 + 16;
    if (((uint8_t)v1 & 3) != 0) {
        sub_1451d2260(a2, v2, 4);
        v2 = (void *)a1 + 20;
    }
    if (((v1 >> 2) & 3) - 1 <= 1) {
        sub_1451d2260(a2, v2, 4);
        v2 = v2 + 4;
    }
    if (((v1 >> 4) & 3) - 1 <= 1) {
        sub_1451d2260(a2, v2, 4);
        v2 = v2 + 4;
    }
    v3 = (v1 >> 6) & 3;
    if (__builtin_expect(!!(v3 == 2), 0)) {
        v4 = v2;
        v5 = 4;
        sub_1451d2260(a2, v4, 4);
        v2 = v2 + v5;
    } else if (v3 == 1) {
        sub_1451d2260(a2, v2, 4);
        v6 = v2 + 4;
        v7 = 8;
        sub_1451d2260(a2, v6, 4);
        v2 = v2 + v7;
    }
    v8 = (v1 >> 8) & 3;
    if (__builtin_expect(!!(v8 != 2), 1)) {
        if (v8 != 1) {
            return v8;
        }
        sub_1451d2260(a2, v2, 4);
        v2 = v2 + 4;
    }
    return sub_1451d2260(a2, v2, 4);
}
