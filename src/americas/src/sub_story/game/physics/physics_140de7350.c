#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140de7350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/peds/peds_140392de0.h"
#include "americas/src/sub_story/game/audio/audio_14076ac80.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/control/control_140dcd840.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b7900.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/stats/stats_143b4a500.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

int8_t sub_140de7350(void)
{
    sub_140de7370(*(uint64_u *)&g_14aad3cd0);
    return 1;
}

void sub_140de7370(struct s_140de7370_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3, v13;
    uint64_t v4, v7;
    struct s_140de7370_32 *v5;
    struct s_140c3c8c0_2 *v6;
    uint16_t v8;
    void *v9, *v10, *v11;
    struct s_140c3c8c0_0 *v12;

    v1 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
    a1->f0xa4_32 = 0;
    if (a1->f0x74_32 == 0) {
        v2 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
        return;
    }
    v3 = 0;
    do {
        v4 = (uint64_t)v3 << 3;
        v5 = *(ptr_u *)(a1->f0x78_64 + v4);
        v6 = (struct s_140c3c8c0_2 *)sub_144de7c70(v5->f0x5c4_32);
        if (v6 == NULL) goto continue_b13;
        if ((v5->f0x5c2_8 & 0x40) == 0) goto continue_b13;
        v7 = sub_140392de0(v6, v5);
        v8 = v5->f0x5c2_16;
        v5->f0x5c2_16 = v8 & 0xffbf;
        if ((uint8_t)v7 == 0) {
            sub_143b1f950(a1, v5);
            v9 = (void *)a1->f0x78_64;
            v3 = v3 - 1;
            v10 = v9 + v4;
            v11 = v10 + 8;
            memmove(v10, v11, v9 + ((uint64_t)a1->f0x74_32 << 3) - (uint64_t)v11);
            a1->f0x74_32 = a1->f0x74_32 - 1;
            v5->f0x5c2_8 = v5->f0x5c2_8 & 0xdf;
        } else {
            v5->f0x5c2_16 = ((uint32_t)v8 & 0xffffff3f) | 0x80;
            if ((uint8_t)sub_1453df180(v5->f0x5e0_16, v5->f0x5e8_64) != 0) {
                v12 = (struct s_140c3c8c0_0 *)v5->f0x5f0_64;
                if (v12 != NULL) {
                    sub_140c3c8c0(v12, v5->f0x0_32, v6);
                }
                sub_1417b7900((void *)v5 + 1504, v5->f0x0_32, v6);
            }
            if ((int8_t)v5->f0x5c0_8 > -1) goto continue_b13;
            if ((uint8_t)sub_143b4a500(a1, v5) == 0) {
                a1->f0xa4_32 = a1->f0xa4_32 + 1;
            }
        }
    continue_b13:
        v13 = v3 + 1;
        v3 = v13;
    } while (v3 < a1->f0x74_32);
    v2 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    return;
}
