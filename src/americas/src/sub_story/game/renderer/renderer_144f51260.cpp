#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f51260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/camera/camera_1400be720.h"
#include "americas/src/sub_story/game/camera/camera_1400be850.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bec80.h"
#include "americas/src/sub_story/game/camera/camera_1400bee20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/scene/scene_145140630.h"

void class_146514a70::vf7(struct s_14003e7a0_0 *a2, struct s_1400beae0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v6, v8;
    uint8_t v2;
    struct s_144f51260_32 *v4;
    bool v7;
    uint8_t local_50[16];

    if ((this->f0x5e_8 & 0x10) == 0) {
        return;
    }
    v1 = (uint64_t)this->vt->vf12__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146514a70__vf12), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(this)   == 0) {
            return;
        }
    } else {
        if (this->f0x18_64 == 0) {
            v2 = 0;
        } else {
            v2 = this->f0x3c_8 != 2;
        }
        if (v2 == 0) {
            return;
        }
    }
    if ((this->f0x11c_8 & 1) == 0) {
        return;
    }
    v3 = a5;
    sub_1400be850(((struct s_140007b80_0 *)(local_50)), ((char *)((void *)this)) + 96, 0, 0);
    if (__builtin_expect(!!((this->f0x5d_8 & 2) == 0), 1)) {
        v4 = (struct s_144f51260_32 *)this->f0x70_64;
        if (v4->f0x4_32 == 0) {
            sub_1400be720(((struct s_140007b80_0 *)(local_50)));
            return;
        }
        v5 = 0;
        do {
            if ((uint8_t)sub_144f48c60(*(uint8_t *)(*(uint64_u *)(((char *)((void *)v4)) + (v5 << 3) + 8) + 140)) == 0) goto continue_b15;
            v6 = (uint64_t)this->vt->vf37;
            v7 = v6 != (uint64_t)class_146514a70__vf37;
            if (v7) {
                if (v7) {
                    ((fn_t)v6)(this, a2, a3, a4, v3, (uint32_t)v5);
                } else {
                    class_146514a70__vf37(this, a2, a3, a4, v3, (uint32_t)v5);
                }
            } else {
                class_146514a70__vf37(this, a2, a3, a4, v3, (uint32_t)v5);
            }
        continue_b15:
            v4 = (struct s_144f51260_32 *)this->f0x70_64;
            v5 = v5 + 1;
        } while (v5 < v4->f0x4_32);
    } else {
        if (this->f0x90_32 == 0) {
            sub_1400be720(((struct s_140007b80_0 *)(local_50)));
            return;
        }
        v8 = (uint64_t)this->vt->vf37;
        if (__builtin_expect(!!(v8 == (uint64_t)class_146515190__vf37), 0)) {
            class_146515190__vf37((struct class_146515190 *)this, a2, a3, a4, v3, 0);
        } else if (v8 != (uint64_t)class_146514a70__vf37) {
            if (__builtin_expect(!!(v8 != (uint64_t)sub_144f514b0), 0)) {
                ((fn_t)v8)(this, a2, a3, a4, v3, 0);
            } else {
                sub_144f514b0(this, a2, a3, a4, v3, 0);
            }
        } else {
            class_146514a70__vf37(this, a2, a3, a4, v3, 0);
        }
    }
    sub_1400be720(((struct s_140007b80_0 *)(local_50)));
    return;
}

int32_t class_146514a70__vf37(struct class_146514a70 *self, struct s_1400beae0_1 *a2, struct s_1400beae0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    return ((struct class_146514a70 *)(self))->sub_1400beae0(a2, a3, a4, a5, a6);
}

uint64_t sub_144f514b0(struct class_146514a70 *a1, struct s_1400bee20_1 *a2, struct s_1400bee20_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    return ((struct class_146514a70 *)(a1))->sub_1400bee20(a2, a3, a4, a5, a6);
}

uint64_t class_146515190__vf37(struct class_146515190 *self, struct s_1400bec80_1 *a2, struct s_1400bec80_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    if (__builtin_expect(!!((self->f0x5d_8 & 2) != 0), 0)) {
        return sub_1400bec80(self, a2, a3, a4, a5, a6);
    }
    return 0;
}
