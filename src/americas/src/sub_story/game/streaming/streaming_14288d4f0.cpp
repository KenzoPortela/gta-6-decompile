#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140c00c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d450.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3f70.h"

int8_t class_146397260::vf2(struct s_1408f87b0_35 *a2)
{
    v256_t v1;
    uint128_t v2, v3;
    uint8_t v4;
    uint8_t local_40[57];

    v1 = *(v256_t *)&g_146162b20;
    *(ptr_u *)local_40 = (void *)&g_14655d0b0;
    *(uint64_u *)&local_40[40] = this->f0x50_64;
    *(uint32_u *)&local_40[48] = this->f0x58_32;
    __unknown("unlifted vpermps mem=read",   this,   trunc128_256(v1),   extract128_256(v1, 128),   &v2,   &v3);
    *(v256_u *)&local_40[8] = concat256_128(v2, v3);
    v4 = this->f0x5c_8;
    *(uint8_t *)&local_40[56] = v4;
    *(uint32_u *)&local_40[52] = this->f0x60_32;
    ((void (*)(FD_ANYARGS))sub_142ee3f70)(a2, local_40, v4);
    return 1;
}
