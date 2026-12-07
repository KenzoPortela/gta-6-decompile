#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517ddc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/network/network_1402af120.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/task/ai_1403d5e50.h"
#include "americas/src/sub_story/game/physics/physics_14517df00.h"

void class_146208150::vf2(struct s_1403d5e50_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint32_t v5;
    uint32_t local_1c;

    v1 = (uint64_t)this->vt->vf1;
    if (v1 != (uint64_t)class_146501de0__vf1) {
        ((fn_t)v1)(this);
    } else {
        class_146501de0__vf1((struct class_146501de0 *)this);
    }
    this->f0x60_64 = a2->f0x8_64;
    this->f0x68_32 = a2->f0x74_32;
    v2 = a2->f0xa8_64;
    if (v2 == 0) {
        v2 = a2->f0xa0_64;
    }
    this->f0x70_64 = v2;
    this->f0x50_64 = a2->f0x30_64;
    this->f0x3c_32 = a2->f0x38_32;
    v3 = ((char *)((void *)this)) + 48;
    *(uint128_t *)v3 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a2)) + 64), *(uint128_u *)v3, 0, 1, 2, 7);
    v4 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v4 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a2)) + 76), *(uint128_u *)v4, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)this)) + 32) = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a2)) + 88), (uint128_t)a2->f0x64_32, 0, 1, 2, 4);
    this->f0x4c_32 = a2->f0x70_32;
    if (a2->f0x80_32 != 0) {
        this->f0x84_8 = this->f0x84_8 | 0x20;
    }
    if (a3 == 0) {
        this->f0x84_8 = (this->f0x84_8 & 0xf8) | 4;
    } else {
        sub_1402af090(&local_1c, a2->f0x10_64);
        v5 = a2->f0x84_32;
        if (v5 == 2) {
            sub_1402af170(((struct s_1402af170_0 *)(this)), a2->f0x20_64, local_1c);
        } else if (v5 != 3) {
            if (v5 == 1) {
                this->sub_1402af120(a2->f0x28_64, local_1c);
            }
        } else {
            this->sub_1402af310(a2->f0x18_64, local_1c);
        }
    }
    return;
}
