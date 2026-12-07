#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143150180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_14314ef20.h"

int8_t class_14671a5b0::vf3(struct s_140242850_1 *a2, void *a3)
{
    struct s_140240750_0 *v1;
    struct s_143150180_32 *v2, *v3;
    struct s_143150180_33 *v4, *v5;
    uint32_t v6, v15, v16;
    int32_t v7, v8, v17, v18;
    bool v9, v10, v11, v12, v13;
    uint8_t v14;
    uint64_t local_30;

    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    sub_140240750(v1, &local_30, this->f0x10_32, 1, 0);
    v2 = (struct s_143150180_32 *)local_30;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 17 ? v2 : NULL;
    }
    sub_140240750(v1, &local_30, this->f0x14_32, 1, 0);
    v4 = (struct s_143150180_33 *)local_30;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 17 ? v4 : NULL;
    }
    *(uint8_t *)a3 = 1;
    if (((uint64_t)v3 | (uint64_t)v5) == 0) {
        return 0;
    }
    if (v3 == NULL) {
        if (v5 != NULL) {
            *(uint8_t *)a3 = v5->f0x10c_8;
        }
        v6 = this->f0x18_32;
        if (v6 > 4) {
            return 0;
        }
        v7 = this->f0x1c_32;
        v8 = v5->f0x108_32;
        switch ((uint64_t)v6) {
        case 0:
            v9 = v8 == v7;
            return v9;
        case 1:
            v10 = v8 < v7;
            return v10;
        case 2:
            v11 = v8 <= v7;
            return !v11;
        case 3:
            v12 = v8 <= v7;
            return v12;
        case 4:
            v13 = v8 < v7;
            return !v13;
        default:
            __unreachable();
        }
    }
    v14 = v3->f0x10c_8;
    *(uint8_t *)a3 = v14;
    if (v5 == NULL) {
        v15 = this->f0x18_32;
        if (v15 > 4) {
            return 0;
        }
        v7 = this->f0x1c_32;
        v8 = v3->f0x108_32;
        switch ((uint64_t)v15) {
        case 0:
            v9 = v8 == v7;
            return v9;
        case 1:
            v10 = v8 < v7;
            return v10;
        case 2:
            v11 = v8 <= v7;
            return !v11;
        case 3:
            v12 = v8 <= v7;
            return v12;
        case 4:
            v13 = v8 < v7;
            return !v13;
        default:
            __unreachable();
        }
    }
    *(uint8_t *)a3 = v14 & v5->f0x10c_8;
    v16 = this->f0x18_32;
    if (v16 > 4) {
        return 0;
    }
    v17 = v3->f0x108_32;
    v18 = v5->f0x108_32;
    switch ((uint64_t)v16) {
    case 0:
        v9 = v17 == v18;
        v7 = v17;
        return v9;
    case 1:
        v7 = v17;
        v10 = v17 < v18;
        return v10;
    case 2:
        v7 = v17;
        v11 = v17 <= v18;
        return !v11;
    case 3:
        v7 = v17;
        v12 = v17 <= v18;
        return v12;
    case 4:
        v7 = v17;
        v13 = v17 < v18;
        return !v13;
    default:
        __unreachable();
    }
}
