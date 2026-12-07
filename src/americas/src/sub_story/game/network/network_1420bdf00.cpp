#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420bdf00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c17090.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/peds/peds_145298fc0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e10.h"

void sub_1420bdf00(struct class_1465cef20 *a1)
{
    struct s_1452d2330_0 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    struct s_1452d2330_0 *v4;

    v1 = (struct s_1452d2330_0 *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1452d2330(v1);
            v1 = ((struct s_1452d2330_0 *)(((char *)((void *)v1)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1452d2330_0 *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    v4 = (struct s_1452d2330_0 *)a1->f0x48_64;
    v5 = a1->f0x44_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            sub_1452d2330(v4);
            v4 = ((struct s_1452d2330_0 *)(((char *)((void *)v4)) + 24));
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (struct s_1452d2330_0 *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    return;
}

uint64_t sub_1420bdfc0(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v4, v5;

    v1 = (void *)sub_1400f7490(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_140c170a0(((struct class_14634d4a0 *)(((char *)(v1)) + 280)), a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_14020cf90(((void *)(*(uint64_u *)(((char *)(v1)) + 16))), ((void *)(a1)));
    v3 = (uint8_t)v2 ^ 1;
    v4 = a4 ^ 1;
    if (a4 == 1 && (uint8_t)v2 == 1) {
        return VCALL(v1, 5)(v1, a1);
    }
    if ((v3 | a4) == 0) {
        return sub_141a6fd20(((void *)(a1)), ((struct s_140708680_32 *)(v1)));
    }
    v5 = (uint8_t)v2 | v4;
    if (v5 == 0) {
        return sub_141593ea0(((void *)(a1)), ((struct s_140708680_32 *)(v1)));
    }
    return (v2 & 0xffffffffffffff00) | v5;
}

void sub_1420be060(struct class_1465cef20 *a1, struct s_1420be060_1 *a2, struct s_140217560_2 *a3, uint8_t a4)
{
    uint8_t v1, v2;
    void *v3, *v6, *v11, *v13;
    struct s_1420be060_32 *v4;
    uint16_t v5;
    struct s_1420be060_33 *v7, *v9;
    uint64_t v8, v10;
    uint32_t v12;
    uint8_t local_1b8[32];
    uint8_t local_198[88];
    uint8_t local_140[258];

    if ((a4 & 2) != 0) {
        v1 = (uint8_t)sub_140bd27a0(a2, a3, 0xed4a5ec0);
    } else {
        v1 = 0;
    }
    v2 = (a1->f0x44_32 == 0) | (a1->f0x34_32 == 0);
    if ((v1 | v2) == 0) {
        sub_1420bdf00(a1);
    }
    if ((v1 & v2) != 1) {
        return;
    }
    if (sub_14074f4f0(a2->f0x9c_32) == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 48;
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    ((struct class_146300e48 *)((struct class_146300e48 *)local_1b8))->ctor_31(0);
    sub_144ed0130(((struct s_14002eb40_45 *)(local_140)), local_1b8);
    ((struct class_146484690 *)((struct class_146484690 *)local_198))->ctor();
    sub_1450e0be0(((struct s_1400763f0_34 *)(local_140)), local_198);
    *(uint8_t *)&local_140[257] = 1;
    sub_144ed0120(local_140, 0, a2);
    sub_144ed0120(local_140, 1, sub_144e58940(a2->f0x9c_32));
    v4 = ((struct s_1420be060_32 *)(*(ptr_u *)&g_14a952388));
    v5 = v4->f0x88_16;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v7 = (struct s_1420be060_33 *)v4->f0x80_64;
        v8 = v5;
        v9 = v7;
        do {
            v10 = v8 >> 1;
            v11 = ((char *)((void *)v9)) + (v10 << 4);
            v12 = *(uint32_u *)v11;
            v8 = v12 > 0x1a10b2a0 ? v10 : ~v10 + v8;
            v9 = (struct s_1420be060_33 *)(v12 < 0x1a10b2a1 ? (uint64_t)v11 + 16 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if ((uint64_t)v9 == (uint64_t)v7 + ((uint32_t)v5 << 4) || v9->f0x0_32 != 0x1a10b2a1) {
            v6 = NULL;
        } else {
            v13 = (void *)v9->f0x8_64;
            v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v13, 5))(v13, 0xb80c9200, v8, v10)   != 0 ? v13 : NULL;
        }
    }
    VCALL(v6, 14)(v6, local_140, v3, 0x81f0566d);
    VCALL(v6, 14)(v6, local_140, ((char *)((void *)a1)) + 64, 0xd99ae3dd);
    ((struct class_146484690 *)((struct class_146484690 *)local_198))->dtor();
    return;
}
