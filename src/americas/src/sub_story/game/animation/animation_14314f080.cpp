#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314f080.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"

int8_t class_14671a5e0::vf2(struct s_140242850_1 *a2)
{
    struct s_140240750_0 *v1;
    struct s_14314f080_32 *v2, *v3;
    struct s_14314f080_33 *v4, *v5;
    bool v6, v10, v13, v15, v17;
    uint32_t v7, v8, v9, v11, v12, v14, v16, v18, v19, v20, v21, v22, v23, v24, v25;
    uint64_t local_28;

    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    sub_140240750(v1, &local_28, this->f0x10_32, 1, 0);
    v2 = (struct s_14314f080_32 *)local_28;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 18 ? v2 : NULL;
    }
    sub_140240750(v1, &local_28, this->f0x14_32, 1, 0);
    v4 = (struct s_14314f080_33 *)local_28;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 18 ? v4 : NULL;
    }
    if (((uint64_t)v3 | (uint64_t)v5) == 0) {
        return 0;
    }
    v6 = v3 == NULL;
    if (!v6 && v5 != NULL) {
        v7 = this->f0x18_32;
        if (v7 > 4) {
            return 0;
        }
        v8 = v3->f0x108_32;
        v9 = v5->f0x108_32;
        switch ((uint64_t)v7) {
        case 0:
            if ((uint8_t)v8 != (uint8_t)v9 || (uint8_t)(v8 >> 16) != (uint8_t)(v9 >> 16) || (uint8_t)(v8 >> 8) != (uint8_t)(v9 >> 8)) {
                return 0;
            }
            v10 = (v9 ^ v8) < 0x1000000;
            return v10;
        case 1:
            if ((uint8_t)v8 >= (uint8_t)v9 || (uint8_t)(v8 >> 16) >= (uint8_t)(v9 >> 16) || (uint8_t)(v8 >> 8) >= (uint8_t)(v9 >> 8)) {
                return 0;
            }
            v11 = v8 >> 24;
            v10 = v11 < v9 >> 24;
            return v10;
        case 2:
            if ((uint8_t)v8 <= (uint8_t)v9 || (uint8_t)(v8 >> 16) <= (uint8_t)(v9 >> 16) || (uint8_t)(v8 >> 8) <= (uint8_t)(v9 >> 8)) {
                return 0;
            }
            v12 = v8 >> 24;
            v13 = v12 <= v9 >> 24;
            return !v13;
        case 3:
            if ((uint8_t)v8 > (uint8_t)v9 || (uint8_t)(v8 >> 16) > (uint8_t)(v9 >> 16) || (uint8_t)(v8 >> 8) > (uint8_t)(v9 >> 8)) {
                return 0;
            }
            v14 = v8 >> 24;
            v15 = v14 <= v9 >> 24;
            return v15;
        case 4:
            if ((uint8_t)v8 < (uint8_t)v9 || (uint8_t)(v8 >> 16) < (uint8_t)(v9 >> 16) || (uint8_t)(v8 >> 8) < (uint8_t)(v9 >> 8)) {
                return 0;
            }
            v16 = v8 >> 24;
            v17 = v16 < v9 >> 24;
            return !v17;
        default:
            __unreachable();
        }
    }
    v18 = this->f0x18_32;
    v19 = this->f0x1c_32;
    if (v6) {
        if (v18 > 4) {
            return 0;
        }
        v20 = v5->f0x108_32;
        switch ((uint64_t)v18) {
        case 0:
            goto L_b22;
        case 1:
            goto L_b48;
        case 2:
            goto L_b35;
        case 3:
            goto L_b44;
        case 4:
            break;
        default:
            __unreachable();
        }
    } else {
        if (v18 > 4) {
            return 0;
        }
        v20 = v3->f0x108_32;
        switch ((uint64_t)v18) {
        case 0:
            goto L_b22;
        case 1:
            goto L_b48;
        case 2:
            goto L_b35;
        case 3:
            goto L_b44;
        case 4:
            break;
        default:
            __unreachable();
        }
    }
    if ((uint8_t)v20 < (uint8_t)v19 || (uint8_t)(v20 >> 16) < (uint8_t)(v19 >> 16) || (uint8_t)(v20 >> 8) < (uint8_t)(v19 >> 8)) {
        return 0;
    }
    v21 = v19 >> 24;
    v17 = v20 >> 24 < v21;
    return !v17;
L_b44:
    if ((uint8_t)v20 > (uint8_t)v19 || (uint8_t)(v20 >> 16) > (uint8_t)(v19 >> 16) || (uint8_t)(v20 >> 8) > (uint8_t)(v19 >> 8)) {
        return 0;
    }
    v22 = v19 >> 24;
    v15 = v20 >> 24 <= v22;
    return v15;
L_b35:
    if ((uint8_t)v20 <= (uint8_t)v19 || (uint8_t)(v20 >> 16) <= (uint8_t)(v19 >> 16) || (uint8_t)(v20 >> 8) <= (uint8_t)(v19 >> 8)) {
        return 0;
    }
    v23 = v19 >> 24;
    v13 = v20 >> 24 <= v23;
    return !v13;
L_b48:
    if ((uint8_t)v20 >= (uint8_t)v19 || (uint8_t)(v20 >> 16) >= (uint8_t)(v19 >> 16) || (uint8_t)(v20 >> 8) >= (uint8_t)(v19 >> 8)) {
        return 0;
    }
    v24 = v19 >> 24;
    v10 = v20 >> 24 < v24;
    return v10;
L_b22:
    if ((uint8_t)v20 != (uint8_t)v19 || (uint8_t)(v20 >> 16) != (uint8_t)(v19 >> 16) || (uint8_t)(v20 >> 8) != (uint8_t)(v19 >> 8)) {
        return 0;
    }
    v25 = v19 ^ v20;
    v10 = v25 < 0x1000000;
    return v10;
}
