#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143beb860.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/frontend/frontend_141996250.h"
#include "americas/src/sub_story/game/frontend/frontend_142bea660.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

uint64_t class_14633f1c0::vf3(void *a2)
{
    struct s_143beb860_32 *v1;
    void *v2, *v4, *v5, *v6, *v15, *v17, *v27;
    struct s_143beb860_33 *v3;
    struct s_143beb860_34 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    uint32_t v13, v16, v18, v19, v23, v24, v25;
    float v20, v21, v22;
    uint8_t v26;

    v1 = ((struct s_140026960_0 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)this->f0x8_8 ^ 1) << 3))));
    v2 = (void *)sub_144e3bfa0(v1);
    v3 = (struct s_143beb860_33 *)sub_144e8f430(v2, *(uint32_u *)&g_1492d7a14);
    if (v3 == NULL) {
        v4 = (void *)v1->f0x20_64;
        if (v4 == NULL) {
            return (uint64_t)v3;
        }
        v5 = (void *)sub_144e8f430(((char *)(v4)) + 16, *(uint32_u *)&g_14999ebbc);
        if (v5 == NULL) {
            return (uint64_t)v5;
        }
        v6 = (void *)sub_144e3bfa0(v1);
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) break;
                v3 = ((struct s_14004cb50_0 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v3);
                }
                *(ptr_u *)v3 = (void *)&g_146535f50;
                *(uint128_u *)(((char *)((void *)v3)) + 8) = 0;
                sub_141996250(v3, v5);
                sub_145290d80(v6, v3);
                goto L_b1;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
L_b1:
    v16 = this->f0x10_32;
    if (v16 >= v3->f0xc_32) {
        return (uint64_t)v3;
    }
    v17 = (void *)(v3->f0x10_64 + ((uint64_t)v16 << 6));
    sub_14079e350(((struct s_140008d40_0 *)(v17)), sub_1410fbf80(this->f0xc_32, 1));
    *(uint32_u *)(((char *)(v17)) + 24) = this->f0x14_32;
    v18 = this->f0x18_32;
    if (v18 != 0) {
        *(uint32_u *)(((char *)(v17)) + 16) = v18;
    }
    v19 = this->f0x1c_32;
    if (v19 != 0) {
        *(uint32_u *)(((char *)(v17)) + 20) = v19;
    }
    v20 = this->f0x20_f32;
    if (1000.0f > v20) {
        *(float_u *)(((char *)(v17)) + 28) = v20;
    }
    v21 = this->f0x24_f32;
    if (1000.0f > v21) {
        *(float_u *)(((char *)(v17)) + 32) = v21;
    }
    v22 = this->f0x28_f32;
    if (1000.0f > v22) {
        *(float_u *)(((char *)(v17)) + 36) = v22;
    }
    v23 = this->f0x2c_32;
    if (v23 != -1) {
        *(uint32_u *)(((char *)(v17)) + 52) = v23;
    }
    v24 = this->f0x30_32;
    if (v24 <= 2) {
        *(uint8_t *)(((char *)(v17)) + 56) = v24;
    }
    v25 = this->f0x34_32;
    if (v25 <= 2) {
        *(uint8_t *)(((char *)(v17)) + 57) = v25;
    }
    v26 = this->f0x38_8;
    *(uint8_t *)(((char *)(v17)) + 59) = v26;
    v27 = ((char *)(v17)) + 61;
    *(uint8_t *)v27 = *(uint8_t *)v27 | 2;
    return ((uint64_t)v25 & 0xffffffffffffff00) | v26;
}
