#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145824000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ea300.h"

void sub_145824000(struct s_145824000_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_1462145b0 *v1;
    uint64_t v2, v3, v4, v7, v11;
    struct s_145824000_32 *v5;
    uint32_t v6, v8, v10, v12, v14;
    struct s_145824000_33 *v9;
    struct s_145824000_34 *v13;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct class_1462145b0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)a4;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        v7 = *(uint64_u *)a3;
        if (v7 == 0) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        local_30 = v8;
        v11 = *(uint64_u *)a2;
        if (v11 == 0) {
            v12 = 0x1ffff;
        } else {
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        local_2c = v12;
        ((struct class_1462145b0 *)(v1))->ctor(&local_2c, &local_30, v4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

struct class_1462145b0 *class_1462145b0::ctor(void *a2, void *a3, uint32_t a4)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_1462145b0_vtbl *)((void *)&g_1462145b0));
    this->f0xb8_32 = *(uint32_u *)a2;
    this->f0xbc_32 = *(uint32_u *)a3;
    this->f0xc0_32 = a4;
    this->f0x10_32 = 106;
    this->f0xb3_8 = this->f0xb3_8 | 2;
    return this;
}
