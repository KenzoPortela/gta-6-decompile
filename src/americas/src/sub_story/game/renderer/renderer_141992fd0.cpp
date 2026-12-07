#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141992fd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_144ecb1e0.h"

uint64_t class_1465b86b0::sub_141992fd0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v5;
    uint8_t v2, v3, v6;
    bool v4;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = this->f0x52_8;
        *(ptr_u *)local_48 = this;
        *(uint64_u *)&local_48[8] = a2;
        *(ptr_u *)local_30 = local_48;
        *(uint64_u *)&local_48[16] = a3;
        *(ptr_u *)&local_30[8] = (void *)sub_141c0fc20;
        *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
        v3 = v2 & 0x10;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v4 = v3 == 0;
        ((void (*)(FD_ANYARGS))sub_144ecb320)(v1, v4, v4, local_30,   &v5);
        v6 = ((this->f0x52_8 & 0xef) | v3) ^ 0x10;
        this->f0x52_8 = v6;
        v1 = (v5 & 0xffffffffffffff00) | v6;
    }
    return v1;
}
