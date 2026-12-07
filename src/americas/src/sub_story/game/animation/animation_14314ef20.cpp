#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314ef20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"

int8_t class_14671a5b0::vf2(struct s_140242850_1 *a2)
{
    struct s_140240750_0 *v1;
    struct s_14314ef20_32 *v2, *v3;
    struct s_14314ef20_33 *v4, *v5;
    uint32_t v6;
    bool v7, v10, v11, v12, v13, v14;
    int32_t v8, v9, v15, v16;
    uint64_t local_28;

    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    sub_140240750(v1, &local_28, this->f0x10_32, 1, 0);
    v2 = (struct s_14314ef20_32 *)local_28;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 17 ? v2 : NULL;
    }
    sub_140240750(v1, &local_28, this->f0x14_32, 1, 0);
    v4 = (struct s_14314ef20_33 *)local_28;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 17 ? v4 : NULL;
    }
    if (((uint64_t)v3 | (uint64_t)v5) == 0) {
        return 0;
    }
    v6 = this->f0x18_32;
    v7 = v3 == NULL;
    if (!v7 && v5 != NULL) {
        if (v6 > 4) {
            return 0;
        }
        v8 = v3->f0x108_32;
        v9 = v5->f0x108_32;
        switch ((uint64_t)v6) {
        case 0:
            v10 = v8 == v9;
            return v10;
        case 1:
            v11 = v8 < v9;
            return v11;
        case 2:
            v12 = v8 <= v9;
            return !v12;
        case 3:
            v13 = v8 <= v9;
            return v13;
        case 4:
            v14 = v8 < v9;
            return !v14;
        default:
            __unreachable();
        }
    }
    v15 = this->f0x1c_32;
    if (v7) {
        if (v6 > 4) {
            return 0;
        }
        v16 = v5->f0x108_32;
        switch ((uint64_t)v6) {
        case 0:
            v10 = v16 == v15;
            return v10;
        case 1:
            v11 = v16 < v15;
            return v11;
        case 2:
            v12 = v16 <= v15;
            return !v12;
        case 3:
            v13 = v16 <= v15;
            return v13;
        case 4:
            v14 = v16 < v15;
            return !v14;
        default:
            __unreachable();
        }
    }
    if (v6 > 4) {
        return 0;
    }
    v16 = v3->f0x108_32;
    switch ((uint64_t)v6) {
    case 0:
        v10 = v16 == v15;
        return v10;
    case 1:
        v11 = v16 < v15;
        return v11;
    case 2:
        v12 = v16 <= v15;
        return !v12;
    case 3:
        v13 = v16 <= v15;
        return v13;
    case 4:
        v14 = v16 < v15;
        return !v14;
    default:
        __unreachable();
    }
}
