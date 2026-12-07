#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e8640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146211910 *class_146211910::ctor(void *a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_1426e8640_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146211910_vtbl *)((void *)&g_146211910));
    this->f0xa0_32 = *(uint32_u *)a2;
    this->f0xa4_32 = 0x1ffff;
    if (a3 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xa4_32 = v1;
    this->f0x10_32 = 78;
    return this;
}

struct class_146211910 *class_146211910::vf1()
{
    struct class_146211910 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1426e86c0_32 *v4;
    uint32_t local_c;

    v1 = (struct class_146211910 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xa4_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    local_c = this->f0xa0_32;
    ((struct class_146211910 *)(v1))->ctor(&local_c, v3);
    return v1;
}
