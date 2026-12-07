#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140188af0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/script/script_14183b920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144eb7730.h"

void class_1465e5e40::vf9()
{
    void *v1, *v3, *v6, *v7, *v9, *v11, *v13, *v15, *v18, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint32_t v2, v17;
    uint64_t v4, v5, v8, v10, v12, v14, v16, v19, v20;

    v1 = ((char *)((void *)this)) + 2240;
    sub_144eb77b0(((struct s_14001ae10_0 *)(v1)), 0);
    sub_14183ba90(((struct s_14001ae10_0 *)(v1)), 1);
    sub_144eb7790(this);
    sub_144eb77a0(this);
    v2 = this->f0x2b4_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x2b8_64;
        v4 = (uint64_t)v2 * 88;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v3)) + v5;
            *(uint32_u *)(((char *)(v6)) + 76) = 0;
            v7 = ((char *)(v6)) + 80;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 72) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(((char *)(v6)) + 60) = 0;
            v9 = ((char *)(v6)) + 64;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v6)) + 56) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(((char *)(v6)) + 44) = 0;
            v11 = ((char *)(v6)) + 48;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v6)) + 40) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(((char *)(v6)) + 28) = 0;
            v13 = ((char *)(v6)) + 32;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v6)) + 24) = 0;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(((char *)(v6)) + 12) = 0;
            v15 = ((char *)(v6)) + 16;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(((char *)(v6)) + 8) = 0;
            *(uint64_u *)v15 = 0;
            v5 = v5 + 88;
            if (v4 == v5) break;
        }
    }
    this->f0x2b4_32 = 0;
    v17 = this->f0x2050_32;
    if (v17 == 0) {
        this->f0x2054_32 = 0;
        return;
    }
    v18 = (void *)this->f0x2058_64;
    v19 = ((uint64_t)v17 << 4) + ((uint64_t)v17 << 7);
    v20 = 0;
    for (;;) {
        v21 = ((char *)(v18)) + v20;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v21)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v21)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v21)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v21)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v21)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v21)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v21)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v21)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v21)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v21)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v21)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v21)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v21)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v21)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v21)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v20 = v20 + 144;
        if (v19 == v20) break;
    }
    this->f0x2054_32 = 0;
    return;
}
