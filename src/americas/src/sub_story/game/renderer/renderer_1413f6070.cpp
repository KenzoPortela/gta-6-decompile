#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f6070.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ecc470.h"

void class_1465bca70::vf1()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->sub_1413f60b0();
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 3)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void class_1465bca70::sub_1413f60b0()
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[8] = (void *)sub_140a64340;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    this->sub_140ecc5b0(((struct s_140007b80_0 *)(local_20)));
    return;
}
