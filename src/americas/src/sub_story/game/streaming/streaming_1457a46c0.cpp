#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a46c0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf610.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671f640 *class_14671f640::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14671f640_vtbl *)((void *)&g_14671f610));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 40)));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
