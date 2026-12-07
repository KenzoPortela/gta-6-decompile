#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d61e0.h"
#include "americas/src/sub_story/game/audio/audio_1403240d0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_1451e0f90.h"

int32_t class_1465f8d40::vf13(uint32_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v2, *v14;
    uint128_t v3;
    uint32_t v4, v10, v15, v17, v20, v22;
    int32_t v5, v6, v7, v8, v9, v12, v13, v16;
    uint8_t v11;
    uint64_t v18, v19, v21;

    v1 = (void *)this->f0x1b8_64;
    if (v1 != NULL) {
        this->f0x1a0_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v1, (uint8_t)a3, a4)));
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    }
    v2 = (void *)this->f0x1b0_64;
    if (v2 != NULL) {
        v3 = sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v2, a3, a4);
        v4 = (uint32_t)sub_1451e15b0(((void *)(this->f0x18_64)), this->f0xfc_16, f32_to_i64_trunc(as_f32((uint32_t)v3) * 1000.0f));
        this->f0x19c_32 = v4;
        v5 = v4;
    } else {
        v5 = this->f0x19c_32;
    }
    v6 = 50 / (uint64_t)(uint32_t)(v5 < 2 ? 1 : v5);
    v7 = this->f0x1a0_32;
    v8 = v6 < 16 ? v6 : 16;
    v9 = v8 < 2 ? 1 : v8;
    if (v7 == -1) {
        v10 = v9;
        v11 = 0;
    } else {
        v12 = v9 >= v7 ? v7 : v9;
        v13 = v7 - v12;
        this->f0x1a0_32 = v13;
        v14 = (void *)this->f0x1b8_64;
        if (v14 == NULL || (this->f0x202_8 & 0x10) != 0) {
            v15 = v13;
        } else {
            sub_144e72060(v14, (float)v13, 4);
            v15 = this->f0x1a0_32;
        }
        if (v7 < 1) {
            return v15;
        }
        v10 = v12;
        v11 = v15 == 0;
    }
    v16 = this->f0x58_32;
    v17 = v16 < 0 ? 0 : a2 - v16;
    v18 = sub_144f1e280(this->f0x40_32, (uint32_t)v16, a2);
    v19 = -v10;
    v20 = (uint32_t)v18 + v17;
    v21 = 0;
    for (;;) {
        sub_1403240d0(this, (uint32_t)v21, v20, ((uint32_t)(v19 + v21) == -1) & v11);
        this->f0x198_32 = v20;
        v22 = (uint32_t)v21 + 1;
        if (v22 == v10) {
            return v22 - v10;
        }
        v21 = v22;
        v20 = v20 + this->f0x19c_32;
    }
}
