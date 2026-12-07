#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9260.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/game/text/text_141b114b0.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void class_14672ad10::vf13(uint8_t a2)
{
    struct s_141bd9260_32 *v1;

    if (a2 != 0) {
        return;
    }
    this->vf27();
    v1 = (struct s_141bd9260_32 *)this->f0x88_64;
    VCALL(v1, 46)(v1, 100.0);
    VCALL(v1, 48)(v1, 100.0);
    sub_141af4790(v1, ((void *)(&g_14678d1bb)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 1); return;
}

uint64_t class_14672ad10::vf27()
{
    uint64_t v1, v4, v5;
    struct s_141bd92e0_33 *v2;
    struct s_141bd92e0_32 *v3;
    void *v6;
    struct s_141bd92e0_37 *v7, *v9, *v11;
    bool v8;
    struct s_141bd92e0_38 *v10;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = this->f0x88_64;
    if (v1 != 0) {
        return v1;
    }
    v2 = ((struct s_141bd92e0_33 *)(*(ptr_u *)(this->f0x40_64 + 768)));
    sub_140d075d0(((struct s_140d075d0_0 *)(*(uint64_u *)(v2->f0x10_64 + 80))), ((struct s_140d075d0_1 *)(local_28)), 0x10002);
    v3 = (struct s_141bd92e0_32 *)this->f0x40_64;
    v4 = v3->f0x108_64;
    if (v4 != 0) {
        v5 = v4 - 1;
        *(uint64_u *)&local_28[8] = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x120_64 + (v5 >> 6 << 3)) + ((uint32_t)v5 & 0x3f) * 160 + 24) + 160) + 376);
    }
    v6 = (void *)v2->f0x18_64;
    local_2c = 0x10002;
    v7 = (struct s_141bd92e0_37 *)VCALL(v6, 4)(v6, v2->f0x10_64, local_28, 0, &local_2c, 0);
    v8 = v7 == NULL;
    if (!v8) {
        v7->f0x8_32 = v7->f0x8_32 + 1;
    }
    v9 = (struct s_141bd92e0_37 *)this->f0x88_64;
    if (v9 != NULL) {
        sub_145189ef0(v9);
    }
    this->f0x88_64 = (uint64_t)v7;
    if (v8) {
        v10 = NULL;
    } else {
        sub_145189ef0(v7);
        v11 = (struct s_141bd92e0_37 *)this->f0x88_64;
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v10 = ((struct s_14002eb40_36 *)(((char *)((void *)v11)) + ((uint64_t)v11->f0x6d_8 << 2)));
        }
    }
    sub_140d071e0(((struct s_140d071e0_0 *)(v10)), ((struct class_14672a790 *)(this)));
    v10->f0x28_64 = ((uint64_t)(sub_140d07210(((struct class_14663e220 *)(this->f0x28_64)))));
    return this->f0x88_64;
}
