#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141758fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/camera/camera_140f0f7a0.h"

uint64_t class_1465d8620::vf1(struct s_141758fc0_1 *a2)
{
    struct s_141758fc0_32 *v1;
    struct s_141758fc0_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141758fc0_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465ced60 *)((struct class_1465ced60 *)v11))->ctor(a2, this);
            return (uint64_t)v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_1465ced60 *class_1465ced60::ctor(void *a2, struct class_1465d8620 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_1465ced60_vtbl *)((void *)&g_1465ced60));
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 292) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 308) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 316) = 0xbf800000bf800000;
    this->f0x144_64 = 0xbf800000bf800000;
    this->f0x18_64 = 4;
    this->f0x150_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0xffffffff;
    this->f0x110_32 = 0xbf800000;
    this->f0x114_16 = 0;
    this->f0x158_8 = 0;
    return this;
}
