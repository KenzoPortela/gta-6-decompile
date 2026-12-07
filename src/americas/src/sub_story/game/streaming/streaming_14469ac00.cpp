#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14469ac00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_1402029a0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_142cdb690.h"

struct class_14665fc80 *class_14665fc80::ctor(uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint8_t v1;
    struct s_14469ac00_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14665fc80_vtbl *)((void *)&g_14665fc80));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = a2;
    this->f0x130_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_64 = 0x1ffff;
    if (a3 != NULL) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        this->f0x148_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_32 = a4;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_8 = v1;
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 384)))->ctor();
    this->f0x218_32 = 0xffffffff;
    if (this->f0x128_32 >= 0x4e21) {
        this->f0x128_32 = 0x4e20;
    }
    this->f0xd0_32 = this->f0xd0_32 & 0xfffff800;
    if ((*(uint8_t *)&g_14a955010 & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955010, 1);
    }
    if ((*(uint8_t *)&g_14a955090 & 1) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955090, 1);
    }
    return this;
}
