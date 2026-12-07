#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487e690.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/script/script_14487d2a0.h"
#include "americas/src/sub_story/game/script/script_14487d9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1458b7f10.h"

struct class_146689020 *class_146689020::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146689020_vtbl *)((void *)&g_146688fa0));
    sub_1458b7f10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 104)));
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
