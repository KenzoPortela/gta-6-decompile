#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c4ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"

int32_t class_1465d4110::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420c4ae0_32 *v1;
    struct s_1420c4ae0_33 *v2;
    struct s_1420c4ae0_34 *v3;
    struct s_1420c4ae0_35 *v4;
    uint16_t v5;
    void *v6;
    uint32_t v7;
    uint64_t v8, v9, v10;
    bool v11;

    v1 = (struct s_1420c4ae0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420c4ae0_33 *)sub_144e58940(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420c4ae0_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420c4ae0_35 *)sub_14546c4e0(v3->f0x8_64);
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x18_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x10_64;
        v7 = v4->f0x8_32;
        v8 = ((uint64_t)v5 << 2) - 4;
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(((char *)(v6)) + v9) == v7;
            v10 = (v10 & 0xffffffffffffff00) | (uint8_t)v11;
            if (v11) {
                return v10;
            }
            if (v8 == v9) {
                return v10;
            }
            v9 = v9 + 4;
        }
    }
    return 0;
}
