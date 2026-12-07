#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143150310.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_14314f080.h"

int8_t class_14671a5e0::vf3(struct s_140242850_1 *a2, void *a3)
{
    struct s_140240750_0 *v1;
    struct s_143150310_32 *v2, *v3;
    struct s_143150310_33 *v4, *v5;
    uint32_t v6, v7, v8, v10, v11, v12, v13, v14, v15;
    uint8_t v9;
    bool v16;
    uint64_t local_30;

    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    sub_140240750(v1, &local_30, this->f0x10_32, 1, 0);
    v2 = (struct s_143150310_32 *)local_30;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 18 ? v2 : NULL;
    }
    sub_140240750(v1, &local_30, this->f0x14_32, 1, 0);
    v4 = (struct s_143150310_33 *)local_30;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 18 ? v4 : NULL;
    }
    *(uint8_t *)a3 = 1;
    if (((uint64_t)v3 | (uint64_t)v5) == 0) {
        return 0;
    }
    if (v3 == NULL) {
        if (v5 != NULL) {
            *(uint8_t *)a3 = v5->f0x110_8;
        }
        v6 = this->f0x18_32;
        if (v6 > 4) {
            return 0;
        }
        v7 = v5->f0x108_32;
        v8 = this->f0x1c_32;
        switch ((uint64_t)v6) {
        case 0:
            goto L_b19;
        case 1:
            goto L_b35;
        case 2:
            goto L_b27;
        case 3:
            goto L_b31;
        case 4:
            break;
        default:
            __unreachable();
        }
    } else {
        v9 = v3->f0x110_8;
        *(uint8_t *)a3 = v9;
        if (v5 == NULL) {
            v10 = this->f0x18_32;
            if (v10 > 4) {
                return 0;
            }
            v7 = v3->f0x108_32;
            v8 = this->f0x1c_32;
            switch ((uint64_t)v10) {
            case 0:
                goto L_b19;
            case 1:
                goto L_b35;
            case 2:
                goto L_b27;
            case 3:
                goto L_b31;
            case 4:
                break;
            default:
                __unreachable();
            }
        } else {
            *(uint8_t *)a3 = v9 & v5->f0x110_8;
            v11 = this->f0x18_32;
            if (v11 > 4) {
                return 0;
            }
            v7 = v3->f0x108_32;
            v8 = v5->f0x108_32;
            switch ((uint64_t)v11) {
            case 0:
                goto L_b19;
            case 1:
                goto L_b35;
            case 2:
                goto L_b27;
            case 3:
                goto L_b31;
            case 4:
                break;
            default:
                __unreachable();
            }
        }
    }
    if ((uint8_t)v7 >= (uint8_t)v8 && (uint8_t)(v7 >> 16) >= (uint8_t)(v8 >> 16) && (uint8_t)(v7 >> 8) >= (uint8_t)(v8 >> 8)) {
        v12 = v7 >> 24;
        return v12 >= v8 >> 24;
    }
    return 0;
L_b31:
    if ((uint8_t)v7 > (uint8_t)v8 || (uint8_t)(v7 >> 16) > (uint8_t)(v8 >> 16) || (uint8_t)(v7 >> 8) > (uint8_t)(v8 >> 8)) {
        return 0;
    }
    v13 = v7 >> 24;
    return v13 <= v8 >> 24;
L_b27:
    if ((uint8_t)v7 <= (uint8_t)v8 || (uint8_t)(v7 >> 16) <= (uint8_t)(v8 >> 16) || (uint8_t)(v7 >> 8) <= (uint8_t)(v8 >> 8)) {
        return 0;
    }
    v14 = v7 >> 24;
    return v14 > v8 >> 24;
L_b35:
    if ((uint8_t)v7 >= (uint8_t)v8 || (uint8_t)(v7 >> 16) >= (uint8_t)(v8 >> 16) || (uint8_t)(v7 >> 8) >= (uint8_t)(v8 >> 8)) {
        return 0;
    }
    v15 = v7 >> 24;
    v16 = v15 < v8 >> 24;
    v7 = v15;
    return v16;
L_b19:
    if ((uint8_t)v7 != (uint8_t)v8 || (uint8_t)(v7 >> 16) != (uint8_t)(v8 >> 16) || (uint8_t)(v7 >> 8) != (uint8_t)(v8 >> 8)) {
        return 0;
    }
    v16 = (v8 ^ v7) < 0x1000000;
    return v16;
}
