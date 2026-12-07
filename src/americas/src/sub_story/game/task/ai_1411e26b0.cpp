#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411e26b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/vfx/vfx_141015bb0.h"
#include "americas/src/sub_story/game/scene/scene_141015d90.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

struct class_1466987a0 *class_1466987a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

struct class_1466987d0 *class_1466987d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1466987d0::dtor()
{
    struct class_146696f80 *v1;

    this->vt = ((struct class_1466987d0_vtbl *)((void *)&g_1466987d0));
    v1 = (struct class_146696f80 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0_deleting_dtor(v1, 1); return;
    }
    return;
}

void class_1466987a0::dtor()
{
    struct s_1411e2740_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1466987a0_vtbl *)((void *)&g_1466987a0));
    v1 = (struct s_1411e2740_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64); return;
        }
    }
    return;
}
