#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b65a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1414942d0.h"
#include "americas/src/sub_story/game/camera/camera_141494c20.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_143b65a50(struct s_143b65a50_0 *a1, struct s_143b65a50_1 *a2, struct s_143b65a50_2 *a3)
{
    struct s_143b65a50_32 *v1, *v11;
    float v2, v3;
    void *v4, *v5, *v8, *v9, *v12;
    struct s_1452e2b10_0 *v6;
    struct s_143b65a50_36 *v7;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v13;
    uint16_t local_50;
    uint8_t local_48[24];

    v1 = (struct s_143b65a50_32 *)a2->f0x8_64;
    v2 = *(float_u *)(v1->f0x10_64 + 24);
    if (!(*(float_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 24) > v2)) {
        v3 = v2;
    } else {
        *(ptr_u *)local_48 = v1;
        local_50 = (uint16_t)sub_1450caf90(v1, local_48);
        v4 = (void *)a2 + 16;
        *(uint128_u *)&local_48[8] = *(uint128_u *)v4;
        if ((void *)a2 != a1) {
            sub_141494c20(a2, a1->f0x8_64);
        }
        v5 = (void *)a1 + 16;
        *(uint128_u *)v4 = *(uint128_u *)v5;
        if ((void *)&local_50 != a1) {
            sub_141494c20(a1, *(uint64_u *)local_48);
        }
        *(uint128_u *)v5 = *(uint128_u *)&local_48[8];
        v6 = *(ptr_u *)local_48;
        if (v6 != NULL) {
            sub_1452e2b10(v6, local_50);
        }
        v3 = *(float_u *)(*(uint64_u *)(a2->f0x8_64 + 16) + 24);
    }
    v7 = (struct s_143b65a50_36 *)a3->f0x8_64;
    if (!(v3 > *(float_u *)(v7->f0x10_64 + 24))) {
        return;
    }
    *(ptr_u *)local_48 = v7;
    local_50 = (uint16_t)sub_1450caf90(v7, local_48);
    v8 = (void *)a3 + 16;
    *(uint128_u *)&local_48[8] = *(uint128_u *)v8;
    if ((void *)a3 != a2) {
        sub_141494c20(a3, a2->f0x8_64);
    }
    v9 = (void *)a2 + 16;
    *(uint128_u *)v8 = *(uint128_u *)v9;
    if ((void *)&local_50 != a2) {
        sub_141494c20(a2, *(uint64_u *)local_48);
    }
    *(uint128_u *)v9 = *(uint128_u *)&local_48[8];
    v10 = *(ptr_u *)local_48;
    if (v10 != NULL) {
        sub_1452e2b10(v10, local_50);
    }
    v11 = (struct s_143b65a50_32 *)a2->f0x8_64;
    if (!(*(float_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 24) > *(float_u *)(v11->f0x10_64 + 24))) {
        return;
    }
    *(ptr_u *)local_48 = v11;
    local_50 = (uint16_t)sub_1450caf90(v11, local_48);
    *(uint128_u *)&local_48[8] = *(uint128_u *)v9;
    if ((void *)a2 != a1) {
        sub_141494c20(a2, a1->f0x8_64);
    }
    v12 = (void *)a1 + 16;
    *(uint128_u *)v9 = *(uint128_u *)v12;
    if ((void *)&local_50 != a1) {
        sub_141494c20(a1, *(uint64_u *)local_48);
    }
    *(uint128_u *)v12 = *(uint128_u *)&local_48[8];
    v13 = *(ptr_u *)local_48;
    if (v13 != NULL) {
        sub_1452e2b10(v13, local_50);
    }
    return;
}
