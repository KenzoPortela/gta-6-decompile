#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a0f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_144f9a0f0(uint64_t a1, struct class_146629a40 *a2)
{
    uint8_t v1, v9, v10, v15;
    uint64_t v2, v4, v5, v6, v8, v13, v14;
    struct s_144f9a0f0_33 *v3;
    struct s_144f9a0f0_35 *v7;
    struct s_144f9a0f0_34 *v11, *v12;

    v1 = *(uint32_u *)(sub_144db6340(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) + 1696);
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v2 = (uint64_t)a2->vt->vf44__purecall;
        if (v2 != (uint64_t)sub_144e6da50) {
            v3 = (struct s_144f9a0f0_33 *)((fn_t)v2)(a2);
        } else {
            v3 = (void *)a2 + 432;
        }
        v4 = *(uint64_u *)(v3->f0x0_64 + 64);
        if (v4 != (uint64_t)class_146629d10__vf8) {
            v5 = ((fn_t)v4)(v3, 0xffffffff);
        } else {
            v5 = class_146629d10__vf8((struct class_146629d10 *)v3, 0xffffffff);
        }
        v6 = (uint64_t)a2->vt->vf44__purecall;
        if (v6 != (uint64_t)sub_144e6da50) {
            v7 = (struct s_144f9a0f0_35 *)((fn_t)v6)(a2);
            v8 = (uint64_t)a2->vt->vf44__purecall;
            v9 = (v7->f0x46_8 & 2) >> 1;
            v10 = (uint8_t)v5 | v9;
            if (__builtin_expect(!!(v8 != (uint64_t)sub_144e6da50), 0)) {
                v11 = (struct s_144f9a0f0_34 *)((fn_t)v8)(a2);
                v12 = v11;
                v13 = ((uint64_t)v12 & 0xffffffffffffff00) | ((v11->f0x46_8 & 4) >> 2);
                if ((v1 & 8) != 0) {
                    v14 = 0;
                } else {
                    v14 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | v10);
                }
                return v14;
            }
            v12 = (struct s_144f9a0f0_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | v9);
        } else {
            v15 = (a2->f0x1f6_8 & 2) >> 1;
            v12 = (struct s_144f9a0f0_34 *)((v6 & 0xffffffffffffff00) | v15);
            v10 = (uint8_t)v5 | v15;
        }
        v11 = (void *)a2 + 432;
        v13 = ((uint64_t)v12 & 0xffffffffffffff00) | ((v11->f0x46_8 & 4) >> 2);
        if ((v1 & 8) != 0) {
            v14 = 0;
        } else {
            v14 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | v10);
        }
        return v14;
    }
    v13 = 0;
    v10 = 0;
    if ((v1 & 8) != 0) {
        v14 = 0;
    } else {
        v14 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | v10);
    }
    return v14;
}

uint64_t class_146629d10__vf8(struct class_146629d10 *self, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != -1), 0)) {
        v1 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & *(uint32_u *)((void *)self + ((uint64_t)(a2 >> 5) << 2) + 296);
    } else {
        v1 = self->f0x128_32;
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v1 != 0);
}
