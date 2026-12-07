#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448b63f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/peds/peds_144fded40.h"

int8_t class_146678bd0::vf2(struct s_140006c10_32 *a2)
{
    struct class_146636ac0 *v1;
    struct s_1448b63f0_32 *v2, *v4;
    int32_t v3;
    uint64_t v5, v6;
    void *v7;

    v1 = (struct class_146636ac0 *)this->f0x40_64;
    if ((this->f0x54_8 & 1) == 0) {
        v2 = (struct s_1448b63f0_32 *)((struct class_146636ac0 *)(v1))->vf24();
        v3 = v2->f0x4_32;
        if (v3 == 0) {
            return 1;
        }
        v4 = (struct s_1448b63f0_32 *)v2->f0x8_64;
        v5 = (int64_t)v3 * 464;
        v6 = 0;
        for (;;) {
            v7 = ((char *)((void *)v4)) + v6;
            if (*(uint64_u *)(((char *)(v7)) + 128) != 0 && *(uint32_u *)(((char *)(v7)) + 136) != 0) {
                if (((uint32_t)*(uint16_u *)(((char *)(v7)) + 448) & 0x809) != 0) break;
            }
            v6 = v6 + 464;
            if (v5 == v6) {
                return 1;
            }
        }
    }
    this->f0x50_32 = a2->f0xc_32;
    sub_144f1f060(v1);
    if (!(this->f0x50_f32 > 0.0f)) {
        return 1;
    }
    sub_144fded40(((struct class_146636ac0 *)(this->f0x40_64)), this->f0xc_32);
    return 1;
}
