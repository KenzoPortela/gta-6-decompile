#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d769c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d07300.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b77a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d76670.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void class_14673b2e0::vf13(uint8_t a2)
{
    if (a2 == 0) {
        this->vf27(); return;
    }
    return;
}

uint64_t class_14673b2e0::vf27()
{
    struct s_144d769d0_32 *v1, *v4;
    struct s_144d769d0_33 *v2;
    struct s_140d075d0_0 *v3;
    uint64_t v5, v6;
    void *v7;
    struct s_144d769d0_36 *v8, *v10, *v12;
    bool v9;
    struct s_144d769d0_37 *v11;
    uint32_t local_3c;
    uint8_t local_38[24];

    if (this->f0x88_64 != 0) {
        return this->f0x88_64;
    }
    v1 = (struct s_144d769d0_32 *)this->f0x40_64;
    v2 = (struct s_144d769d0_33 *)v1->f0x300_64;
    v3 = (struct s_140d075d0_0 *)sub_140d07240(v1, ((struct class_14663e220 *)(this->f0x28_64)));
    if (v3 == NULL) {
        return this->f0x88_64;
    }
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0;
    sub_140d07300(((struct class_14663e220 *)(this->f0x28_64)), ((struct s_1402bc1e0_32 *)(this->f0x40_64)), ((struct s_140d07300_2 *)(local_38)), v3, 1);
    if (*(uint64_u *)local_38 == 0) {
        sub_140d075d0(v3, ((struct s_140d075d0_1 *)(local_38)), 0x10003);
        v4 = (struct s_144d769d0_32 *)this->f0x40_64;
        v5 = v4->f0x108_64;
        if (v5 != 0) {
            v6 = v5 - 1;
            v3 = ((struct s_140d075d0_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v4->f0x120_64 + (v6 >> 6 << 3)) + ((uint32_t)v6 & 0x3f) * 160 + 24) + 160) + 376)));
        }
        *(ptr_u *)&local_38[8] = v3;
    }
    v7 = (void *)v2->f0x18_64;
    local_3c = 0x40000;
    v8 = (struct s_144d769d0_36 *)VCALL(v7, 4)(v7, v2->f0x10_64, local_38, 0, &local_3c, 6);
    v9 = v8 == NULL;
    if (!v9) {
        v8->f0x8_32 = v8->f0x8_32 + 1;
    }
    v10 = (struct s_144d769d0_36 *)this->f0x88_64;
    if (v10 != NULL) {
        sub_145189ef0(v10);
    }
    this->f0x88_64 = (uint64_t)v8;
    if (v9) {
        v11 = NULL;
    } else {
        sub_145189ef0(v8);
        v12 = (struct s_144d769d0_36 *)this->f0x88_64;
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v11 = ((struct s_14002eb40_36 *)(((char *)((void *)v12)) + ((uint64_t)v12->f0x6d_8 << 2)));
        }
    }
    sub_140d071e0(((struct s_140d071e0_0 *)(v11)), ((struct class_14672a790 *)(this)));
    v11->f0x28_64 = ((uint64_t)(sub_140d07210(((struct class_14663e220 *)(this->f0x28_64)))));
    sub_1445b91d0(((struct class_14663d2d0 *)(this->f0x88_64)));
    return this->f0x88_64;
}
