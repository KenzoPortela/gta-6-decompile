#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beb090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_142bea950.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb280.h"
#include "americas/src/sub_story/game/system/system_143b0c9a0.h"
#include "americas/src/sub_story/game/task/ai_143beb270.h"
#include "americas/src/sub_story/game/task/ai_143beb2c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145002480.h"
#include "americas/src/sub_story/game/scene/scene_145ecc0b0.h"

void class_146340680::vf3(struct s_143beb090_1 *a2)
{
    uint32_t v1, v5;
    struct s_143beb090_33 *v2;
    uint64_t v3, v7, v10;
    struct s_143beb090_34 *v4;
    struct s_143beb090_36 *v6;
    struct s_143beb090_37 *v8;
    struct s_143beb090_35 *v9;
    void *v11;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[258];

    if (this->f0x8_32 == 0) {
        return;
    }
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, ((void *)(a2->f0x8_64)));
    sub_144ed0120(local_130, 1, ((void *)(*(uint64_u *)&g_14ab56e38)));
    sub_144ed0120(local_130, 2, ((void *)(a2->f0x0_64)));
    sub_142dfb5b0(&local_134, this->f0x8_32);
    v1 = local_134;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143beb090_33 *)sub_1401b01d0(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_143b0c9a0(((struct s_143b0c9a0_0 *)(v2->f0x10_64)), &local_138);
        v3 = (uint64_t)local_138 << 32;
    }
    v4 = (struct s_143beb090_34 *)a2->f0x8_64;
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_145002480(v5) != 0) {
        v6 = (struct s_143beb090_36 *)sub_145ecc0b0(v5);
        if (v6->f0x14_32 == 0) {
            v7 = sub_142dfb680(v1);
            if (v7 != 0) {
                v8 = (struct s_143beb090_37 *)sub_144f97130(160);
                sub_143beb270(v8, v7);
                v8->f0x30_32 = (uint32_t)(v3 >> 32);
                sub_143beb2c0(v6, v8);
            }
        }
    } else {
        v9 = (struct s_143beb090_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v4, 57, 0, 1, 5);
        if (v9 == NULL) {
            return;
        }
        v10 = v9->f0x70_64;
        v11 = (void *)(((uint64_t)v9 + 31) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11);
        }
        if (v11 != NULL) {
            *(uint64_u *)v11 = v3 | v1;
            *(ptr_u *)(((char *)(v11)) + 8) = v4;
        }
        v9->f0x60_64 = (uint64_t)sub_143beb460;
        v9->f0x68_64 = (uint64_t)sub_1408d04c0;
        v9->f0x70_64 = (uint64_t)sub_140004380;
    }
    return;
}
