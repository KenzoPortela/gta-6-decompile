#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143b52d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/animation/animation_143b52cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"

struct class_14652cc68 *class_14652cc68::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    this->vt = ((struct class_14652cc68_vtbl *)((void *)&g_14652cc68));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 84)));
    v1 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    sub_141102d60(((struct s_14075c920_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
