#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441a1320.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

uint64_t class_1465b1bb0::vf11()
{
    struct s_1441a1320_32 *v1, *v3;
    uint64_t v2, v7, v14;
    uint32_t v4, v5, v8, v9, v11, v12, v13;
    void *v6;
    struct s_1441a1320_33 *v10;

    v1 = (struct s_1441a1320_32 *)this->f0x20_64;
    v2 = VCALL(v1, 1)(v1, 0x1d1dde6b);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (struct s_1441a1320_32 *)this->f0x20_64;
    VCALL(v3, 10)(v3, this->f0x28_64);
    v4 = *(uint32_u *)&g_1499feb90 + 1;
    *(uint32_u *)&g_1499feb90 = v4;
    v5 = this->f0x5c_32;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return v4;
    }
    v6 = (void *)this->f0x60_64;
    v7 = (uint64_t)v5 << 3;
    v8 = v4 % this->f0x68_32;
    v2 = 0;
    v9 = v8;
    for (;;) {
        v10 = ((struct s_140589990_39 *)(*(ptr_u *)(((char *)(v6)) + v2)));
        v11 = v10->f0xc_32;
        v12 = v8 - v11;
        if (v8 < v11) break;
        v2 = v2 + 8;
        if (v7 == v2) {
            return v2;
        }
        v8 = v12;
        v9 = v12;
    }
    v13 = v10->f0x0_32;
    if (v13 == 0) {
        v2 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "null",   &v14);
        v9 = v9;
        v2 = (v14 & 0xffffffffffffff00) | (uint8_t)(v13 != (uint32_t)v14);
    }
    v3->f0x2d8_64 = ((uint64_t)v9 << 6) + v10->f0x10_64;
    v3->f0x354_8 = (v3->f0x354_8 & 0xfa) | (uint8_t)v2;
    return v2;
}
