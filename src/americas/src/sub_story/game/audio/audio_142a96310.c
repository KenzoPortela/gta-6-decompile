#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a96310.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/weapons/weapons_14150ba40.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bbc0.h"
#include "americas/src/sub_story/game/audio/audio_1419ab780.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

void sub_142a96310(struct s_142a96310_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint16_t v1, v5;
    struct class_146307620 *v2, *v3;
    uint64_t v4, v8, v9, v11, v13;
    struct s_14150ba40_0 *v6, *v7;
    void *v10;
    uint32_t v12;
    uint64_t local_48;

    v1 = a1->f0x32_16;
    v2 = (struct class_146307620 *)a1->f0x28_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 * 224;
        do {
            sub_14150bbc0(v3);
            v3 = (void *)v3 + 224;
            v4 = v4 - 224;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    v5 = a1->f0x42_16;
    v6 = (struct s_14150ba40_0 *)a1->f0x38_64;
    if (v5 != 0) {
        v7 = v6;
        v8 = (uint64_t)((uint32_t)v5 << 4) * 9;
        do {
            sub_14150ba40(v7);
            v7 = (void *)v7 + 144;
            v8 = v8 - 144;
        } while (v8 != 0);
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    v9 = a1->f0x48_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = (void *)a1 + 88;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    sub_140004b40(v10);
    v11 = a1->f0x78_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = a5;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    sub_144d9dab0(v10);
    v13 = a1->f0x88_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    sub_14525fbb0(&local_48);
    a1->f0xe4_64 = local_48;
    *(v256_u *)((void *)a1 + 268) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    a1->f0x188_32 = *(uint32_u *)a2;
    a1->f0x18c_32 = *(uint32_u *)a3;
    a1->f0x190_32 = *(uint32_u *)a4;
    a1->f0x194_32 = 0;
    a1->f0x198_32 = v12;
    a1->f0x19c_32 = 1;
    *(v256_u *)((void *)a1 + 416) = v256(0, 0, 0, 0);
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_32 = 0xffffffff;
    a1->f0x1dc_64 = 0;
    *(uint128_u *)((void *)a1 + 460) = 0;
    *(uint64_u *)((void *)a1 + 484) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 492) = 0xffffffff;
    a1->f0x1f4_64 = 0xffffffff00000000;
    a1->f0x218_16 = 4096;
    a1->f0x1fc_64 = 0;
    a1->f0x201_64 = 0;
    a1->f0x21a_8 = a1->f0x21a_8 & 0x20;
    a1->f0x21b_8 = (a1->f0x21b_8 & 0xe0) | 0xa;
    sub_141d8f5a0((void *)a1 + 304, 0);
    sub_1419ab780(a1, 1);
    return;
}
