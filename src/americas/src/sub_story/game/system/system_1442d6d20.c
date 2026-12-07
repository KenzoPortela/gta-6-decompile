#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442d6d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/system/system_1442d6e90.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"

void sub_1442d6d20(uint64_t a1, struct s_1442d6d20_1 *a2)
{
    void *v1;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        do {
            sub_1442d6d60(*(uint64_u *)v1);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64);
    }
    return;
}

void sub_1442d6d60(struct s_1442d6d60_0 *a1)
{
    struct s_1442d6d60_32 *v1;
    struct s_1442d6d60_33 *v2;
    struct s_1442d6d60_34 *v3;
    uint32_t v4, v9;
    void *v5;
    uint64_t v6, v7, v12;
    struct s_1442d6d60_35 *v8;
    struct s_1442d6d60_36 *v10;
    struct s_1442d6d60_37 *v11;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[104];

    sub_1442d6e90(a1);
    v1 = (struct s_1442d6d60_32 *)a1->f0x10_64;
    v2 = (struct s_1442d6d60_33 *)sub_144db7a60(v1);
    if (v1 == NULL) {
        return;
    }
    v3 = (struct s_1442d6d60_34 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x8d3c5cab)   == 0) goto continue_b6;
            if (v2 == NULL || v8->f0x34_32 == 0x8451f94f) {
                return;
            }
            v9 = v2->f0x9c_32;
            v10 = (struct s_1442d6d60_36 *)sub_1450ed6c0(v9);
            v11 = (struct s_1442d6d60_37 *)sub_144e63d10(v9);
            if (((v10 == NULL) | (v11 == NULL)) != 0 || v10->f0x14c_8 == 0) {
                return;
            }
            v12 = v11->f0x680_64;
            local_a8 = u128(0x3f800000, 0x0);
            sub_140d61370(local_b8, v2);
            sub_1452790b0(local_98, v11, v11->f0x688_64, local_b8, &local_a8, v12, 0, 0);
            sub_1412367c0(v11, 0, local_98);
            return;
        continue_b6:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b7:
        v3 = (struct s_1442d6d60_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}
