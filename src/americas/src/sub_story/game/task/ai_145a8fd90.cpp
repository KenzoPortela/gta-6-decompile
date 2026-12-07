#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a8fd90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/audio/audio_141d10320.h"
#include "americas/src/sub_story/game/peds/peds_141d475d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b2680 *class_1465b2680::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b2680_vtbl *)((void *)&g_1465b2680));
    sub_141d10320(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    sub_141d10320(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
