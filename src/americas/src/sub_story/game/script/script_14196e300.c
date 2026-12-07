#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196e300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/script/script_14196e450.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int8_t sub_14196e300(struct s_14196e3b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_14196e300_32 *v2;
    void *v8;
    struct s_14196e300_33 *v9;
    uint64_t v10, v12;
    struct s_14196e300_34 *v11;

    v1 = a2 & 0x1ffff;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    v3 = v2->f0x30_32;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v5 = v4 >> 17;
    v6 = (v4 & v3) ^ v3;
    v7 = ((a2 >> 22) ^ (v5 & 0x3ff)) | v6;
    v8 = (void *)(v7 == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
    v9 = (struct s_14196e300_33 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(*(uint32_u *)(v8 + 156), (uint8_t)v7, (uint8_t)v6, (uint8_t)v5);
    v10 = sub_1450e1d70(v9, a1);
    v11 = (struct s_14196e300_34 *)sub_1451eddb0(v9->f0x8_64, (uint32_t)v10);
    v12 = sub_14196e3b0(a1, v8, (uint32_t)v10);
    if (v11 != NULL) {
        if ((uint8_t)v12 == 0 && (v11->f0x1e_8 & 0x40) != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_14196e3b0(struct s_14196e3b0_0 *a1, struct s_14196e3b0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if ((uint8_t)sub_14196e450(a2, a3) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_145430e70(a1->f0x9c_32, 17) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (a2->f0x30_8 != 2) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_14096fca0)(a2->f0x68_32, 17)   == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_145430cf0(a2, 45) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(uint32_u *)(a2->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v2) == 0) {
        if ((uint8_t)sub_144fc64b0(v2) == 0) {
            v3 = a2->f0xfa_8;
            if (v3 > 6) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | lshr8(29, v3 & 0x1f);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
