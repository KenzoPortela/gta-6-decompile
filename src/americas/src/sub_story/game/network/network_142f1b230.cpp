#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f1b230.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141a7bd10.h"
#include "americas/src/sub_story/game/weapons/weapons_142f19360.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"

void class_14639eef0::vf1(uint32_t a2, struct s_1400095e0_35 *a3)
{
    void *v1, *v4, *v5;
    struct s_142f1b230_32 *v2;
    uint32_t v3;
    uint64_t v6;
    uint8_t local_64[12];
    uint8_t local_58[40];

    v1 = (void *)(*(uint64_u *)&g_1492e0470 + 160);
    *(uint64_u *)&local_58[32] = a3->f0x20_64;
    *(v256_u *)local_58 = *(v256_u *)a3;
    sub_141a7bd10(((struct s_1401807d0_0 *)(local_64)), this->f0x8_32);
    sub_142f197c0(((struct s_140a7bec0_0 *)(v1)), ((struct s_14001b020_1 *)(local_64)), a2, ((struct s_1400095e0_35 *)(local_58)));
    if (this->f0xc_8 != 0) {
        return;
    }
    v2 = ((struct s_140080c20_0 *)(*(ptr_u *)&g_149dc62b8));
    if (v2 != NULL) {
        v3 = this->f0x8_32;
        v4 = (void *)sub_140504440(((void *)(v2->f0x48_64)), v2->f0x50_32, v3);
        if (v4 != NULL) {
            v5 = *(ptr_u *)v4;
            if (((uint32_t (*)(FD_ANYARGS))VTCALL(v5, 4))(v4, v5, v3)   != 0) {
                sub_1401807d0(((struct s_1401807d0_0 *)(local_64)), this->f0x8_32, 0, 0);
                v6 = *(uint64_u *)local_64;
                *(uint32_u *)&local_58[20] = *(uint32_u *)&local_64[8];
                *(uint64_u *)&local_58[12] = v6;
                *(uint64_u *)local_58 = 0x100000001;
                *(uint32_u *)&local_58[8] = 4;
                sub_1452db2e0(((struct s_14242bfd0_0 *)(a3)), ((struct class_14655d770 *)(local_58)));
            }
        }
    }
    return;
}
