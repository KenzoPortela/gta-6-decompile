#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143f58110.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/physics/physics_143f58230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_141c86590_16 *sub_143f58110(uint32_t a1, uint8_t a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    struct s_143f58110_32 *v1;
    struct s_141c86590_16 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v7, v9, v11, v12;
    struct s_143f58110_34 *v8, *v10;
    uint8_t local_58[5];
    uint8_t local_50[32];

    v1 = (struct s_143f58110_32 *)a5;
    *(uint32_u *)local_58 = a1;
    *(uint8_t *)&local_58[4] = a2;
    *(ptr_u *)local_50 = local_58;
    *(ptr_u *)&local_50[8] = (void *)sub_143f58230;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_141c86590(local_50, a4, 0);
    v3 = v1->f0x8_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x0_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            sub_141902fd0(*(uint64_u *)(v4 + v6), 1);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    if (a3 != 0) {
        v7 = sub_1412ec1f0() + 232;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            v9 = v8->f0x60_64;
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
        }
        v10 = (struct s_143f58110_34 *)sub_144f97130(104);
        if (v10 != NULL) {
            v11 = ((uint64_t)v10 + 15) & 0xfffffffffffffff0;
            if (v11 != 0) {
                *(uint32_u *)v11 = a1;
            }
            v10->f0x50_64 = (uint64_t)sub_143f58250;
            v10->f0x58_64 = (uint64_t)sub_1413b41f0;
            v10->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v7 = v10;
    }
    v12 = sub_1412ec1f0() + 217;
    *(uint8_t *)v12 = *(uint8_t *)v12 | 0x40;
    return v2;
}
