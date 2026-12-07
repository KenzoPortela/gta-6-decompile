#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a4240.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_144ca8560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d6d0 *class_14671d6d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14671d6d0_vtbl *)((void *)&g_14671d6d0));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
