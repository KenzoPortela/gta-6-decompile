#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c010.h"

struct class_14620c520 *class_14620c520::ctor(uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4, v6;
    struct s_14169c070_32 *v2;
    struct s_14169c070_33 *v5;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14620c520_vtbl *)((void *)&g_14620c520));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xb8_32 = v1;
    this->f0xbc_32 = 0x1ffff;
    if (a3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = (uint32_t)((a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0xbc_32 = v4;
    this->f0xc0_8 = a4;
    this->f0x10_32 = 436;
    return this;
}
