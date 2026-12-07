#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a91480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"
#include "americas/src/sub_story/game/task/ai_141830d00.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

void class_1463c9590::vf15()
{
    struct s_145a914f0_1 *v1;
    uint32_t v2, v4, v5;
    struct s_145a91480_32 *v3;
    void *v6;

    v1 = (struct s_145a914f0_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x2e0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            sub_145a914f0(this, v1, ((struct class_1462e6510 *)(((char *)(v6)) + v4 * v3->f0x8_32))); return;
        }
    }
    return;
}

void sub_145a914f0(struct class_1463c9590 *a1, struct s_145a914f0_1 *a2, struct s_145a914f0_2 *a3)
{
    struct s_145a914f0_32 *v1;
    struct s_144fbdf60_0 *v2;
    struct s_140079270_0 *v3;
    uint128_t v4, v5, v6, v7;
    struct s_145a914f0_33 *v8, *v9;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if (__builtin_expect(!!(a1->f0x260_64 == 0), 1)) {
        return;
    }
    v1 = (struct s_145a914f0_32 *)sub_1416689b0(a1->f0x2f0_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x53_8 & 0x10) == 0) {
        return;
    }
    v2 = (struct s_144fbdf60_0 *)sub_144fbbe70(a3->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140079270_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_141830d00(a2, v3, 0) != 0) {
        return;
    }
    if (a1->f0xd4_f32 >= 0.5f) {
        sub_144fbdf60(v2, local_88);
        sub_1419a0450(&local_98, a2, a3, v1->f0x8_32, v1->f0xc_32, 1);
        v4 = *(uint128_t *)&local_88[16];
        local_c8 = *(uint128_t *)&local_88[48];
        v5 = local_98;
        local_b8 = v5;
        local_d8 = v4;
        sub_143093780(&local_a8, &local_b8, &local_c8, &local_d8);
        v6 = v_fsub32x4(v5, local_a8);
        v7 = v_fmul32x4(v6, v6);
        if (0.09f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
            v8 = (struct s_145a914f0_33 *)a1->f0x260_64;
            if ((v8->f0x54_8 & 1) == 0) {
                sub_1430ab590(v8);
                v8 = (struct s_145a914f0_33 *)a1->f0x260_64;
            }
            sub_1430ab060(v8);
            return;
        }
    }
    v9 = (struct s_145a914f0_33 *)a1->f0x260_64;
    if ((v9->f0x54_8 & 1) != 0) {
        sub_1430ab850(v9);
    }
    return;
}
