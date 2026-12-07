#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_143b91d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_14652ed30 *class_14652ed30::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14652ed30_vtbl *)((void *)&g_14652e780));
    v1 = (struct s_1452e2b10_0 *)this->f0xf8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0xf0_16);
    }
    this->f0xf8_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
