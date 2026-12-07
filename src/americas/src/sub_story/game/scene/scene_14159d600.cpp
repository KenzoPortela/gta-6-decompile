#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159d600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/scene/scene_140fd31d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_1461f7b20::dtor()
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2;

    this->vt = ((struct class_1461f7b20_vtbl *)((void *)&g_1461f7b20));
    sub_140991e20(((struct s_140991e20_0 *)(this)));
    sub_14015b560(this);
    v1 = (struct s_1450cb0e0_0 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 72);
    }
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v2 = this->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->vt = ((struct class_1461f7b20_vtbl *)((void *)&g_14671a150));
    sub_14015b560(this); return;
}
