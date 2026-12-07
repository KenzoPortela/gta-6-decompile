#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d206d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d770.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4da50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146546160 *class_146546160::deleting_dtor(uint32_t a2)
{
    struct s_140e4da50_0 *v1;

    this->vt = ((struct class_146546160_vtbl *)((void *)&g_146546160));
    v1 = (struct s_140e4da50_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_140e4da50(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
