#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14053f700.h"
#include "americas/src/sub_story/game/network/network_141ca3c30.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d240.h"

int32_t class_14654d6e0::vf13(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v10;
    uint64_t v6;
    void *v11, *v12, *v13;
    uint8_t local_58[40];

    if (this->f0x2950_8 == 2) {
        sub_141d2d0a0(this, a2, a3);
        return a3;
    }
    v1 = this->f0x1ef4_32;
    sub_141d2d0e0(this->f0x2918_64, a2, a3, this->f0x2940_32);
    v2 = this->f0x2784_32;
    v3 = this->f0x279c_32;
    v4 = (uint32_t)(v2 != 0) + 1 - (v3 == 0) + 1 - (this->f0x27b4_32 == 0);
    if (v4 < 2) {
        v5 = v1;
        v6 = __clobbered_rdx;
    } else {
        v7 = this->f0x2794_32 + this->f0x277c_32 + this->f0x27ac_32;
        v8 = v1 - v7;
        if (v1 <= v7) {
            v5 = v1;
            v6 = __clobbered_rdx;
        } else {
            v9 = v8 / v4;
            v6 = v8 % v4;
            if (v4 > v8) {
                v5 = v1;
            } else {
                v5 = v9 + v7;
            }
        }
    }
    if (v2 == 0) {
        v10 = v3;
    } else {
        v11 = ((char *)((void *)this)) + 0x2778;
        this->f0x2788_32 = v5;
        this->f0x278c_8 = (uint8_t)sub_14053f790((uint8_t)a2);
        ((struct class_14654cc00 *)((struct class_14654cc00 *)local_58))->ctor(((struct s_140001830_35 *)(v11)), 0);
        ((struct class_14654cc00 *)(local_58))->sub_141d2d240();
        v10 = this->f0x279c_32;
        v6 = __clobbered_rdx;
    }
    if (v10 != 0) {
        v12 = ((char *)((void *)this)) + 0x2790;
        this->f0x27a0_32 = v5;
        this->f0x27a4_8 = (uint8_t)sub_14053f790((uint8_t)a2);
        ((struct class_14654cc00 *)((struct class_14654cc00 *)local_58))->ctor(((struct s_140001830_35 *)(v12)), 1);
        ((struct class_14654cc00 *)(local_58))->sub_141d2d240();
        v6 = __clobbered_rdx;
    }
    if (this->f0x27b4_32 == 0) {
        a2 = v6;
    } else {
        v13 = ((char *)((void *)this)) + 0x27a8;
        this->f0x27b8_32 = v5;
        this->f0x27bc_8 = (uint8_t)sub_14053f790((uint8_t)a2);
        ((struct class_14654cc00 *)((struct class_14654cc00 *)local_58))->ctor(((struct s_140001830_35 *)(v13)), 2);
        ((struct class_14654cc00 *)(local_58))->sub_141d2d240();
        a2 = __clobbered_rdx;
    }
    sub_141d2d0a0(this, a2, a3);
    return a3;
}

struct class_14654cc00 *class_14654cc00::ctor(struct s_140001830_35 *a2, uint32_t a3)
{
    this->vt = ((struct class_14654cc00_vtbl *)((void *)&g_14654cc00));
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)a2;
    this->f0x18_64 = a2->f0x10_64;
    this->f0x20_32 = a3;
    return this;
}
