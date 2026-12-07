#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143150000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_14314edd0.h"

int8_t class_14671a580::vf3(struct s_140242850_1 *a2, void *a3)
{
    struct s_140240750_0 *v1;
    struct s_143150000_32 *v2, *v3;
    struct s_143150000_33 *v4, *v5;
    uint32_t v6, v12, v13;
    float v7, v8;
    bool v9, v10;
    uint8_t v11;
    uint64_t local_30;

    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    sub_140240750(v1, &local_30, this->f0x10_32, 1, 0);
    v2 = (struct s_143150000_32 *)local_30;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 9 ? v2 : NULL;
    }
    sub_140240750(v1, &local_30, this->f0x14_32, 1, 0);
    v4 = (struct s_143150000_33 *)local_30;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 9 ? v4 : NULL;
    }
    *(uint8_t *)a3 = 1;
    if (((uint64_t)v3 | (uint64_t)v5) == 0) {
        return 0;
    }
    if (v3 == NULL) {
        if (v5 != NULL) {
            *(uint8_t *)a3 = v5->f0x10d_8;
        }
        v6 = this->f0x18_32;
        if (v6 > 4) {
            return 0;
        }
        v7 = v5->f0x108_f32;
        v8 = this->f0x1c_f32;
        switch ((uint64_t)v6) {
        case 0:
            return v7 == v8;
        case 1:
            v9 = !(v8 > v7);
            return !v9;
        case 2:
            v9 = !(v7 > v8);
            return !v9;
        case 3:
            v10 = !(v8 >= v7);
            return !v10;
        case 4:
            v10 = !(v7 >= v8);
            return !v10;
        default:
            __unreachable();
        }
    }
    v11 = v3->f0x10d_8;
    *(uint8_t *)a3 = v11;
    if (v5 == NULL) {
        v12 = this->f0x18_32;
        if (v12 > 4) {
            return 0;
        }
        v7 = as_f32(v3->f0x108_32);
        v8 = this->f0x1c_f32;
        switch ((uint64_t)v12) {
        case 0:
            return v7 == v8;
        case 1:
            v9 = !(v8 > v7);
            return !v9;
        case 2:
            v9 = !(v7 > v8);
            return !v9;
        case 3:
            v10 = !(v8 >= v7);
            return !v10;
        case 4:
            v10 = !(v7 >= v8);
            return !v10;
        default:
            __unreachable();
        }
    }
    *(uint8_t *)a3 = v11 & v5->f0x10d_8;
    v13 = this->f0x18_32;
    if (v13 > 4) {
        return 0;
    }
    v8 = v5->f0x108_f32;
    v7 = as_f32(v3->f0x108_32);
    switch ((uint64_t)v13) {
    case 0:
        return v7 == v8;
    case 1:
        v9 = !(v8 > v7);
        return !v9;
    case 2:
        v9 = !(v7 > v8);
        return !v9;
    case 3:
        v10 = !(v8 >= v7);
        return !v10;
    case 4:
        v10 = !(v7 >= v8);
        return !v10;
    default:
        __unreachable();
    }
}
