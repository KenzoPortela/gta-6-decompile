#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143720080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14371ffb0.h"
#include "americas/src/sub_story/game/script/script_14371fff0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_14528ff20.h"

int8_t class_1464f4d90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ffb0_1 *v1;
    uint64_t v2, v6, v7, v11;
    struct s_143720080_32 *v3, *v5;
    uint16_t v4;
    void *v8;
    uint32_t v9;
    struct s_143720080_33 *v10;
    uint8_t local_50[53];

    v1 = (struct s_14371ffb0_1 *)sub_144e6ea00(a2, this->f0x14_32);
    v2 = sub_14371ffb0(this->f0x10_32, v1);
    ((void (*)(FD_ANYARGS))sub_14528ff20)(local_50, (uint32_t)v2,   &v3);
    if (*(uint8_t *)&local_50[52] != 1) {
        return 0;
    }
    v4 = *(uint16_u *)&g_14ab76988;
    if (v4 != 0) {
        v5 = ((struct s_143720080_32 *)(*(ptr_u *)&g_14ab76980));
        v6 = v4;
        v3 = v5;
        do {
            v7 = v6 >> 1;
            v8 = ((char *)((void *)v3)) + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v6 = v9 >= (uint32_t)v2 ? v7 : ~v7 + v6;
            v3 = (struct s_143720080_32 *)(v9 < (uint32_t)v2 ? (uint64_t)v8 + 16 : (uint64_t)v3);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v3 != (uint64_t)v5 + ((uint32_t)v4 << 4) && v3->f0x0_32 == (uint32_t)v2) {
            v10 = (struct s_143720080_33 *)v3->f0x8_64;
            if (v10 != NULL) {
                if (this->f0x18_8 == 1) {
                    if (*(uint8_t *)(v10->f0x428_64 + 37) != 0) {
                        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                    }
                }
                if (this->f0x19_8 != 1) {
                    return 0;
                }
                v11 = v10->f0x428_64;
                return (v11 & 0xffffffffffffff00) | *(uint8_t *)(v11 + 38);
            }
        }
    }
    if (this->f0x18_8 == 1) {
        v3 = (struct s_143720080_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
        if (*(uint8_t *)&local_50[41] != 0) {
            return (uint64_t)v3;
        }
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | (*(uint8_t *)&local_50[42] & this->f0x19_8);
}
