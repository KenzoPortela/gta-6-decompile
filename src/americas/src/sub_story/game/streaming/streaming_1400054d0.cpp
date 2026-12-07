#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14671ce10::dtor(uint64_t x1)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_14671ce10_vtbl *)((void *)&g_14671ce10));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0xc8_64 = (uint64_t)&g_14671d6d0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 208)));
    v2 = this->f0xd8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xd8_64 = 0;
    this->f0x84_32 = 0;
    v3 = this->f0x88_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    return;
}
