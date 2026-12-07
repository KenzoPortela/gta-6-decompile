#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14058ef30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/system/system_1413199a0.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/audio/audio_1419a8fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

void sub_14058ef30(struct class_1461f5dd0 *a1)
{
    struct s_14058ef30_33 *v1;
    uint64_t v2, v6, v10, v17, v18, v21;
    struct s_1413199d0_1 *v3;
    struct s_1413199d0_1 *v4;
    uint32_t v5, v8, v9, v12, v13, v15, v16;
    struct s_14058ef30_34 *v7;
    bool v11;
    struct s_14058ef30_35 *v14;
    uint8_t v19;
    uint128_t v20;
    uint8_t local_78[40];
    uint8_t local_50[40];

    v1 = (struct s_14058ef30_33 *)sub_140d6b730(*(uint32_u *)(a1->f0x20_64 + 156), 0, 0);
    if (v1 == NULL) {
        v2 = 1;
        sub_145309ff0(a1, v2); return;
    }
    v3 = (struct s_1413199d0_1 *)sub_145440e00(v1->f0x1e0_64, v1->f0x3f0_64);
    if (v3 == NULL) {
        v2 = 1;
        sub_145309ff0(a1, v2); return;
    }
    v4 = (struct s_1413199d0_1 *)sub_14058bf40(a1);
    if (v4 == NULL) {
        v2 = 1;
        sub_145309ff0(a1, v2); return;
    }
    if ((uint8_t)sub_14149f390(v1, 0, 0) != 0) {
        if ((a1->f0x3c_8 & 8) != 0) {
            if ((uint8_t)sub_140300360(v1) != 0) {
                return;
            }
            v2 = 5;
            sub_145309ff0(a1, v2); return;
        }
        *(uint128_u *)&local_50[8] = 0;
        *(uint64_u *)&local_50[22] = 0;
        *(uint8_t *)&local_50[30] = 1;
        *(uint16_u *)&local_50[32] = 256;
        *(uint8_t *)&local_50[34] = 0;
        *(uint32_u *)local_50 = a1->f0xc0_32;
        v5 = a1->f0x48_32;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)&g_14abbe2e8;
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = 0;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = 0;
            } else {
                v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
            }
        }
        *(uint64_u *)&local_50[16] = v6;
        *(uint32_u *)&local_50[36] = a1->f0xbc_32;
        *(uint8_t *)&local_50[31] = 1;
        v10 = sub_1413199d0(a1->f0x20_64, v4, local_50);
        v11 = !((a1->f0xb8_32 >> 28) & 1);
        if ((uint8_t)sub_1413199a0((uint32_t)v10, 0, 1, v11) != 0) {
            sub_145309ff0(a1, 5);
            return;
        }
        v12 = 2 - (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_1408a62e0)(v1->f0x550_32, 0);
        *(uint128_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[22] = 0;
        *(uint8_t *)&local_78[30] = 1;
        *(uint16_u *)&local_78[32] = 256;
        *(uint8_t *)&local_78[34] = 0;
        *(uint32_u *)local_78 = v12;
        v13 = a1->f0x48_32;
        if (v13 != 0x1ffff) {
            v14 = *(ptr_u *)&g_14abbe2e8;
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v17 = 0;
            } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v17 = 0;
            } else {
                v17 = v15 * v14->f0x8_32 + v14->f0x0_64;
            }
        } else {
            v17 = 0;
        }
        *(uint64_u *)&local_78[16] = v17;
        *(uint32_u *)&local_78[36] = a1->f0xbc_32;
        *(uint8_t *)&local_78[31] = 1;
        v18 = sub_1413199d0(a1->f0x20_64, v3, local_78);
        v19 = (uint8_t)sub_1419a8fd0(a1) ^ 1;
        if ((uint8_t)sub_1413199a0((uint32_t)v18, 0, v19, v11) != 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(*(uint32_u *)(a1->f0x20_64 + 156), 0)   == 0) {
                v20 = 0x3f800000;
            } else if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1419a8fd0)(a1, 0)   == 0) {
                v20 = 0x3fa00000;
            } else {
                v21 = v1->f0x530_64;
                if ((v21 >> 40) & 1) {
                    v20 = 0x3fc00000;
                } else {
                    v1->f0x530_64 = v21 | 0x10000000000;
                    v20 = 0x3fc00000;
                }
            }
            sub_1430846b0(v1, v12, 0, v20);
            a1->f0x3c_8 = a1->f0x3c_8 | 8;
            return;
        }
    }
    if ((a1->f0x38_8 & 0x40) == 0 && a1->f0x124_32 != (uint32_t)((int32_t)(v1->f0xd0_32 << 14) >> 28)) {
        sub_14308bc40(v1, 1);
        v2 = 7;
        sub_145309ff0(a1, v2); return;
    }
    v2 = 1;
    sub_145309ff0(a1, v2); return;
}
