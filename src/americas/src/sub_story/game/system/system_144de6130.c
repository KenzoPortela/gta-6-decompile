#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de6130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"

int8_t sub_144de6130(struct s_144de6130_0 *a1)
{
    uint8_t v1, v6, v8, v9, v10;
    uint32_t v2, v3, v5, v7;
    struct s_144de6130_32 *v4;
    struct s_144de6130_33 *v11;
    uint64_t v12;

    v1 = a1->f0x30_8;
    v2 = (v1 != 3 ? (uint32_t)0 : 65) | (v1 != 2 ? (uint32_t)0 : 66);
    if (v1 != 4) {
        return ((uint8_t)(a1->f0xb0_32 >> 19) & 0x80) | (uint8_t)v2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_144de6130_32 *)sub_144de6230(v3);
    v5 = a1->f0xb4_32;
    if (((v4 == NULL) | ((v5 & 0x3e) != 10)) == 0) {
        v6 = v4->f0x30_8;
        v7 = v6 != 2 ? v2 : (uint32_t)((uint8_t)v2 | 2);
        v8 = v6;
        v9 = (v5 >> 14) | v7;
        v10 = v7;
    } else {
        if (v4 == NULL) {
            v10 = v2;
            goto L_b3;
        }
        v8 = v4->f0x30_8;
        v9 = v5 >> 14;
        v10 = v2;
    }
    if (v8 == 2) {
        v10 = (uint8_t)sub_144e03060(*(uint32_u *)(*(uint64_u *)&g_1492e32c8 + 544)) == 0 ? (uint32_t)v10 : (uint32_t)(v10 | 2);
    } else if (v8 == 3) {
        v11 = (struct s_144de6130_33 *)sub_144e34260(v3);
        if (v11 == NULL || (v11->f0x65_8 & 0x10) == 0) {
            return ((uint8_t)(a1->f0xb0_32 >> 19) & 0x80) | (v10 | 0x40);
        }
        v12 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)((v9 & 2) == 0);
        v10 = v10 | (uint8_t)v12;
        return ((uint8_t)(a1->f0xb0_32 >> 19) & 0x80) | (v10 | 0x40);
    }
L_b3:
    if ((int8_t)a1->f0x101_8 < 0) {
        v12 = sub_144e03060(*(uint32_u *)(*(uint64_u *)&g_1492e32c8 + 544));
        v10 = v10 | (uint8_t)v12;
    }
    return ((uint8_t)(a1->f0xb0_32 >> 19) & 0x80) | (v10 | 0x40);
}
