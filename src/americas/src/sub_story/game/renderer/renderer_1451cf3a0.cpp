#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf3a0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_142110820.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144f9e650.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf5c0.h"
#include "americas/src/sub_story/game/audio/audio_1453a58f0.h"

void class_146679400::vf2(struct s_140004ce0_1 *a2)
{
    int32_t v1, v4;
    struct s_1451cf3a0_32 *v2, *v9, *v13, *v17;
    uint64_t v3, v7, v11, v15;
    uint32_t v5, v6, v8, v12, v16;
    struct s_1451cf3a0_34 *v10, *v14, *v18;

    v1 = a2->f0x8_32;
    if (v1 == 65541) {
        v2 = (struct s_1451cf3a0_32 *)this->f0x8_64;
        v3 = v2->f0x28_64;
        ((fn_t)this->f0x30_64)(v3, v2, this->f0x40_32, this->f0x38_64);
        ((fn_t)this->f0x48_64)(v3, this->f0x8_64, this->f0x58_32, this->f0x50_64);
        ((fn_t)this->f0x60_64)(v3, this->f0x8_64, this->f0x70_32, this->f0x68_64);
        v4 = a2->f0x8_32;
        if (v4 >= 16777216) {
            v5 = v4;
            if (v5 == 0x1000000 || v5 == 0x1000002) {
                sub_144ea36a0(((struct class_146675d60 *)(this))); return;
            }
            return;
        }
        v6 = v4;
    } else {
        if (__builtin_expect(!!(v1 > 16777215), 0)) {
            v5 = v1;
            if (v5 == 0x1000000 || v5 == 0x1000002) {
                sub_144ea36a0(((struct class_146675d60 *)(this))); return;
            }
            return;
        }
        v6 = v1;
    }
    if (v6 != 0xd001a && v6 != 0xc001a) {
        return;
    }
    v7 = this->f0x30_64;
    if (__builtin_expect(!!(v7 == (uint64_t)sub_1453a5bc0 || v7 == (uint64_t)sub_144f9e650 || v7 == (uint64_t)sub_1451cf5c0), 0)) {
        v8 = this->f0x40_32;
        v9 = (struct s_1451cf3a0_32 *)this->f0x8_64;
        v10 = ((struct s_14002d460_32 *)(*(ptr_u *)(*(uint64_u *)a2->f0x0_64 + 40)));
        if (v7 != (uint64_t)sub_1453a5bc0) {
            ((fn_t)v7)(v10, v9, v8, this->f0x38_64);
        } else {
            sub_144f9e6d0(((struct s_140034d40_0 *)(v10->f0x10_64)), v8, *(uint32_u *)(v9->f0x40_64 + 408));
        }
    }
    v11 = this->f0x48_64;
    if (__builtin_expect(!!(v11 == (uint64_t)sub_1453a5bc0 || v11 == (uint64_t)sub_144f9e650 || v11 == (uint64_t)sub_1451cf5c0), 0)) {
        v12 = this->f0x58_32;
        v13 = (struct s_1451cf3a0_32 *)this->f0x8_64;
        v14 = ((struct s_14002d460_32 *)(*(ptr_u *)(*(uint64_u *)a2->f0x0_64 + 40)));
        if (v11 != (uint64_t)sub_1453a5bc0) {
            ((fn_t)v11)(v14, v13, v12, this->f0x50_64);
        } else {
            sub_144f9e6d0(((struct s_140034d40_0 *)(v14->f0x10_64)), v12, *(uint32_u *)(v13->f0x40_64 + 408));
        }
    }
    v15 = this->f0x60_64;
    if (v15 != (uint64_t)sub_1453a5bc0 && v15 != (uint64_t)sub_144f9e650) {
        if (v15 != (uint64_t)sub_1451cf5c0) {
            return;
        }
    }
    v16 = this->f0x70_32;
    v17 = (struct s_1451cf3a0_32 *)this->f0x8_64;
    v18 = ((struct s_14002d460_32 *)(*(ptr_u *)(*(uint64_u *)a2->f0x0_64 + 40)));
    if (v15 != (uint64_t)sub_1453a5bc0) {
        ((fn_t)v15)(v18, v17, v16, this->f0x68_64); return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(v18->f0x10_64)), v16, *(uint32_u *)(v17->f0x40_64 + 408)); return;
}
