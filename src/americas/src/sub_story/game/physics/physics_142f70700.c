#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142f70700.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145d22c70.h"

void sub_142f70700(void *a1, void *a2, struct s_142f70700_2 *a3)
{
    struct s_142f70700_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[9];
    uint8_t local_138[256];

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1->f0x89_8 != 0), 1)) {
        return;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 93))(a2, a3->f0x8_32);
    v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
    VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
    sub_145d22c70(local_150);
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
    v1->f0x8_64 = v1->f0x0_64 + 144;
    v1->f0x10_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x83_32 = 0;
    sub_1409df920(local_150, local_158, v4, (uint32_t)v3, local_138, (void *)v1 + 8);
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    VCALL(a2, 17)(a2, v2);
    v1->f0x88_8 = 1;
    sub_142f70980(v1->f0x0_64); return;
}

void sub_142f70870(void *a1)
{
    struct s_142f70870_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_142f708a0(v1->f0x0_64);
    if (v1->f0x88_8 == 1) {
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_142f708a0(struct s_142f708a0_0 *a1)
{
    uint16_t v1, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v4, v6, v10;
    struct s_142ef2ff0_0 *v9;

    v1 = a1->f0xba_16;
    v2 = (void *)a1->f0xb0_64;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 26) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 16);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 40;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_8 = 1;
    v7 = a1->f0xa2_16;
    v8 = (void *)a1->f0x98_64;
    if (v7 != 0) {
        v9 = v8 + 8;
        v10 = (uint64_t)v7 * 88;
        do {
            sub_142ef2ff0(v9);
            v9 = (void *)v9 + 88;
            v10 = v10 - 88;
        } while (v10 != 0);
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    a1->f0xc0_8 = 0;
    return;
}

void sub_142f70980(struct s_142f70980_0 *a1)
{
    a1->f0xc0_8 = 1;
    return;
}
