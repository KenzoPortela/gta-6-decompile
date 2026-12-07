#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51560.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#include "americas/src/sub_story/game/peds/peds_140bb3770.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/peds/peds_1451621a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"

void sub_140c51560(struct class_14633ba20 *a1)
{
    struct class_146560330 *v1;

    v1 = (struct class_146560330 *)sub_144e96700(((struct s_141035750_0 *)(&g_149930720)));
    if (v1 == NULL) {
        v1 = (struct class_146560330 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 88, 16);
    }
    ((struct class_146560330 *)(v1))->ctor(a1->f0x18_64);
    sub_140bb3980(v1, 0x1fbfb701, 2, 0, 0, 0);
    sub_1451e6a10(((struct s_140052c00_32 *)(a1->f0x18_64)), ((struct class_14667aad0 *)(v1))); return;
}

struct class_146560330 *class_146560330::ctor(uint64_t a2)
{
    ((struct class_14667a9f0 *)((struct class_14667a9f0 *)this))->ctor(2, ((void *)(a2)));
    this->vt = ((struct class_146560330_vtbl *)((void *)&g_146560330));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_32 = 0x1fbfb701;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    return this;
}
