#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1442ff710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_14116f0a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"

int32_t class_1465c88a0::vf13()
{
    struct s_1442ff710_32 *v1;
    struct s_1442ff710_33 *v2;
    struct s_14006c4f0_0 *v3;
    struct s_1442ff710_34 *v4;
    uint32_t v5;
    uint8_t local_108[104];
    uint8_t local_a0[104];

    v1 = (struct s_1442ff710_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_1442ff710_33 *)sub_144dd7510(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v2->f0x9c_32);
            if (v3 == NULL) {
                return 0;
            }
            v4 = (struct s_1442ff710_34 *)this->f0x8_64;
            *(uint64_u *)&local_a0[96] = 0;
            *(uint128_u *)&local_a0[80] = 0;
            sub_14006be10(v3, ((char *)((void *)v4)) + 16, 5, v4->f0x1d_8, 0, 0, ((uint64_t)(local_a0)));
            *(uint64_u *)&local_108[96] = 0;
            *(uint128_u *)&local_108[80] = 0;
            sub_14006be10(v3, ((char *)((void *)v4)) + 16, 5, 0, 2, this->f0x48_32, ((uint64_t)(local_108)));
            v5 = (uint32_t)sub_14006bd00(v3, v4->f0x10_32);
            return v5;
        }
    }
    return 0;
}
