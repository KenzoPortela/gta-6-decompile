#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3c3b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/audio/audio_144c3c280.h"

uint64_t class_146716440::vf13(struct s_144c3c3b0_1 *a2)
{
    uint64_t v1, v7, v15;
    int32_t v2, v4, v5, v8, v9, v11, v12, v13, v17, v18;
    uint8_t v3, v16;
    bool v6, v10, v14, v19;

    v1 = this->f0x88_64;
    if (((uint8_t)v1 & 8) != 0) {
        if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0), 1)) {
            return v1;
        }
        v2 = a2->f0x43c_32;
        if (((v2 == 7) & ((int8_t)a2->f0x496_8 < 0)) == 1) {
            this->f0x98_32 = 2;
            return v2;
        }
        if (v2 == 8) {
            v3 = a2->f0x497_8 & 0x10;
            if (v3 != 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
            }
        }
        this->f0x98_32 = 1;
        v4 = *(uint32_u *)&g_14ab44370;
        v1 = *(uint32_u *)&g_14ab44374;
        for (;;) {
            if ((uint32_t)v1 == v4) {
                return v1;
            }
            v5 = atomic_cas32((uint64_t)&g_14ab44374, (uint32_t)v1, (uint32_t)(v1 + 1));
            v6 = (uint32_t)v1 == v5;
            v7 = v6 ? v1 : (uint64_t)v5;
            if ((uint32_t)v1 != v5) {
                v1 = v7;
            } else {
                break;
            }
        }
    } else if (((uint8_t)v1 & 0x20) != 0) {
        if (this->f0x98_32 != 3) {
            this->f0x98_32 = 0;
            return v1;
        }
        this->f0x98_32 = 4;
        v1 = *(uint32_u *)&g_14ab44374;
        v8 = *(uint32_u *)&g_14ab44370;
        for (;;) {
            if ((uint32_t)v1 == v8) {
                return v1;
            }
            v9 = atomic_cas32((uint64_t)&g_14ab44374, (uint32_t)v1, (uint32_t)(v1 + 1));
            v10 = (uint32_t)v1 == v9;
            v7 = v10 ? v1 : (uint64_t)v9;
            if ((uint32_t)v1 != v9) {
                v1 = v7;
            } else {
                break;
            }
        }
    } else {
        if (((uint8_t)v1 & 4) == 0) {
            return v1;
        }
        v11 = this->f0x98_32;
        if (v11 == 2) {
            if (__builtin_expect(!!(a2->f0x43c_32 != 6), 0)) {
                return v11;
            }
            this->f0x98_32 = 1;
            v1 = *(uint32_u *)&g_14ab44374;
            v12 = *(uint32_u *)&g_14ab44370;
            for (;;) {
                if ((uint32_t)v1 == v12) {
                    return v1;
                }
                v13 = atomic_cas32((uint64_t)&g_14ab44374, (uint32_t)v1, (uint32_t)(v1 + 1));
                v14 = (uint32_t)v1 == v13;
                v7 = v14 ? v1 : (uint64_t)v13;
                if ((uint32_t)v1 == v13) {
                    v15 = (uint32_t)v7;
                    *(ptr_u *)(*(uint64_u *)&g_14ab44378 + (v15 << 3)) = this;
                    return v15;
                }
                v1 = v7;
            }
        }
        if (v11 != 3 || a2->f0x43c_32 != 8) {
            return v11;
        }
        v16 = a2->f0x497_8 & 0x10;
        if (__builtin_expect(!!(v16 == 0), 1)) {
            return ((uint64_t)v11 & 0xffffffffffffff00) | v16;
        }
        this->f0x98_32 = 4;
        v17 = *(uint32_u *)&g_14ab44370;
        v1 = *(uint32_u *)&g_14ab44374;
        for (;;) {
            if ((uint32_t)v1 == v17) {
                return v1;
            }
            v18 = atomic_cas32((uint64_t)&g_14ab44374, (uint32_t)v1, (uint32_t)(v1 + 1));
            v19 = (uint32_t)v1 == v18;
            v7 = v19 ? v1 : (uint64_t)v18;
            if ((uint32_t)v1 != v18) {
                v1 = v7;
            } else {
                break;
            }
        }
    }
    v15 = (uint32_t)v7;
    *(ptr_u *)(*(uint64_u *)&g_14ab44378 + (v15 << 3)) = this;
    return v15;
}
