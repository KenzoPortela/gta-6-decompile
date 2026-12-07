#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141911590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c456c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/network/network_142e8ff50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_141911590(struct class_14665a4f0 *a1, struct s_141911590_1 *a2, struct s_141911590_2 *a3)
{
    uint32_t v1;
    struct s_141911590_32 *v2;
    uint8_t v3, v5;
    void *v4;
    float v6;
    uint128_t v7, v8, v9, v10;
    int8_t v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_145451d40(v1, 37) != 0) {
        return;
    }
    if (sub_144e58980(v1) != 0) {
        return;
    }
    v2 = (struct s_141911590_32 *)sub_145451dc0(a3);
    v3 = v2->f0x450_8;
    if (__builtin_expect(!!((v3 & 0x10) == 0), 0)) {
        v4 = (void *)sub_140a404f0(v2->f0x344_32);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v5 = 1;
            v4 = NULL;
            goto L_b7;
        }
    } else {
        if (__builtin_expect(!!((v3 & 8) != 0), 0)) {
            v5 = 1;
            v4 = NULL;
            goto L_b7;
        }
        v4 = (void *)v2 + 584;
    }
    if ((*(uint8_t *)(v4 + 234) & 0x10) != 0) {
        return;
    }
    v5 = 0;
L_b7:
    sub_144ff9ee0(sub_145311de0(a1), &local_58, 0);
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, &local_68);
    v6 = a3->f0x164c_f32;
    if (!(v6 > 0.0f)) {
        return;
    }
    v7 = v_fsub32x4(local_68, local_58);
    v8 = (uint128_t)as_u32(v6 * v6);
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        return;
    }
    if (v5 != 0) {
        sub_14109b1c0(v2, 84, 0, 2000, 5);
    } else {
        v11 = *(uint8_t *)(v4 + 56);
        sub_14109b1c0(v2, 84, 0, 2000, 5);
        if (v11 >= 0) {
            sub_141911720(a3); return;
        }
    }
    return;
}

void sub_141911720(void *a1)
{
    struct s_141911860_0 *v1;
    uint64_t v2, v4;
    uint8_t v3, v5, v6;

    v1 = (struct s_141911860_0 *)sub_145451dc0(a1);
    v2 = sub_141911790(v1, 90);
    v3 = (uint8_t)v2 | (uint8_t)sub_141911790(v1, 66);
    v4 = sub_141911790(v1, 67);
    v5 = (uint8_t)v4 | (uint8_t)sub_1419117b0(v1, 0xcce3c130) | v3;
    v6 = v5 | (uint8_t)sub_141911790(v1, 68);
    sub_141911860(v1, v6); return;
}

int32_t sub_141911790(void *a1, uint32_t a2)
{
    return sub_1419117d0(a1, *(uint32_u *)(g_147ed0cd8 + ((uint64_t)a2 << 2)));
}

int32_t sub_1419117b0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_142e8ff50(a2);
    return sub_1419117d0(a1, (uint32_t)v1);
}

int32_t sub_1419117d0(void *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v6, *v7, *v8;
    uint8_t v5, v9;

    if (__builtin_expect(!!(*(uint16_u *)&g_147ed0ca0 <= a2), 0)) {
        v1 = 0;
    } else {
        v2 = a1 + 1112;
        sub_140004b40(v2);
        v3 = a1 + 160;
        v4 = 0;
        v5 = __clobbered_rdx;
        v1 = 0;
        do {
            v6 = v3 + v4;
            v7 = v6 - 24;
            if (*(uint32_u *)v7 == 0) goto continue_b3;
            v8 = v6 - 8;
            if (*(uint32_u *)v8 == a2) {
                v9 = v5 | 1;
                *(uint128_u *)v7 = 0;
                *(uint64_u *)v8 = 0x8ffffffff;
                *(uint8_t *)v6 = v9;
                v5 = v9;
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
        continue_b3:
            v4 = v4 + 28;
        } while (v4 != 448);
        sub_144d9dab0(v2);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_141911860(struct s_141911860_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_140c5b230(a1);
        if ((a1->f0x450_8 & 1) == 0) {
            sub_140c5a9c0(a1, 4, 0); return;
        }
    }
    return;
}
