#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413a8e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/system/system_140323f10.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/renderer/renderer_141075eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141075f40.h"
#include "americas/src/sub_story/game/renderer/renderer_141075fb0.h"
#include "americas/src/sub_story/game/network/network_144990b50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t sub_1413a8e60(struct s_140323f10_1 *a1, struct s_1409c9560_2 *a2, struct s_1409c9560_3 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1413a8e60_32 *v2;
    uint16_t v3;
    struct s_1413a8e60_33 *v4, *v6;
    uint64_t v5, v7, v13;
    void *v8, *v10, *v11;
    uint32_t v9;
    struct s_1413a8e60_34 *v12;
    uint8_t local_168[80];
    uint8_t local_118[258];

    v1 = a5;
    *(uint64_u *)local_168 = 0x1200000012;
    *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[40] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[72] = 0;
    if ((uint8_t)sub_144990b50(local_168, a1, a2, a3, v1) == 0) {
        return 0;
    }
    *(uint32_u *)&local_168[16] = a4;
    *(uint16_u *)local_118 = 0;
    *(uint8_t *)&local_118[2] = 1;
    *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_118[72] = 0;
    *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[112] = 0;
    *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_118, 0, a1);
    v2 = *(ptr_u *)&g_14a952388;
    v3 = v2->f0xa0_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1413a8e60_33 *)v2->f0x98_64;
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 > 0xcdf20890 ? v7 : ~v7 + v5;
        v6 = (struct s_1413a8e60_33 *)(v9 < 0xcdf20891 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)v3 << 4) || v6->f0x0_32 != 0xcdf20891) {
        return 0;
    }
    v10 = (void *)v6->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, 0x4385130, v5, v7)   != 0) {
        v11 = (void *)sub_141075fb0(v10, local_168, local_118);
        if (v11 != NULL) {
            v12 = (struct s_1413a8e60_34 *)sub_141075f40(v11);
            if (v12 != NULL) {
                v13 = sub_141075eb0(v12->f0x8_32, v12->f0xc_32);
                return v13;
            }
        }
    }
    return 0;
}
