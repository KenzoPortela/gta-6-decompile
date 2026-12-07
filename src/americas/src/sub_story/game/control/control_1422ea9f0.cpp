#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422ea9f0.h"
#include "americas/src/sub_story/game/control/control_1422ea980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_1461b1980 *class_1461b1980::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_38;

    this->vt = (void *)&g_1461b19c0;
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x20_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 24));
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 40));
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 56));
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 72));
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 88));
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 104));
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 120));
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 136));
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 152));
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 168));
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 184));
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 200));
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 216));
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 232));
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 248));
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_144fb0750(*(uint64_u *)(v5 + 264));
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    sub_144fc9930(&local_38, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_38);
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    sub_144fc9930(&local_38, 0);
    sub_144fd9d80(local_38);
    this->f0x28_64 = 0;
    sub_144fb0750(this->f0x18_64);
    if (a2 != 0) {
        sub_144d9c130(this, 48);
    }
    return this;
}
