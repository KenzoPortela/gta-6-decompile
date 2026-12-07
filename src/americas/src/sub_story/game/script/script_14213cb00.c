#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14213cb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

uint64_t sub_14213cb00(void)
{
    struct s_14213cb00_32 *v1;
    struct s_1451a42f0_0 *v2;
    struct s_140aeb590_16 *v3;
    bool v4;
    uint32_t v5, v6, v7, v8, v9, v11, v13, v14;
    uint64_t v10;
    struct s_14213cb00_33 *v12;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(ptr_u *)&g_14a922ec8;
    if (v1->f0x10_32 == 0) {
        return 0;
    }
    sub_144f61e80(&local_3c);
    v2 = (struct s_1451a42f0_0 *)sub_141c03370(sub_144f61f30(local_3c), 0xed3bc7484b4a230a, 1);
    v3 = (struct s_140aeb590_16 *)sub_140aeb590(v1->f0x10_32, 0, v2);
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0xffffffff;
    } else {
        v5 = (uint32_t)sub_145171ec0(v3);
    }
    v6 = v1->f0xc_32;
    if (v6 != 0) {
        v7 = 0;
        v8 = 0;
        v9 = v6;
        do {
            v10 = v1->f0x0_64;
            v11 = v7 & 0xffffff;
            if (((v10 == 0) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v11 << 2)) & v1->f0x30_32) != 0)) == 0) {
                v12 = *(ptr_u *)&g_14a922ec8;
                v13 = (v10 + v11 * v1->f0x8_32 - v12->f0x0_64) / v12->f0x8_32;
                local_40 = ror32((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7f000000) | v13, 24);
                sub_1453c7f30(v3, v8, &local_40);
                v9 = v1->f0xc_32;
                v8 = v8 + 1;
            }
            v14 = v7 + 1;
            v7 = v14;
        } while (v7 < v9);
    }
    if (!v4) {
        sub_145171ef0(v5);
        return (uint64_t)v3;
    }
    return 0;
}
