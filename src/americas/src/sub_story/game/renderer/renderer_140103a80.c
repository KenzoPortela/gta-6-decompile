#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"

void sub_140103a80(struct s_140103a80_0 *a1)
{
    void *v1;
    struct s_140103a80_32 *v2;
    uint8_t v3;
    struct s_140103c40_1 *v4;
    float v5;
    uint32_t v6, v7;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144f399e0(*(uint32_u *)(v1 + 156)) != 0) {
        return;
    }
    v2 = (struct s_140103a80_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        v3 = *(uint64_u *)(v1 + 56) != 0;
        v4 = (struct s_140103c40_1 *)VCALL(v1, 21)(v1);
    } else {
        v4 = (struct s_140103c40_1 *)sub_144e25940(v2->f0x170_64, v2->f0x1a0_64);
        v3 = 1;
    }
    if (v4 == NULL || v3 == 0) {
        return;
    }
    v5 = *(float_u *)&g_14abbef4c;
    v6 = (uint128_t)(uint32_t)-(int32_t)(v5 != 0.0f) & insert128(0x3f800000, as_u32(1.0f / v5), 0, 32);
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            if (*(uint8_t *)&g_14abbe2e1 != 1) {
                v7 = v6;
                goto L_b9;
            }
        }
    }
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        v6 = 0;
    }
    v7 = v6;
L_b9:
    sub_140103b90(a1->f0x1c_32, a1->f0x20_64, v4, 0, 1, v7);
    return;
}

void sub_140103b90(uint32_t a1, void *a2, struct s_140103c40_1 *a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1, v4, v8;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_140103b90_32 *v6;
    struct s_140103b90_33 *v7;

    v1 = a5;
    v2 = a6;
    if (a1 == 0) {
        return;
    }
    v3 = (uint64_t)a1 << 3;
    v4 = v1 ^ 1;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(a2 + v5);
        v7 = (struct s_140103b90_33 *)v6->f0x0_64;
        if (v7 == NULL || v7->f0x155_8 == 3) goto continue_b9;
        v8 = v6->f0x54_8;
        if ((v8 & 8) != 0) goto continue_b9;
        if (((v8 >> 2) & v4) != 0) goto continue_b9;
        if ((v8 & 4) != 0 || a4 != 0) {
            sub_1450228c0(v7, v2);
        }
        sub_140103c40(v6, a3);
    continue_b9:
        v5 = v5 + 8;
    } while (v3 != v5);
    return;
}
