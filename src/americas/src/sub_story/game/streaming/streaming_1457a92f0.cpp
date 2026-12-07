#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a92f0.h"
#include "americas/src/sub_story/game/animation/animation_1414a4a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1433371a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433371d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143337240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f82d8 *class_1463f82d8::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v2;

    this->vt = ((struct class_1463f82d8_vtbl *)((void *)&g_1463f82d8));
    v1 = this->f0x3a_16;
    if (v1 != 0) {
        sub_1433371d0(((void *)(this->f0x30_64)), v1);
    }
    v2 = this->f0x2a_16;
    if (v2 != 0) {
        sub_1414a5010(((void *)(this->f0x20_64)), v2);
    }
    sub_1457a9360(this->f0x10_64, this->f0x1a_16);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void sub_1457a9360(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 5;
    v2 = 0;
    do {
        sub_143337240(((struct s_143337240_0 *)(a1 + v2)));
        v2 = v2 + 40;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
