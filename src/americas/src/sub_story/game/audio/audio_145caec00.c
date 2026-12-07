#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145caec00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/camera/camera_14337e980.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"

void sub_145caec00(struct s_145caec00_0 *a1)
{
    uint128_t v1, v4, v5;
    struct s_145caec00_33 *v2;
    struct s_145caec00_34 *v3;
    void *v6, *v8;
    uint64_t v7, v9;
    uint8_t local_998[16];
    uint8_t local_980[37];
    uint128_t local_958;
    uint128_t local_948;
    uint8_t local_938[48];
    uint8_t local_908[48];
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    if (0.9f > *(float_u *)(a1->f0x1160_64 + 104)) {
        return;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(a1, local_998,   &v1);
    v2 = (struct s_145caec00_33 *)sub_1452cd380(a1->f0x110_64);
    v3 = (struct s_145caec00_34 *)sub_1450f21c0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint128_t *)local_998;
    *(ptr_u *)local_980 = local_908;
    v5 = v_shuffle32x4(v4, insert128(0xbe800000, as_u32(-0.25f - as_f32((uint32_t)v1) + *(float_u *)&local_998[8]), 0, 32), 0, 1, 4, 3);
    *(v256_u *)&local_908[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_908 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_908[32] = 0xffffffff00000000;
    *(uint16_u *)&local_908[40] = 0xffff;
    *(uint128_u *)&local_980[8] = 0;
    *(uint64_u *)&local_980[24] = 0x1ffffffff;
    *(uint32_u *)&local_980[32] = 0;
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint8_t *)&local_980[36] = 0;
    *(uint32_u *)&local_298[568] = 0;
    sub_1409893b0(local_8c8);
    sub_144f65410(local_8c8, local_980);
    v6 = (void *)sub_144febb80(local_8c8);
    local_958 = v5;
    local_948 = v4;
    sub_1451ae4b0(v6, &local_948, &local_958);
    *(uint32_u *)&local_8c8[1552] = 1;
    sub_1401f2520(local_8c8, v3->f0x28_64);
    if ((uint8_t)sub_1400d0610(local_8c8, 0) != 0) {
        if ((uint8_t)sub_1408bd070(v2) == 0) {
            v7 = *(uint64_u *)(*(uint64_u *)local_980 + 32);
            if ((uint8_t)sub_1424f70d0(v7) == 0) {
                if ((uint8_t)sub_1424f7190(v7) == 0) {
                    if ((uint8_t)sub_1424f26d0(v7) == 0) goto L_b3;
                }
            }
            if ((a1->f0x1190_8 & 0x40) == 0) {
                v8 = *(ptr_u *)local_980;
                *(ptr_u *)local_938 = v2;
                *(uint64_u *)&local_938[8] = a1->f0x1160_64;
                *(ptr_u *)&local_938[16] = a1;
                *(uint128_t *)&local_938[32] = *(uint128_t *)v8;
                sub_14337e980(local_938);
                sub_143387ff0((void *)a1 + 5008, 0, 0xca1d58f8, 0xffffffff);
                a1->f0x1190_8 = a1->f0x1190_8 | 0x40;
            }
        }
    }
L_b3:
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v9 = *(uint64_u *)&local_8c8[1576];
    if ((uint64_t)local_298 != v9 && v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(local_8c8);
    sub_144e510e0(local_980);
    return;
}
