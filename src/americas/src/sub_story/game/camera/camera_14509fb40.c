#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14509fb40.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/scene/scene_144dd4840.h"
#include "americas/src/sub_story/game/task/ai_144dd49d0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

void sub_14509fb40(struct s_14509fb40_0 *a1, uint64_t a2, uint8_t a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v5, v6, v7, v9, v10, v11;
    uint32_t v2, v8;
    bool v3;
    uint128_t v4, v12;
    float v13;

    v1 = a6;
    v2 = a5;
    a1->f0x18_32 = 0xffffffff;
    v3 = a3 != 0;
    if (v3) {
        if ((a1->f0x27_8 & 1) == 0) {
            sub_1401e05c0(a1);
        }
    } else {
        if ((uint8_t)a2 != 0) {
            __unknown("unlifted vcvtps2ph",   v2,   &v4);
            a1->f0x22_16 = v4;
        }
        if (0.0f >= a4) {
            a1->f0x27_8 = a1->f0x27_8 & 0xfe;
            a1->f0x8_32 = 0;
            if ((uint8_t)(a1->f0x26_8 - 1) <= 1) {
                a1->f0x26_8 = 0;
            }
        } else if (v1 != 0) {
            if (a1->f0x26_8 != 3) {
                sub_1435c82f0(a1);
            }
        } else {
            v5 = a1->f0x27_8;
            if ((v5 & 4) == 0) {
                v6 = (v5 & 1) == 0;
                v7 = (uint8_t)a2 ^ 1;
                if ((v6 | v7) != 0) {
                    if ((v6 | (uint8_t)a2) == 0) {
                        if (a1->f0x26_8 != 2) {
                            sub_1401e04d0(a1);
                        }
                    } else {
                        v8 = (a2 & 0xffffffffffffff00) | (uint8_t)(a1->f0x26_8 == 1);
                        if (((v7 | v5) & 1) == 0) {
                            v9 = v8;
                        } else {
                            v9 = 1;
                        }
                        if (v9 == 0) {
                            sub_1401e05c0(a1);
                        }
                    }
                } else if (a1->f0x26_8 == 2) {
                    sub_1401e05c0(a1);
                }
            }
        }
    }
    v10 = a1->f0x27_8;
    if ((v10 & 8) == 0) {
        a1->f0xc_32 = (uint32_t)sub_144dd4840();
    }
    if (v3) {
        return;
    }
    v11 = a1->f0x26_8;
    if (v11 == 0 || v11 == 3) {
        return;
    }
    v12 = sub_144e9dde0(a1->f0x0_64, v11);
    v13 = a1->f0xc_f32 - a1->f0x8_f32;
    if (!(v13 > as_f32((uint32_t)sub_144dd49d0(v12, (uint32_t)a1->f0x1c_16 - 1)))) {
        return;
    }
    if (v11 == 2 || v11 == 4) {
        a1->f0x27_8 = v10 & 0xfe;
        if (v11 == 4) {
            a1->f0x8_32 = 0;
            return;
        }
    }
    a1->f0x26_8 = 0;
    a1->f0x8_32 = 0;
    return;
}
