#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f1bab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141a7bd10.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/weapons/weapons_142f19360.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"

void class_14639f000::vf1(uint32_t a2, struct s_1400095e0_35 *a3)
{
    void *v1, *v3;
    struct s_142f1bab0_32 *v2;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_64[12];
    uint8_t local_58[40];

    v1 = (void *)(*(uint64_u *)&g_1492e0470 + 480);
    *(uint64_u *)&local_58[32] = a3->f0x20_64;
    *(v256_u *)local_58 = *(v256_u *)a3;
    sub_141a7bd10(((struct s_1401807d0_0 *)(local_64)), this->f0x8_32);
    sub_142f197c0(((struct s_140a7bec0_0 *)(v1)), ((struct s_14001b020_1 *)(local_64)), a2, ((struct s_1400095e0_35 *)(local_58)));
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
        v3 = (void *)sub_14161fd90();
        if (v3 != NULL) {
            v4 = this->f0x8_32;
            if ((uint8_t)sub_14280ef50(v3, v4, 3) != 0) {
                sub_1401807d0(((struct s_1401807d0_0 *)(local_64)), v4, 0, 0);
                v5 = *(uint64_u *)local_64;
                *(uint32_u *)&local_58[20] = *(uint32_u *)&local_64[8];
                *(uint64_u *)&local_58[12] = v5;
                *(uint64_u *)local_58 = 0x100000001;
                *(uint32_u *)&local_58[8] = 4;
                sub_1452db2e0(((struct s_14242bfd0_0 *)(a3)), ((struct class_14655d770 *)(local_58)));
            }
        }
    }
    return;
}
