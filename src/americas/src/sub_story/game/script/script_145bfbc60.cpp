#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145bfbc60.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a200.h"
#include "americas/src/sub_story/game/network/network_141df47f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146417b50 *class_146417b50::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146417b50_vtbl *)((void *)&g_146417b50));
    sub_141df47f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 752)));
    v1 = this->f0x2f8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x2f8_64 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
