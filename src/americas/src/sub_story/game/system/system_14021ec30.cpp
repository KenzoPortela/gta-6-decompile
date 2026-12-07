#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14021ec30.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_1466762b0 *class_1466762b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct s_14021ec30_32 *v2;
    uint32_t v3;

    this->vt = ((struct class_1466762b0_vtbl *)((void *)&g_1466762b0));
    v1 = this->f0x88_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 55) & 0xfffffffffffffff0);
    }
    this->vt = ((struct class_1466762b0_vtbl *)((void *)&g_146204a50));
    v2 = (struct s_14021ec30_32 *)this->f0x18_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    this->vt = ((struct class_1466762b0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
