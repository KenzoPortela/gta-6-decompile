#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a80a90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

struct class_14630f5b0 *class_14630f5b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_14630f5b0::vf3()
{
    void *v1, *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v4, v5;

    v1 = ((char *)((void *)this)) + 5152;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)this)) + 168)));
    v2 = this->f0x8_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x10_64;
        v4 = (uint64_t)v2 * 272;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
    }
    this->f0xc_32 = 0;
    this->f0x1c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 5120) = 0;
    this->f0x1410_64 = 8;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void class_14630f5b0::dtor()
{
    void *v1, *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v3;
    uint64_t v4, v5;
    uint64_t local_20;

    this->vt = ((struct class_14630f5b0_vtbl *)((void *)&g_14630f5b0));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)this)) + 168)));
    this->f0x1c_32 = 0;
    v1 = (void *)this->f0x20_64;
    if ((uint64_t)this + 40 != (uint64_t)v1) {
        sub_144fc9930(&local_20, 0);
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        sub_144fd9d80(local_20);
    }
    this->f0x18_32 = 16;
    this->f0x20_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x20_64 = 0;
    v2 = (void *)this->f0x10_64;
    v3 = this->f0x8_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 272;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
        v2 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144fd9d80(local_20);
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x10_64 = 0;
    return;
}
