#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314edd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"

int32_t class_14671a580::vf2(struct s_140242850_1 *a2)
{
    struct s_140240750_0 *v1;
    struct s_14314edd0_32 *v2, *v3;
    struct s_14314edd0_33 *v4, *v5;
    uint32_t v6, v11;
    bool v7, v13, v16;
    float v8, v9, v12, v14, v15, v17, v18, v19, v20, v21;
    uint64_t v10;
    uint64_t local_28;

    v1 = (struct s_140240750_0 *)a2->f0x18_64;
    sub_140240750(v1, &local_28, this->f0x10_32, 1, 0);
    v2 = (struct s_14314edd0_32 *)local_28;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 9 ? v2 : NULL;
    }
    sub_140240750(v1, &local_28, this->f0x14_32, 1, 0);
    v4 = (struct s_14314edd0_33 *)local_28;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 9 ? v4 : NULL;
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
        v8 = v5->f0x108_f32;
        v9 = v3->f0x108_f32;
        v10 = *(int32_u *)(g_146755574 + ((uint64_t)v6 << 2)) + (uint64_t)g_146755574;
        switch ((uint64_t)v6) {
        case 0:
            v11 = -(int32_t)(v9 == v8);
            return v11 & 1;
        case 1:
            v12 = v9;
            v13 = !(v8 > v12);
            return (v10 & 0xffffffffffffff00) | (uint8_t)!v13;
        case 2:
            v14 = v9;
            v13 = !(v14 > v8);
            return (v10 & 0xffffffffffffff00) | (uint8_t)!v13;
        case 3:
            v15 = v9;
            v16 = !(v8 >= v15);
            return (v10 & 0xffffffffffffff00) | (uint8_t)!v16;
        case 4:
            v17 = v9;
            v16 = !(v17 >= v8);
            return (v10 & 0xffffffffffffff00) | (uint8_t)!v16;
        default:
            __unreachable();
        }
    }
    v18 = this->f0x1c_f32;
    if (v7) {
        if (v6 > 4) {
            return 0;
        }
        v8 = v5->f0x108_f32;
        v10 = *(int32_u *)(g_14675554c + ((uint64_t)v6 << 2)) + (uint64_t)g_14675554c;
        switch ((uint64_t)v6) {
        case 0:
            v19 = v8;
            v11 = -(int32_t)(v19 == v18);
            return v11 & 1;
        case 1:
            v14 = v18;
            v13 = !(v14 > v8);
            return (v10 & 0xffffffffffffff00) | (uint8_t)!v13;
        case 2:
            v12 = v18;
            v13 = !(v8 > v12);
            return (v10 & 0xffffffffffffff00) | (uint8_t)!v13;
        case 3:
            v17 = v18;
            v16 = !(v17 >= v8);
            return (v10 & 0xffffffffffffff00) | (uint8_t)!v16;
        case 4:
            v20 = v18;
            v16 = !(v8 >= v20);
            return (v10 & 0xffffffffffffff00) | (uint8_t)!v16;
        default:
            __unreachable();
        }
    }
    if (v6 > 4) {
        return 0;
    }
    v8 = v3->f0x108_f32;
    v10 = *(int32_u *)(g_146755560 + ((uint64_t)v6 << 2)) + (uint64_t)g_146755560;
    switch ((uint64_t)v6) {
    case 0:
        v19 = v8;
        v11 = -(int32_t)(v19 == v18);
        return v11 & 1;
    case 1:
        v14 = v18;
        v13 = !(v14 > v8);
        return (v10 & 0xffffffffffffff00) | (uint8_t)!v13;
    case 2:
        v12 = v18;
        v13 = !(v8 > v12);
        return (v10 & 0xffffffffffffff00) | (uint8_t)!v13;
    case 3:
        v17 = v18;
        v16 = !(v17 >= v8);
        return (v10 & 0xffffffffffffff00) | (uint8_t)!v16;
    case 4:
        v21 = v18;
        v16 = !(v8 >= v21);
        return (v10 & 0xffffffffffffff00) | (uint8_t)!v16;
    default:
        __unreachable();
    }
}
