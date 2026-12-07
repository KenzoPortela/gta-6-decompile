#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ef3f0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/vfx/vfx_140526720.h"
#include "americas/src/sub_story/game/task/ai_1405e5710.h"
#include "americas/src/sub_story/game/system/system_145326dd0.h"

void class_1466d1c00::vf13(struct s_1405e5710_1 *a2, struct s_140004ce0_1 *a3)
{
    struct s_1452ef3f0_32 *v1;
    uint64_t v2, v8;
    int32_t v3;
    uint8_t v4;
    uint32_t v5, v6;
    void *v7;
    uint8_t local_e8[176];

    v1 = (struct s_1452ef3f0_32 *)a2->f0x8_64;
    v2 = v1->f0x90_64 + 1041;
    if (*(uint8_t *)v2 != 1) {
        sub_145326dd0(this, ((void *)(a2->f0x0_64)), v1, ((struct s_145326dd0_3 *)(local_e8)));
        v3 = a3->f0x8_32;
        if (v3 != 0) {
            v4 = *(uint8_t *)v2;
            v5 = this->f0x54_32;
            v6 = this->f0x58_32;
            v7 = (void *)a3->f0x0_64;
            v8 = (int64_t)v3 * 176;
            do {
                sub_140526720(this, v7, ((struct s_140526720_2 *)(local_e8)), v4 == 0, v5 == 3, v6 == 2);
                v7 = ((char *)(v7)) + 176;
                v8 = v8 - 176;
            } while (v8 != 0);
        }
    }
    return;
}
