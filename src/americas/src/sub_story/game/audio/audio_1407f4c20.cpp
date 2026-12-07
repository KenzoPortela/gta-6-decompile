#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407f4c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4e90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_1437d7900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e10.h"

void sub_1407f4c20(struct s_1407f4c20_0 *a1)
{
    uint64_t v1, v4, v7;
    struct s_1407f4c20_32 *v2;
    struct s_1407f4c20_33 *v3;
    uint32_t v5;
    struct s_1407f4da0_0 *v6;
    uint8_t local_190[88];
    uint8_t local_138[258];

    v1 = a1->f0x8_64;
    v2 = (struct s_1407f4c20_32 *)sub_145265e00(v1);
    v3 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
    v4 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0x80_64)), v3->f0x88_16, 0x1a10b2a1)));
    if (v2 == NULL || v4 == 0) {
        a1->f0x8c_32 = 0;
        return;
    }
    if (a1->f0xa4_32 == 0) {
        a1->f0x8c_32 = 0;
        return;
    }
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    ((struct class_146484690 *)((struct class_146484690 *)local_190))->ctor();
    sub_1450e0be0(((struct s_1400763f0_34 *)(local_138)), local_190);
    sub_14079f760(v1, ((struct s_140126df0_0 *)(local_138)));
    sub_144ed0120(local_138, 1, sub_144e58940(v2->f0x9c_32));
    v5 = a1->f0xa4_32;
    if (v5 != 0) {
        v6 = (struct s_1407f4da0_0 *)a1->f0xa8_64;
        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            sub_1407f4da0(v6, a1->f0x8c_32, v4, ((struct s_1400704c0_1 *)(local_138)));
            v6 = ((struct s_1407f4da0_0 *)(((char *)((void *)v6)) + 24));
            v7 = v7 - 24;
        } while (v7 != 0);
    }
    a1->f0x8c_32 = 0;
    ((struct class_146484690 *)((struct class_146484690 *)local_190))->dtor();
    return;
}

void sub_1407f4da0(struct s_1407f4da0_0 *a1, uint32_t a2, uint64_t a3, struct s_144e6e530_1 *a4)
{
    struct s_1452d2330_0 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_1407f4da0_32 *v4, *v6;
    uint32_t local_64;
    uint8_t local_60[24];
    uint8_t local_48[32];

    if ((*(uint32_u *)(a1->f0x0_64 + 116) & a2) == 0) {
        return;
    }
    v1 = (struct s_1452d2330_0 *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = ((struct s_1452d2330_0 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1452d2330_0 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    v4 = (struct s_1407f4da0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1407f4e90(v4->f0x14_32, ((struct s_1407f4e90_1 *)(v4->f0x18_64)), a4, &local_64) != 0) {
        v5 = local_64;
        v6 = (struct s_1407f4da0_32 *)a1->f0x0_64;
        *(ptr_u *)local_60 = a1;
        *(ptr_u *)local_48 = local_60;
        *(uint32_u *)&local_60[8] = v5;
        *(uint64_u *)&local_60[16] = a3;
        *(ptr_u *)&local_48[8] = (void *)sub_1437dc9b0;
        *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        VCALL(v6, 5)(v6, a4, local_48, sub_141b7b630);
    }
    return;
}
