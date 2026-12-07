#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f80570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146685d60::vf20(struct s_14006a390_32 *a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144f80570_32 *v3;

    ((struct class_146687200 *)((struct class_146687200 *)this))->vf20(((struct s_140095710_34 *)(a2)), a3);
    if (__builtin_expect(!!(a2->f0x1b_8 != 1), 1)) {
        return;
    }
    v1 = this->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this)   != 0) {
        this->f0x6d_8 = this->f0x6d_8 | 0x20;
    }
    return;
}

void class_146687200::vf20(struct s_140095710_34 *a2, void *a3)
{
    struct s_144f80600_32 *v1;

    if (__builtin_expect(!!(a2->f0x1f_8 == 1), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this)   == 7) {
            return;
        }
    }
    v1 = (struct s_144f80600_32 *)this->f0x8_64;
    if (v1->f0x10_64 != 0) {
        if ((v1->f0x18_8 & 4) != 0 && (this->f0x6d_8 & 4) != 0) {
            this->f0x101_8 = this->f0x101_8 | 4;
        }
    }
    this->sub_144f80660(a3); return;
}

void class_146687200::sub_144f80660(void *a2)
{
    struct s_1400f0e20_0 *v1;
    uint32_t v2, v3, v4;
    uint8_t local_19;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)(this->f0x8_64 + 16)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        this->f0x101_8 = this->f0x101_8 & 0xfb;
        return;
    }
    if ((this->f0x101_8 & 4) == 0) {
        this->f0x101_8 = this->f0x101_8 & 0xfb;
        return;
    }
    v2 = (uint32_t)sub_145228e90(*(uint8_t *)(this->f0x48_64 + 1175));
    if (v2 == this->f0x98_32) {
        this->f0x101_8 = this->f0x101_8 & 0xfb;
        return;
    }
    if (__builtin_expect(!!(((uint32_t)this->f0x6c_16 & 0x4080) != 0), 0)) {
        this->f0x101_8 = this->f0x101_8 & 0xfb;
        return;
    }
    this->f0x98_32 = v2;
    local_19 = 0;
    if ((uint8_t)sub_1400f0e20(v1, a2, &local_19) == 0) {
        if (__builtin_expect(!!(local_19 != 0), 0)) {
            sub_140ce9900(((struct s_14023cbc0_0 *)(this->f0x48_64)), ((struct s_14023dde0_0 *)(this)), 0, 1, 0, 1, 0);
        } else {
            v3 = this->f0x6c_32;
            if ((v3 >> 13) & 1) {
                this->f0x101_8 = this->f0x101_8 & 0xfb;
                return;
            }
            this->f0x6c_32 = v3 | 0x2000;
            this->vt->vf28(this);
        }
    } else {
        v4 = this->f0x6c_32;
        if (!((v4 >> 13) & 1)) {
            this->f0x101_8 = this->f0x101_8 & 0xfb;
            return;
        }
        this->f0x6c_32 = v4 & 0xffffdfff;
        this->vt->vf27(this);
    }
    this->f0x101_8 = this->f0x101_8 & 0xfb;
    return;
}
