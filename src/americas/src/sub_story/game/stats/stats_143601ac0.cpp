#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143601ac0.h"
#include "americas/src/sub_story/game/network/network_141191ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0160.h"
#include "americas/src/sub_story/game/animation/animation_143180ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_143601a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a690 *class_14647a690::deleting_dtor(uint32_t a2)
{
    struct s_143180ec0_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14647a690_vtbl *)((void *)&g_146484b60));
    v1 = (struct s_143180ec0_0 *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_143180ec0(v1);
            v1 = ((struct s_141191ba0_0 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_143180ec0_0 *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
