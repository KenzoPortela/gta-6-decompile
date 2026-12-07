#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6ecd0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a18d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1900.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a6ecd0(uint64_t a1, struct class_1465061c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465061c0 *)(a2))->ctor_2(); return;
}

struct class_1465061c0 *class_1465061c0::ctor_2()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465061c0_vtbl *)((void *)&g_1465061c0));
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->sub_145a6ed20();
    return this;
}

void class_1465061c0::sub_145a6ed20()
{
    uint16_t v1;
    uint64_t v2;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            sub_1437a1900(((struct s_1437a1900_0 *)(*(uint64_u *)(this->f0x20_64 + (v2 << 3)))));
            v2 = v2 + 1;
            if (v1 == v2) break;
        }
    }
    this->f0x33_8 = 0;
    this->f0x30_16 = 1;
    return;
}
