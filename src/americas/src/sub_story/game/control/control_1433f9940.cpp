#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433f9940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/control/control_1433f9190.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_1452471c0.h"

int32_t class_146401a80::vf2(struct s_14007d850_1 *a2)
{
    struct s_1433f9940_32 *v1;
    struct s_1433f9940_33 *v2;
    uint32_t v3;
    struct s_1433f9940_34 *v4;
    struct s_1433f9940_35 *v5;
    uint8_t local_29;

    if (a2->f0x0_32 != 4) {
        return 0;
    }
    v1 = (struct s_1433f9940_32 *)this->f0x8_64;
    v2 = (struct s_1433f9940_33 *)v1->f0xa0_64;
    if ((uint8_t)sub_145146220(v2, 0) == 0) {
        return 0;
    }
    sub_144f97b70(((void *)(v1->f0x8_64)), &local_29);
    if (local_29 > 3) {
        return 0;
    }
    if ((uint8_t)sub_1452471c0(v2, 10) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ee2e60(((void *)(this->f0x8_64)), 10) != 0) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1433f9940_34 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v3, 10);
    if (v4 == NULL || (int8_t)v4->f0x38_8 >= 0) {
        v5 = (struct s_1433f9940_35 *)((void * (*)(FD_ANYARGS))sub_1450ed6c0)(v3, 10);
        if (v5 == NULL || v5->f0x10_64 == 0) {
            return 0;
        }
    }
    this->f0x44_8 = this->f0x44_8 | 1;
    *(v256_u *)(((char *)((void *)this)) + 24) = *(v256_u *)a2;
    this->f0x38_64 = a2->f0x20_64;
    return ((uint64_t)&local_29 & 0xffffffffffffff00) | 1;
}
