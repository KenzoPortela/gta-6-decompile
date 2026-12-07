#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14036b480.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458bbbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee100.h"
#include "americas/src/sub_story/game/scene/scene_145cb6730.h"
#include "americas/src/sub_story/game/peds/peds_145ef47b0.h"

void sub_14036b480(void)
{
    struct s_14036b480_32 *v1;
    uint32_t v2, v6, v11, v14;
    void *v3, *v9;
    uint64_t v4, v5, v15;
    struct s_14036b480_33 *v7;
    struct s_14036b480_34 *v8;
    uint128_t v10, v13;
    struct s_14036b480_35 *v12;
    uint8_t local_58[16];

    *(uint128_t *)local_58 = 0;
    v1 = (struct s_14036b480_32 *)sub_145ef47b0();
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = *(ptr_u *)((v6 == 0 ? (uint64_t)v6 : *(uint64_u *)&g_14ab83ec0 + v6) + 16);
            v8 = (struct s_14036b480_34 *)sub_1458ee100();
            v8->f0x0_32 = v7->f0x8_32;
            v9 = (void *)v7 + 16;
            *(uint128_u *)((void *)v8 + 52) = *(uint128_t *)v9;
            v8->f0x4_64 = v7->f0x20_64;
            *(uint128_u *)((void *)v8 + 12) = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v7->f0x28_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v10 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v7->f0x2c_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v8->f0x28_64 = v10;
            v8->f0x30_32 = (uint32_t)(v10 >> 64);
            if (v7->f0x30_8 != 0) {
                v11 = 0x3f800000;
            } else {
                v11 = 0;
            }
            v8->f0x1c_64 = v7->f0x34_64;
            v8->f0x24_32 = v11;
            v12 = (struct s_14036b480_35 *)sub_1458bbbd0(local_58);
            *(uint128_u *)((void *)v12 + 48) = *(uint128_t *)v9;
            v12->f0x0_64 = v7->f0x20_64;
            *(uint128_u *)((void *)v12 + 8) = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v7->f0x28_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v13 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v7->f0x2c_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v12->f0x24_64 = v13;
            v12->f0x2c_32 = (uint32_t)(v13 >> 64);
            if (v7->f0x30_8 != 0) {
                v14 = 0x3f800000;
            } else {
                v14 = 0;
            }
            v5 = v5 + 4;
            v12->f0x18_64 = v7->f0x34_64;
            v12->f0x20_32 = v14;
        } while (v4 != v5);
        v15 = *(uint64_u *)&local_58[8];
        sub_145cb6730(local_58);
        if (v15 != 0) {
            sub_144d9c130(v15); return;
        }
    } else {
        sub_145cb6730(local_58);
    }
    return;
}
