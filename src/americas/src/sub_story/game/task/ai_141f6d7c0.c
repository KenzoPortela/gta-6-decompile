#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6d7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

int32_t sub_141f6d7c0(struct s_140fab880_0 *a1, uint32_t a2)
{
    struct s_141f6d7c0_32 *v1;
    uint32_t v2, v3, v9, v11;
    void *v4;
    uint64_t v5, v10;
    struct s_141f6d7c0_33 *v6;
    struct s_140fab880_0 *v7;
    struct s_141f6d7c0_34 *v8;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v2 * v1->f0x8_32;
    v6 = (struct s_141f6d7c0_33 *)sub_140fab880(a1);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v4 + v5;
    if ((uint64_t)v6 == sub_140fab880(v7)) {
        return 0;
    }
    v8 = (struct s_141f6d7c0_34 *)v6->f0x20_64;
    if (v6->f0x30_8 != 2) {
        v9 = v8->f0x5c_32;
    } else {
        v10 = sub_1412c5350(v8, v6->f0x9c_32);
        v7 = (struct s_140fab880_0 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v10 != 0) {
            return (uint64_t)v7;
        }
        v11 = v8->f0x5c_32;
        if ((uint8_t)sub_144fc6490(v11) != 0 || (uint8_t)(v6->f0xfa_8 - 12) < 3) {
            return (uint64_t)v7;
        }
        v9 = v11;
    }
    if ((uint8_t)sub_1451190e0(v9) != 0) {
        return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
