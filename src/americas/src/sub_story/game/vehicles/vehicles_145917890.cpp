#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145917890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710170.h"

struct class_146289f30 *class_146289f30::vf140()
{
    struct s_145917890_16 *v1;
    uint32_t v2, v4, v6, v7, v12;
    uint64_t v3;
    struct s_145917890_32 *v5;
    void *v8, *v9;
    uint8_t v10;
    struct s_145917890_33 *v11;

    v1 = (struct s_145917890_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_146289f30 *)((struct class_146289f30 *)v1))->ctor_2();
    sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    v2 = this->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0x1ffff;
        v1->f0x130_32 = v4;
        return v1;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        v4 = 0x1ffff;
        v1->f0x130_32 = v4;
        return v1;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
    if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
        v4 = 0x1ffff;
    } else {
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            v4 = 0x1ffff;
        } else {
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) {
                v4 = 0x1ffff;
            } else {
                v9 = ((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32;
                v10 = *(uint8_t *)(((char *)(v9)) + 48);
                v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                v4 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
            }
        }
    }
    v1->f0x130_32 = v4;
    return v1;
}

struct class_146289f30 *class_146289f30::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146289f30_vtbl *)((void *)&g_146289f30));
    this->f0x130_32 = 0x1ffff;
    this->f0x10_32 = 235;
    return this;
}
