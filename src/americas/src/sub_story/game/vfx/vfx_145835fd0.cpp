#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145835fd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/vfx/vfx_140293af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/network/network_140866ae0.h"
#include "americas/src/sub_story/game/scene/scene_140a82490.h"
#include "americas/src/sub_story/game/system/system_140b7ce50.h"
#include "americas/src/sub_story/game/vfx/vfx_140b7d1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af17d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1820.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"
#include "americas/src/sub_story/game/peds/peds_1456a4ca0.h"

struct class_14646e660 *class_14646e660::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14646e660::dtor()
{
    struct class_14646e660 *self = this;
    uint32_t v1, v2;
    void *v3, *v6;
    struct class_146471368 *v4;
    uint64_t v5;

    self->vt = ((struct class_14646e660_vtbl *)((void *)&g_14646e660));
    if ((self->f0x934_8 & 2) != 0) {
        v1 = self->f0x930_32;
        if (v1 != 0) {
            sub_141af1900(v1, ((struct class_14646d8b0 *)(self)));
        }
    }
    v2 = self->f0x930_32;
    if (v2 != 0) {
        sub_141af1820(v2);
    }
    sub_141af17d0(self);
    sub_1458360f0(((struct class_14646d8b0 *)(self)));
    v3 = (void *)self->f0x928_64;
    if (v3 != NULL) {
        sub_140866ae0(((struct s_140866af0_0 *)(*(uint64_u *)v3)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 216);
    }
    v4 = (struct class_146471368 *)self->f0x920_64;
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
    }
    ((struct class_14646ece8 *)((struct class_14646ece8 *)((uint64_t)self + 1616)))->dtor();
    ((struct class_14646ece8 *)((struct class_14646ece8 *)((uint64_t)self + 912)))->dtor();
    self->vt = ((struct class_14646e660_vtbl *)((void *)&g_14646d210));
    v5 = self->f0x328_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint128_u *)&self->f0x328_64 = 0;
    v6 = (void *)self->f0x320_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor(); return;
}

void sub_1458360f0(struct class_14646d8b0 *a1)
{
    sub_1403aa270(((uint64_t)(a1))); return;
}
