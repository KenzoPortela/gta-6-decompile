#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203c830.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1405b62e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6560.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_1465d1590::vf1(struct s_14002dec0_36 *a2, void *a3)
{
    struct s_14203c830_32 *v1;
    struct s_14203c830_33 *v2;
    uint64_t v3, v11, v12, v13, v15, v19, v20;
    void *v4, *v5, *v6, *v16, *v21, *v24;
    bool v7;
    uint32_t v8, v17, v18, v23;
    uint16_t v9;
    struct s_14203c830_34 *v10, *v14, *v22;

    v1 = (struct s_14203c830_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_1402106a0(((char *)((void *)this)) + 8, a3);
        return 1;
    }
    v2 = (struct s_14203c830_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        sub_1402106a0(((char *)((void *)this)) + 8, a3);
        return 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488)   == 0) {
        sub_1402106a0(((char *)((void *)this)) + 8, a3);
        return 1;
    }
    v3 = sub_1405b6560(v2->f0xd4_32, v2->f0xd8_64);
    if (v3 == 0) {
        sub_1402106a0(((char *)((void *)this)) + 8, a3);
        return 1;
    }
    v4 = *(ptr_u *)v3;
    v5 = (void *)(v3 + 8);
    v6 = ((char *)(v4)) + 72;
    v7 = v4 == NULL;
    v8 = *(uint32_u *)(v7 ? (uint64_t)v5 : (uint64_t)v6);
    v9 = this->f0x48_16;
    if (this->f0x38_8 == 0) {
        if (v9 == 0) {
            sub_1402106a0(((char *)((void *)this)) + 8, a3);
            return 1;
        }
        v10 = (struct s_14203c830_34 *)this->f0x40_64;
        v11 = (uint32_t)v9 << 4;
        v12 = 0;
        while (*(uint32_u *)(((char *)((void *)v10)) + v12) != v8) {
            v12 = v12 + 16;
            if (v11 == v12) {
                sub_1402106a0(((char *)((void *)this)) + 8, a3);
                return 1;
            }
        }
    } else {
        if (v9 == 0) {
            sub_1402106a0(((char *)((void *)this)) + 8, a3);
            return 1;
        }
        v10 = (struct s_14203c830_34 *)this->f0x40_64;
        v13 = v9;
        v14 = v10;
        do {
            v15 = v13 >> 1;
            v16 = ((char *)((void *)v14)) + (v15 << 4);
            v17 = *(uint32_u *)v16;
            v13 = v17 >= v8 ? v15 : ~v15 + v13;
            v14 = (struct s_14203c830_34 *)(v17 < v8 ? (uint64_t)v16 + 16 : (uint64_t)v14);
        } while ((int64_t)v13 > 0);
        if ((uint64_t)v14 == ((uint32_t)v9 << 4) + (uint64_t)v10 || v14->f0x0_32 != v8) {
            sub_1402106a0(((char *)((void *)this)) + 8, a3);
            return 1;
        }
    }
    if (__builtin_expect(!!(v7), 0)) {
        v6 = v5;
    }
    v18 = *(uint32_u *)v6;
    v19 = v9;
    do {
        v20 = v19 >> 1;
        v21 = ((char *)((void *)v10)) + (v20 << 4);
        v22 = ((struct s_1400262f0_0 *)(((char *)(v21)) + 16));
        v23 = *(uint32_u *)v21;
        v19 = v23 >= v18 ? v20 : ~v20 + v19;
        v10 = v23 < v18 ? v22 : v10;
    } while ((int64_t)v19 > 0);
    v24 = (void *)v10->f0x8_64;
    if (v24 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24, a2, a3, v22)   != 0) {
            return 1;
        }
    }
    sub_1402106a0(((char *)((void *)this)) + 8, a3);
    return 1;
}
