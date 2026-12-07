#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dce7a0.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146380190::dtor()
{
    uint64_t v1, v2, v11, v12;
    void *v3, *v4, *v6, *v9, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28;
    uint32_t v5, v7, v8, v10;

    this->vt = ((struct class_146380190_vtbl *)((void *)&g_146380190));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    v2 = this->f0x18_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    v3 = (void *)this->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 3)(v3, 1);
    }
    v4 = (void *)this->f0x58_64;
    v5 = this->f0x54_32;
    v6 = v4;
    v7 = v5;
    while (v7 != 0) {
        if (*(uint32_u *)v6 != 0) {
            *(uint32_u *)v6 = 0;
            v8 = this->f0x54_32 - 1;
            this->f0x54_32 = v8;
            v7 = v8;
        }
        v6 = ((char *)(v6)) + 20;
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v9 = (void *)this->f0x48_64;
    v10 = this->f0x40_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 * 528;
        v12 = 0;
        do {
            v13 = ((char *)(v9)) + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v13)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v13)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v13)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v13)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v13)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v13)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v13)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v13)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v13)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v13)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v13)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v13)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v13)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v13)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v13)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v12 = v12 + 528;
        } while (v11 != v12);
        v9 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return;
}
