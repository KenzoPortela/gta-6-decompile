#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/task/ai_143aea430.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d320.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/physics/physics_145454c70.h"

uint64_t sub_144fab310(struct s_144fab310_0 *a1)
{
    void *v1, *v7, *v12;
    uint8_t v2, v9;
    struct s_144fab310_32 *v3;
    int32_t v4, v5, v8, v10, v13;
    struct s_144fab310_33 *v6;
    uint64_t v11;
    struct s_140103a80_0 *v14;
    struct s_144fab310_34 *v15;

    sub_144fab4b0(1);
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 48);
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1) {
        a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
    }
    v5 = *(uint32_u *)(v1 + 156);
    v6 = (struct s_144fab310_33 *)sub_144de6230(v5);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v1 + 176;
        v8 = (*(uint32_u *)v7 & 0xffffbfff) | (v6->f0xb0_32 & 0x4000);
        *(uint32_u *)v7 = v8;
        v9 = v6->f0x30_8;
        if (__builtin_expect(!!(v9 != 3), 0)) {
            if (v9 != 2) {
                v10 = 0;
                goto L_b10;
            }
            v11 = sub_144f4d320(v6);
        } else {
            v11 = sub_144fab4d0(v6->f0x9c_32);
        }
        if ((uint8_t)v11 != 0) {
            v10 = 0x4000000;
        } else {
            v10 = 0;
        }
    L_b10:
        *(uint32_u *)v7 = (v8 & 0xfbffffff) | v10;
        v12 = v1 + 180;
        v13 = *(uint32_u *)v12;
        if ((v13 & 0x3e) == 10 && v6->f0x30_8 == 2) {
            *(uint32_u *)v12 = (v13 & 0xffc03fcb) | 0x8000;
        }
    }
    v14 = (struct s_140103a80_0 *)sub_144e525d0(v5);
    if (v14 != NULL) {
        sub_140103a80(v14);
    }
    if (__builtin_expect(!!((a1->f0x66_8 & 1) != 0), 0)) {
        v15 = (struct s_144fab310_34 *)sub_145454c70(v1);
        if (v15 != NULL) {
            sub_145290d00(v1, (uint8_t)(v15->f0xb4_32 >> 31), 1);
        }
    }
    if (__builtin_expect(!!((a1->f0x65_8 & 0x40) != 0), 0)) {
        sub_143aea430(v1);
    }
    return sub_144da28d0(1);
}

struct s_144fab4b0_16 *sub_144fab4b0(uint32_t a1)
{
    struct s_144fab4b0_16 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x12d8_32 = v1->f0x12d8_32 | a1;
    return v1;
}

int32_t sub_144fab4d0(uint32_t a1)
{
    struct s_144fab4d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144fab4d0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x898_64;
        if (((v2 == 0) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
            return sub_144f4d320(v2);
        }
    }
    return 0;
}
