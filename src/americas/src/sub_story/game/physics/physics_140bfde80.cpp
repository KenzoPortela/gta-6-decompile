#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bfde80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

uint64_t class_146393bb0::sub_140bfde80()
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4;

    v1 = this->f0xec_32 - 5;
    if (__builtin_expect(!!(v1 > 1), 1)) {
        return v1;
    }
    v2 = this->f0x14d_8;
    if ((v2 & 1) == 0) {
        this->f0x14d_8 = v2 | 1;
        v3 = this->f0x8_32;
        if ((uint8_t)sub_144fa9750(v3) == 0) {
            v4 = sub_144fc2ca0(v3);
            if ((((v3 & 0xff00) == 0) | (uint8_t)v4) != 1) {
                return v4;
            }
        }
        return sub_140bfdef0(((struct s_1402ad2d0_0 *)(*(uint64_u *)(this->f0x50_64 + 16))), this);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
}

uint64_t sub_140bfdef0(struct s_140bfdef0_0 *a1, struct class_146393bb0 *a2)
{
    uint32_t v1, v7;
    int64_t v2, v8;
    uint64_t v3, v9;
    void *v4, *v5, *v6, *v10, *v11, *v12, *v13;

    if (__builtin_expect(!!(*(uint32_u *)(((char *)(sub_14001cef0(a2))) + 44) != 0), 0)) {
        v1 = a1->f0x7c_32 - 1;
        if (v1 >= 0) {
            v2 = (uint64_t)(uint32_t)v1 + 1;
            v3 = ~(uint64_t)(uint32_t)v1 << 3;
            for (;;) {
                v4 = (void *)(a1->f0x80_64 + (v2 << 3));
                v5 = ((char *)(v4)) - 8;
                v6 = *(ptr_u *)v5;
                if (v6 == NULL) {
                    memmove(v5, v4, v3 + ((uint64_t)a1->f0x7c_32 << 3));
                    a1->f0x7c_32 = a1->f0x7c_32 - 1;
                } else {
                    VCALL(v6, 7)(v6);
                }
                if (v2 > 1) {
                    v2 = v2 - 1;
                    v3 = v3 + 8;
                } else {
                    break;
                }
            }
        }
    }
    v7 = a1->f0x7c_32 - 1;
    if (v7 < 0) {
        return (uint32_t)v7;
    }
    v8 = (uint64_t)(uint32_t)v7 + 1;
    v9 = ~(uint64_t)(uint32_t)v7 << 3;
    for (;;) {
        v10 = (void *)(a1->f0x80_64 + (v8 << 3));
        v11 = ((char *)(v10)) - 8;
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) {
            v13 = (void *)memmove(v11, v10, v9 + ((uint64_t)a1->f0x7c_32 << 3));
            a1->f0x7c_32 = a1->f0x7c_32 - 1;
        } else {
            v13 = (void *)VCALL(v12, 6)(v12);
        }
        if (v8 > 1) {
            v9 = v9 + 8;
            v8 = v8 - 1;
        } else {
            break;
        }
    }
    return (uint64_t)v13;
}
