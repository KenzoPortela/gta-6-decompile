#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccbcf0.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/peds/peds_1414329a0.h"
#include "americas/src/sub_story/game/peds/peds_144cd6540.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"

uint64_t sub_143ccbcf0(struct s_143ccbcf0_0 *a1, uint64_t a2, struct s_144e4e010_0 *a3)
{
    struct s_143ccbcf0_32 *v1, *v16;
    struct s_143ccbcf0_35 *v2;
    struct s_144da60a0_0 *v3;
    struct s_143ccbcf0_36 *v4;
    uint32_t v5, v6, v7, v15, v17, v19;
    struct s_143ccbcf0_37 *v8;
    struct s_143ccbcf0_38 *v9;
    uint64_t v10, v11, v12, v13, v14;
    struct s_143ccbcf0_33 *v18;
    struct s_143ccbcf0_34 *v20;
    uint8_t local_108[20];
    uint8_t local_f4[20];
    uint8_t local_e0[34];
    uint8_t local_b8[20];
    uint8_t local_a0[16];

    v1 = (struct s_143ccbcf0_32 *)a1->f0x210_64;
    if (v1->f0x3c_16 == 0) {
        v2 = (struct s_143ccbcf0_35 *)a1->f0x218_64;
        if (v2->f0x3c_16 != 0) {
            v3 = (struct s_144da60a0_0 *)sub_144da60a0(local_e0, (void *)v2 + 24, 26, 0x687ad00d);
            if (*(uint8_t *)&local_e0[33] != 0) {
                return (uint64_t)v3;
            }
            for (;;) {
                v4 = *(ptr_u *)&local_e0[8];
                if (v4->f0xf_8 != 26) goto continue_b18;
                v5 = v4->f0x18_32;
                v6 = v4->f0x1c_32;
                v7 = v4->f0x20_32;
                v8 = (struct s_143ccbcf0_37 *)v4->f0x28_64;
                sub_140008c80(v8, local_a0);
                v9 = *(ptr_u *)&local_a0[8];
                if (v9 == NULL) goto continue_b18;
                v10 = v9->f0x8_64;
                v11 = v10 == 1 ? 0 : v10 + (uint64_t)v9 + 8;
                v12 = (uint64_t)v9->f0x4_32 & 0x7fffffff;
                if (v12 == 0) goto continue_b18;
                v13 = v12 << 2;
                v14 = 0;
                while (*(uint32_u *)(v11 + v14) != 0x13187d06) {
                    v14 = v14 + 4;
                    if (v13 == v14) goto continue_b18;
                }
                v15 = a1->f0x280_32;
                v16 = (struct s_143ccbcf0_32 *)a1->f0x210_64;
                *(uint32_u *)local_f4 = v15;
                *(uint32_u *)&local_f4[4] = 0;
                *(uint32_u *)&local_f4[8] = v5;
                v17 = v6 | 0x80000000;
                *(uint32_u *)&local_f4[12] = v17;
                *(uint32_u *)&local_f4[16] = v7;
                sub_144e4df30((void *)v16 + 24, v8->f0x40_32, v8, local_f4);
                *(uint32_u *)local_108 = v15;
                *(uint32_u *)&local_108[4] = 0;
                *(uint32_u *)&local_108[8] = v5;
                *(uint32_u *)&local_108[12] = v17;
                *(uint32_u *)&local_108[16] = v7;
                sub_144e4df30(a3, v8->f0x40_32, v8, local_108);
                sub_144e4e790(*(uint64_u *)&local_e0[8]);
            continue_b18:
                v3 = (struct s_144da60a0_0 *)sub_144db7670(local_e0);
                if (*(uint8_t *)&local_e0[33] == 1) {
                    return (uint64_t)v3;
                }
            }
        }
    }
    v3 = (struct s_144da60a0_0 *)sub_144da60a0(local_e0, (void *)v1 + 24, 26, 0x687ad00d);
    if (*(uint8_t *)&local_e0[33] != 0) {
        return (uint64_t)v3;
    }
    do {
        v18 = *(ptr_u *)&local_e0[8];
        if (v18->f0xf_8 == 26) {
            v19 = v18->f0x20_32;
            *(uint64_u *)local_b8 = v18->f0x10_64;
            *(uint64_u *)&local_b8[8] = v18->f0x18_64;
            *(uint32_u *)&local_b8[16] = v19;
            v20 = (struct s_143ccbcf0_34 *)v18->f0x28_64;
            sub_144e4df30(a3, v20->f0x40_32, v20, local_b8);
        }
        v3 = (struct s_144da60a0_0 *)sub_144db7670(local_e0);
    } while (*(uint8_t *)&local_e0[33] != 1);
    return (uint64_t)v3;
}
