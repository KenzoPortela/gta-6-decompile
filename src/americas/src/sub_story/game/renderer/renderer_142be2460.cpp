#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142be2460.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633c280 *class_14633c280::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14633c280_vtbl *)((void *)&g_14633c280));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 232)));
    v1 = this->f0xf0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xf0_64 = 0;
    this->f0xbc_32 = 0;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_5();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}
