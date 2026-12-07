#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d8b30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140275bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcdde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abf20.h"
#include "americas/src/sub_story/game/scene/scene_145d4f460.h"
#include "americas/src/sub_story/game/vfx/vfx_145d4f4a0.h"

struct class_1463e2850 *class_1463e2800::vf4()
{
    int32_t v1, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v2, v3, v5, v6, v20;
    struct class_1463e2850 *v19;
    uint32_t local_14;

    v1 = this->f0x10c_32;
    if (v1 <= 5) {
        v2 = (int64_t)v1 + 61;
        v3 = v2;
        for (;;) {
            v2 = v2 + 1;
            *(uint32_u *)(((char *)((void *)this)) + (v3 << 2)) = 0x3f800000;
            if ((uint32_t)v3 != 66) {
                v3 = v2;
            } else {
                break;
            }
        }
        this->f0x10c_32 = 6;
    }
    v4 = this->f0xf0_32;
    if (v4 <= 5) {
        v5 = (int64_t)v4 + 54;
        v6 = v5;
        for (;;) {
            v5 = v5 + 1;
            *(uint32_u *)(((char *)((void *)this)) + (v6 << 2)) = 0x3f800000;
            if ((uint32_t)v6 != 59) {
                v6 = v5;
            } else {
                break;
            }
        }
        this->f0xf0_32 = 6;
    }
    v7 = this->f0x128_32;
    if (v7 <= 5) {
        memset(((char *)((void *)this)) + ((int64_t)v7 << 2) + 272, 0, ((uint64_t)(uint32_t)(5 - v7) << 2) + 4);
        this->f0x128_32 = 6;
    }
    v8 = this->f0x144_32;
    if (v8 <= 5) {
        memset(((char *)((void *)this)) + ((int64_t)v8 << 2) + 300, 0, ((uint64_t)(uint32_t)(5 - v8) << 2) + 4);
        this->f0x144_32 = 6;
    }
    v9 = this->f0x160_32;
    if (v9 <= 5) {
        memset(((char *)((void *)this)) + ((int64_t)v9 << 2) + 328, 0, ((uint64_t)(uint32_t)(5 - v9) << 2) + 4);
        this->f0x160_32 = 6;
    }
    v10 = this->f0x17c_32;
    if (v10 <= 5) {
        memset(((char *)((void *)this)) + ((int64_t)v10 << 2) + 356, 0, ((uint64_t)(uint32_t)(5 - v10) << 2) + 4);
        this->f0x17c_32 = 6;
    }
    v11 = this->f0x198_32;
    if (v11 <= 5) {
        memset(((char *)((void *)this)) + ((int64_t)v11 << 2) + 384, 0, ((uint64_t)(uint32_t)(5 - v11) << 2) + 4);
        this->f0x198_32 = 6;
    }
    v12 = this->f0x1b4_32;
    if (v12 <= 5) {
        memset(((char *)((void *)this)) + ((int64_t)v12 << 2) + 412, 0, ((uint64_t)(uint32_t)(5 - v12) << 2) + 4);
        this->f0x1b4_32 = 6;
    }
    v13 = this->f0x1d0_32;
    if (v13 <= 5) {
        memset(((char *)((void *)this)) + ((int64_t)v13 << 2) + 440, 0, ((uint64_t)(uint32_t)(5 - v13) << 2) + 4);
        this->f0x1d0_32 = 6;
    }
    v14 = this->f0x1ec_32;
    if (v14 <= 5) {
        memset(((char *)((void *)this)) + ((int64_t)v14 << 2) + 468, 0, ((uint64_t)(uint32_t)(5 - v14) << 2) + 4);
        this->f0x1ec_32 = 6;
    }
    v15 = this->f0x208_32;
    if (v15 <= 5) {
        memset(((char *)((void *)this)) + ((int64_t)v15 << 2) + 496, 0, ((uint64_t)(uint32_t)(5 - v15) << 2) + 4);
        this->f0x208_32 = 6;
    }
    v16 = this->f0x224_32;
    if (v16 <= 5) {
        memset(((char *)((void *)this)) + ((int64_t)v16 << 2) + 524, 0, ((uint64_t)(uint32_t)(5 - v16) << 2) + 4);
        this->f0x224_32 = 6;
    }
    v17 = this->f0x240_32;
    if (v17 <= 5) {
        memset(((char *)((void *)this)) + ((int64_t)v17 << 2) + 552, 0, ((uint64_t)(uint32_t)(5 - v17) << 2) + 4);
        this->f0x240_32 = 6;
    }
    v18 = this->f0x25c_32;
    if (v18 <= 5) {
        memset(((char *)((void *)this)) + ((int64_t)v18 << 2) + 580, 0, ((uint64_t)(uint32_t)(5 - v18) << 2) + 4);
        this->f0x25c_32 = 6;
    }
    v19 = (struct class_1463e2850 *)sub_144f97130(56);
    if (v19 != NULL) {
        ((struct class_1463e2850 *)(v19))->ctor(this);
    }
    v20 = *(uint64_u *)&g_14908f860;
    if (v20 == 0) {
        v20 = ((uint64_t)(sub_145d4f4a0()));
    }
    local_14 = v19 != NULL ? (uint32_t)(uint64_t)v19 - *(uint32_u *)&g_14ab83ec0 : 0;
    sub_1458abf20(((struct s_140003fc0_0 *)(v20 + 16)), &local_14);
    *(uint8_t *)(v20 + 34) = 1;
    *(uint8_t *)(v20 + 33) = *(uint8_t *)(v20 + 32);
    *(uint8_t *)(v20 + 36) = 1;
    return v19;
}
