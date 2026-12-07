#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fcb800.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0070.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"

void sub_142fcb800(struct s_142fcae80_0 *a1, uint128_t a2, uint32_t a3)
{
    sub_142fcae80(a1);
    sub_142fcb970(a1, a2, a3); return;
}

uint64_t sub_142fcb840(struct s_142fcb840_0 *a1)
{
    return ((fn_t)a1->f0x0_64)((int32_t)a1->f0x8_32 + a1->f0x10_64);
}

void sub_142fcb860(struct s_142fcb860_0 *a1, float a2)
{
    a1->f0x7a0_32 = as_u32(a2);
    return;
}

void sub_142fcb870(struct s_1400ff260_0 *a1, uint16_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    struct s_145990f60_1 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_145990f60_1 *)sub_1400ff260(a1, a2, a3);
    if (v3 == NULL) {
        return;
    }
    sub_142fcb8c0(a4, v1, v3, v2); return;
}

void sub_142fcb8c0(uint64_t a1, uint64_t a2, struct s_145990f60_1 *a3, uint64_t a4)
{
    uint8_t local_128[258];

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
    sub_144ed0120(local_128, 0, a1);
    sub_144ed0120(local_128, 1, a2);
    sub_144ed0120(local_128, 2, a4);
    sub_145990f60(local_128, a3);
    return;
}

void sub_142fcb970(struct s_142fcb970_0 *a1, uint128_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    if ((a1->f0x138_8 & 8) == 0) {
        return;
    }
    v1 = a1->f0x158_64;
    if ((v1 >> 35) & 1) {
        return;
    }
    if (!((v1 >> 36) & 1)) {
        sub_14177e6c0(a1, sub_1410c0070(v1, a1->f0x3a4_32));
        v1 = a1->f0x158_64;
    }
    v2 = (void *)sub_141778ed0(v1, a1->f0x3a4_32);
    if (v2 != NULL) {
        v3 = *(ptr_u *)v2;
        VTCALL(v3, 63)(v2, v3, a3);
        a1->f0x158_64 = a1->f0x158_64 | 0x800000000;
    }
    return;
}
