#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d260b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/system/system_141c81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145966b90.h"

struct class_1463b0050 *class_1463b0050::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463b0050_vtbl *)((void *)&g_1463b0050));
    if (this->f0x1b2_16 != 0) {
        v1 = this->f0x1a8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145966b90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 184)));
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xc0_64 = 0;
    sub_145966b90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 168)));
    v3 = this->f0xb0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xb0_64 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}
