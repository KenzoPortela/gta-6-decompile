#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e75a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/audio/audio_140e75ae0.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1463c0040 *class_1463c0040::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1463c0040::dtor()
{
    void *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = ((char *)((void *)this)) + 176;
    this->vt = ((struct class_1463c0040_vtbl *)((void *)&g_1463c0040));
    sub_140e75c30(((struct s_14034fa30_0 *)(v1)));
    sub_14055dec0(((void *)(this->f0x608_64)));
    ((struct class_14651fb48 *)((struct class_14651fb48 *)((uint64_t)this + 1128)))->dtor();
    sub_140e75ae0(((struct s_14034fa30_0 *)(v1)));
    v2 = (struct s_1450cb0e0_0 *)this->f0x78_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 120);
    }
    this->f0x78_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    return;
}
