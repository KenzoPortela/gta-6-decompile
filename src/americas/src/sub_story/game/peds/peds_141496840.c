#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141496840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_145763a50.h"
#include "americas/src/sub_story/game/stats/stats_145763ae0.h"

void sub_141496840(struct s_141496840_0 *a1, struct s_141496840_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v7;
    struct s_141496840_32 *v5;
    struct s_141496840_33 *v6;

    v1 = a1->f0x340_32;
    if (v1 != 0) {
        v2 = v1;
    } else if (a2 != NULL) {
        v2 = a2->f0x184_32;
    } else {
        v2 = 0;
    }
    v3 = (void *)a1 + 752;
    sub_141496900(v3, v2);
    if (__builtin_expect(!!((uint8_t)sub_141496940(a1->f0x8_64, a1->f0x314_32) == 0), 0)) {
        return;
    }
    sub_143028ac0(v3);
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = (struct s_141496840_32 *)sub_144da10f0(*(uint32_u *)(v4 + 156));
    if (v5 != NULL) {
        v6 = (struct s_141496840_33 *)sub_144f3ea40(v5->f0x650_64, 360);
        if (v6 != NULL && (v6->f0xd0_32 & 0x1fc0000) != 0x100000) {
            v7 = (void *)sub_144f3a220(v6->f0x3f0_32);
            sub_143028580(v3, v4, v7); return;
        }
    }
    v7 = NULL;
    sub_143028580(v3, v4, v7); return;
}

void sub_141496900(struct s_141496900_0 *a1, uint32_t a2)
{
    struct s_145763ae0_0 *v1;

    if (__builtin_expect(!!(a1->f0x24_32 != a2), 0)) {
        VCALL(a1, 1)(a1);
        a1->f0x24_32 = a2;
        v1 = (struct s_145763ae0_0 *)sub_145763a50(a2);
        if (v1 != NULL) {
            sub_145763ae0(v1); return;
        }
    }
    return;
}

int32_t sub_141496940(uint64_t a1, uint32_t a2)
{
    struct s_140fb21f0_0 *v1;
    uint64_t v2, v4;
    void *v3, *v11;
    uint32_t v5, v7, v9, v10;
    struct s_141496940_32 *v6;
    struct s_141496940_33 *v8;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140fb21f0_0 *)sub_140083360(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = a1 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    if ((uint8_t)sub_144e238f0(*(uint32_u *)v3) != 0) {
        return 0;
    }
    local_28 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_28, local_48);
    v4 = sub_140fb21f0(v1, local_48);
    v5 = ((uint64_t)local_48 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    v6 = (struct s_141496940_32 *)sub_145226dc0(*(uint32_u *)v3);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x664_32;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = *(ptr_u *)&g_14abb6918;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return 0;
    }
    if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            local_38 = *(uint128_t *)(v11 + v9 * v8->f0x8_32 + 112);
            sub_144dc3790(&local_38, local_48);
            if ((uint8_t)sub_140fb21f0(v1, local_48) != 0) {
                return v5;
            }
        }
    }
    return 0;
}
