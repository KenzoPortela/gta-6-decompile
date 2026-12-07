#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34d00.h"
#include "americas/src/sub_story/game/peds/peds_143030380.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_140a34eb0(struct s_140a34eb0_0 *a1, struct s_140a34eb0_1 *a2, uint32_t a3)
{
    struct s_140a34eb0_32 *v1;
    uint64_t v2, v3, v4, v6;
    struct s_140a35080_2 *v5;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[258];

    v1 = (struct s_140a34eb0_32 *)a2->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = sub_144fa4d10(a2);
    local_12c = 0;
    if (__builtin_expect(!!((uint8_t)sub_140a35100(a1, &local_12c, v2, a3, (uint8_t)v3) == 0), 1)) {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            if (__builtin_expect(!!(a3 != 1), 0)) {
                v4 = a1->f0x198_32;
                return sub_1400ff260(a1->f0x8_64, a1->f0x10_16, v4);
            }
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_128, 0, a2);
            v5 = (struct s_140a35080_2 *)sub_140a351d0(a1->f0x1a8_64, a1->f0x1b0_16);
            v6 = (uint64_t)local_128;
        } else {
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_128, 0, a2);
            v5 = (struct s_140a35080_2 *)sub_140a35070(a1->f0x1a8_64, a1->f0x1b0_16);
            v6 = (uint64_t)local_128;
        }
        sub_140a35080(&local_130, v6, v5);
        return (void *)sub_1400ff260(a1->f0x8_64, a1->f0x10_16, local_130);
    }
    v4 = local_12c;
    return sub_1400ff260(a1->f0x8_64, a1->f0x10_16, v4);
}

uint64_t sub_140a35070(struct s_1400ff260_0 *a1, uint16_t a2)
{
    return sub_1400ff260(a1, a2, 0xef2ebd69);
}

void sub_140a35080(void *a1, struct s_144e6e530_1 *a2, struct s_140a35080_2 *a3)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;
    struct class_146600350 *v6;

    *(uint32_u *)a1 = 0;
    if (a3 == NULL) {
        return;
    }
    *(uint32_u *)a1 = a3->f0x0_32;
    v1 = a3->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a3->f0x8_64 + v2;
        v6 = *(ptr_u *)(v5 + 8);
        if (v6 == NULL) goto continue_b6;
        if ((uint8_t)sub_14519fae0(v6, a2) != 0) {
            *(uint32_u *)a1 = *(uint32_u *)v5;
            return;
        }
        v4 = a3->f0x10_16;
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return;
}

int8_t sub_140a35100(struct s_140a35100_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v8, v10, v12;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_140a35100_32 *v5;
    uint16_t v6;
    struct s_140a35100_33 *v7, *v9;
    void *v11;
    uint64_t local_30;

    *(uint32_u *)a2 = 0;
    v1 = sub_14059eba0(a1->f0x128_64, a1->f0x130_16, a3);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)v1;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a2 = v3;
            return 1;
        }
    }
    v4 = a5;
    local_30 = 0;
    sub_143030380(a1, &local_30, a4, v4);
    v5 = (struct s_140a35100_32 *)local_30;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x10_16;
    if (v6 == 0) {
        return 0;
    }
    v7 = (struct s_140a35100_33 *)v5->f0x8_64;
    v8 = v6;
    v9 = v7;
    do {
        v10 = v8 >> 1;
        v11 = (void *)v9 + (v10 << 4);
        v12 = *(uint64_u *)v11;
        v8 = v12 >= a3 ? v10 : ~v10 + v8;
        v9 = (struct s_140a35100_33 *)(v12 < a3 ? (uint64_t)v11 + 16 : (uint64_t)v9);
    } while ((int64_t)v8 > 0);
    if ((uint64_t)v9 != (uint64_t)v7 + ((uint32_t)v6 << 4) && v9->f0x0_64 == a3) {
        v3 = v9->f0x8_32;
        *(uint32_u *)a2 = v3;
        return 1;
    }
    return 0;
}

uint64_t sub_140a351d0(struct s_1400ff260_0 *a1, uint16_t a2)
{
    return sub_1400ff260(a1, a2, 0x4868622);
}
