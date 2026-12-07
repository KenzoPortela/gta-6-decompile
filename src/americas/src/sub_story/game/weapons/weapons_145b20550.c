#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20550.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/physics/physics_140772170.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/animation/animation_141d57d90.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7af30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b090.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b580.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad250.h"

uint64_t sub_145b20550(struct s_145b20550_0 *a1, uint64_t a2)
{
    struct s_145b20550_32 *v1;
    uint64_t v2, v9, v10;
    void *v3, *v4, *v5, *v6, *v8;
    uint32_t v7;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a2;
    if (a1->f0x4_8 == 1) {
        v1 = *(ptr_u *)&g_14aad3cd0;
        sub_141f7af30((void *)v1 + 96, local_48, &local_4c);
        v2 = *(uint32_u *)&local_48[12];
        v3 = *(ptr_u *)local_48;
        if (*(uint8_t *)&local_48[16] == 1) {
            v4 = v3 + v2 * 40;
            *(uint8_t *)(v4 + 16) = 0;
            *(uint64_u *)(v4 + 8) = 0;
            *(uint128_u *)(v4 + 24) = 0;
        }
        v5 = v3 + v2 * 40;
        if (*(uint8_t *)(v5 + 16) == 0) {
            v6 = v5 + 8;
            if ((uint8_t)sub_1413a4ce0(v6) == 0) {
                *(uint128_t *)local_48 = 0;
                sub_141f7b090(v6, local_48);
            }
        }
        v7 = a2;
        v8 = (void *)sub_1455ad250(v1->f0x60_32, v1->f0x68_64, (uint32_t)a2);
        if (v8 == NULL) {
            a2 = v7;
        } else {
            sub_141f7b580((void *)v1 + 96, v8);
            a2 = v7;
        }
    }
    v9 = a1->f0x10_64;
    if (v9 != 0) {
        v10 = a1->f0x8_64;
        if (v10 == 0) {
            v9 = ((fn_t)v9)((uint32_t)a2);
        } else {
            v9 = ((fn_t)v9)(v10);
        }
    }
    if (a1->f0x5_8 == 1) {
        v9 = sub_141d57d90(a1->f0x0_32);
        if ((uint8_t)v9 != 0) {
            v9 = sub_141ad8a70(a1->f0x0_32);
        }
    }
    return v9;
}
