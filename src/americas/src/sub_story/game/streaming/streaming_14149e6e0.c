#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e6e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/audio/audio_1404674d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/physics/physics_1416bb6c0.h"
#include "americas/src/sub_story/game/audio/audio_141f8bc40.h"
#include "americas/src/sub_story/game/audio/audio_1425a1be0.h"
#include "americas/src/sub_story/game/audio/audio_1425a1c60.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14149e6e0(struct s_14149e750_0 *a1, uint64_t a2, struct s_14513ccb0_0 *a3, uint64_t a4)
{
    uint32_t local_24;

    sub_144dd3330((uint32_t)a2, &local_24);
    sub_14149e720(a1, local_24, a3, a4); return;
}

void sub_14149e720(struct s_14149e750_0 *a1, uint64_t a2, struct s_14513ccb0_0 *a3, uint64_t a4)
{
    if (a3 == NULL) {
        return;
    }
    sub_14513ccb0(a3, sub_14149e750(a1, a2, a4)); return;
}

void *sub_14149e750(struct s_14149e750_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1404a7ad0_0 *v4;
    uint32_t local_3c8;
    uint8_t local_4e[38];

    v1 = a1->f0xa4_8;
    if (v1 == 0) {
        return NULL;
    }
    sub_1404610e0(&local_3c8, a2);
    v2 = local_3c8;
    if (v2 + 2 < 3 || v2 == *(uint32_u *)&g_14ab4344c) {
        return NULL;
    }
    if (v1 == 3) {
        if ((uint8_t)sub_144ddb170(a1->f0xa0_16) == 0) {
            VCALL(a1, 27)(a1);
        }
    }
    if (a1->f0xa0_16 != 0xffff) {
        sub_1452b3070(&local_3c8);
        v3 = a3 == 0 ? (uint64_t)&local_3c8 : a3;
        v4 = (struct s_1404a7ad0_0 *)sub_14149e820(a2, a1, v3);
        sub_1404a7ad0(v4, v3, a1->f0xac_8);
        sub_144de1380(local_4e);
        return (void *)v4;
    }
    return NULL;
}

void *sub_14149e820(uint32_t a1, struct s_14149e820_1 *a2, struct s_14149e820_2 *a3)
{
    struct s_14149e820_32 *v1;
    int64_t v2;
    uint8_t v3;
    uint32_t v4, v5;
    void *v6;
    uint64_t v7, v8, v12;
    uint16_t v9, v10, v11;

    if ((*(uint8_t *)&g_14aa31c52 == 0 && (a3 == NULL || (a3->f0x396_8 & 0x40) == 0)) || *(uint8_t *)&g_149e68a1c != 1) {
        return NULL;
    }
    v1 = (struct s_14149e820_32 *)sub_1416bb6c0(a1, a2, a3);
    if (v1 == NULL) {
        return NULL;
    }
    sub_1400fd6e0(&g_14764b500);
    v2 = sub_1425a1e70();
    if ((uint32_t)v2 != 0xffff) {
        v3 = v1->f0x7e_8;
        v4 = a2->f0xa0_16;
        v5 = *(uint32_u *)&g_14ab73a88;
        v6 = *(ptr_u *)&g_14ab73aa0;
        v7 = (int64_t)(int32_t)v2 * 6;
        *(uint8_t *)(g_149e585d2 + v7) = v3;
        v8 = v4 << 4;
        *(uint16_u *)(g_149e585d0 + v7) = ((uint64_t)v1 - *(uint64_u *)(v6 + (uint64_t)v3 * 0x8ad0 + 0x8ab8)) / v5;
        *(uint16_u *)(g_149e585d4 + v7) = *(uint16_u *)(g_149e5b5dc + v8);
        sub_1425a1be0((void *)&g_149e5b5d0 + v8, (uint32_t)v2);
        v9 = v1->f0xd4_16;
        if (v9 != 0xffff) {
            v10 = v9;
        } else {
            sub_141f8bc40(v1);
            v11 = v1->f0xd4_16;
            if (v11 == 0xffff) {
                sub_140522430(&g_14764b500);
                return (void *)v1;
            }
            v10 = v11;
        }
        v12 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v10 * *(uint32_u *)&g_14ab73a8c + 1594;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 0x80;
    } else {
        v1 = NULL;
    }
    sub_140522430(&g_14764b500);
    return (void *)v1;
}
