#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b54ad0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14006de60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/audio/audio_1411bf2e0.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/system/system_141d6ecc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14554e350.h"

struct s_145b54ad0_16 *sub_145b54ad0(struct s_145b54ad0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_145b54ad0_16 *v3;
    uint8_t local_4c[12];
    uint8_t local_40[37];

    sub_144ec6720();
    v1 = (void *)sub_144f97130(a1->f0x4_32);
    sub_144ec6670();
    sub_141d6ecc0(a1, v1);
    v2 = a1->f0x4_32;
    *(ptr_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    *(uint128_u *)&local_40[16] = 0;
    *(uint64_u *)&local_40[29] = 0;
    v3 = (struct s_145b54ad0_16 *)sub_1411bf2e0(v2 >> 1, 2, 1, local_40, 138, 0);
    if (v3 != NULL) {
        *(uint32_u *)&local_4c[4] = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        *(uint32_u *)&local_4c[8] = 1;
        *(uint32_u *)local_4c = 0;
        a1->f0x88_64 = sub_145b54b90(v3, local_4c, a1->f0x88_64);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return v3;
}

struct s_145b54b90_2 *sub_145b54b90(struct s_14554e350_0 *a1, struct s_145b54b90_1 *a2, struct s_145b54b90_2 *a3)
{
    uint64_t local_30;
    uint8_t local_26[6];

    if (a1 == NULL) {
        __trap("bp");
    }
    local_30 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_141b788d0(a3);
    } else {
        sub_1406eb8b0(&local_30);
        a3 = (struct s_145b54b90_2 *)local_30;
    }
    a3->f0x8_64 = (uint64_t)a1;
    a3->f0x10_8 = 20;
    a3->f0x12_32 = 0xffffffff;
    a3->f0x16_16 = 0xffff;
    sub_14554e350(a1, local_26, a2);
    a3->f0x16_16 = *(uint16_u *)&local_26[4];
    a3->f0x12_32 = *(uint32_u *)local_26;
    sub_145b54c30(a3, a1, a2->f0x0_32, a2->f0x8_32);
    return a3;
}

void sub_145b54c30(struct s_145b54c30_0 *a1, struct s_145b54c30_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6;
    uint64_t local_50;
    uint8_t local_48[36];

    if ((uint32_t)a4 == 0) {
        a4 = (uint32_t)a2->f0xc_16 & 0xfff;
    }
    v1 = (uint32_t)a4 != 4 ? ((uint32_t)a4 == 2 ? (uint32_t)57 : 39) : 42;
    *(uint32_u *)local_48 = v1;
    *(uint32_u *)&local_48[4] = 1;
    v2 = (uint32_t)a2->f0x10_16 & 0x2040;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v3 = a2->f0x14_32;
    }
    *(uint64_u *)&local_48[8] = v3 / (uint32_t)a4 + a3;
    v4 = a2->f0x8_32;
    if (v1 != 39) {
        v5 = v4;
    } else {
        v5 = ((v4 * ((uint32_t)a2->f0xc_16 & 0xfff) - 1) >> 2) + 1;
    }
    *(uint32_u *)&local_48[16] = v5;
    *(uint32_u *)&local_48[20] = 0;
    *(uint32_u *)&local_48[32] = v1 == 39;
    *(uint64_u *)&local_48[24] = 0;
    ((void (*)(FD_ANYARGS))sub_14006de60)(&local_50, __noarg);
    v6 = local_50;
    a1->f0x18_64 = v6;
    sub_1416475f0(a2->f0x20_64, local_48, v6);
    return;
}
