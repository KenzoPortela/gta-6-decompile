#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1457a13f0.h"
#include "americas/src/sub_story/game/script/script_1416a8970.h"
#include "americas/src/sub_story/game/audio/audio_1432c5110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ea080 *class_1463ea080::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463ea080_vtbl *)((void *)&g_1463ea080));
    sub_1416a8970(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
