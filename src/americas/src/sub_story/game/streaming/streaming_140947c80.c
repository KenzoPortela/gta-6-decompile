#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140947c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void *sub_140947c80(struct s_140947c80_0 *a1, uint32_t a2, uint16_t a3, int32_t a4)
{
    bool v1;
    struct s_140947c80_32 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_140947c80_33 *v5;
    struct s_140947c80_34 *v6;
    void *v7;

    v1 = a4 == -1;
    if (v1) {
        if (a2 != 0x21d26614 && a2 != 0xc9a3ba4) {
            return NULL;
        }
    }
    v2 = *(ptr_u *)&g_14a9b33c0;
    v3 = a3;
    if (v3 == v2->f0x220_64 || v3 == v2->f0x298_64) {
        v4 = 0x1dd2dac7;
        return sub_144e7e0f0(sub_144ddb100(0), v4, 10);
    }
    v5 = (struct s_140947c80_33 *)sub_14515d910(a1->f0x9c_32);
    if (((v5 == NULL) | v1) != 0 || (int32_t)v5->f0x94_32 <= a4) {
        v4 = 0xb0e9d664;
    } else {
        v6 = *(ptr_u *)(v5->f0x98_64 + ((uint64_t)(uint32_t)a4 << 3));
        if (v6 == NULL || (v6->f0x1194_8 & 0x40) == 0) {
            v4 = 0xb0e9d664;
        } else {
            v7 = (void *)sub_144e7e0f0(sub_144ddb100(0), 0x1dd2dac7, 10);
            if (v7 != NULL) {
                return v7;
            }
            v4 = 0xb0e9d664;
        }
    }
    return sub_144e7e0f0(sub_144ddb100(0), v4, 10);
}
