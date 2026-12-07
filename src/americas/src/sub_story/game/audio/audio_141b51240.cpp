#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b51240.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14180e8a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/network/network_144f51a90.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/network/network_145862870.h"

uint64_t class_1465c86d0::vf6()
{
    struct s_141b51240_32 *v1;
    uint32_t v2;

    v1 = (struct s_141b51240_32 *)this->f0x8_64;
    if (v1->f0x10_8 != 1) {
        return (uint64_t)v1;
    }
    sub_145862870(this);
    v1 = (struct s_141b51240_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141b51240_32 *)sub_144dd7540(*(uint32_u *)(((char *)((void *)v1)) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141b51240_32 *)sub_1453fb7b0(((struct s_1402ee3f0_37 *)(v1)));
    if (v1 != NULL) {
        v2 = *(uint32_u *)(((char *)((void *)v1)) + 156);
        v1 = (struct s_141b51240_32 *)sub_144f51a90(v2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_141b51240_32 *)sub_144e67180(v2);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v1 = (struct s_141b51240_32 *)sub_144ec2d10(v2);
                *(uint32_u *)(((char *)((void *)v1)) + 236) = 0;
                *(uint16_u *)(((char *)((void *)v1)) + 240) = 0;
            }
        }
    }
    return (uint64_t)v1;
}
