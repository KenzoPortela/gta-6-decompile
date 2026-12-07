#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143087100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_143087100(struct class_1463c0050 *a1, uint32_t a2)
{
    uint64_t v1, v2, v25, v26, v27, v28, v29, v30;
    uint16_t v3;
    void *v4, *v7, *v13, *v17, *v18, *v20, *v24;
    struct s_143087100_32 *v5;
    struct s_143087100_33 *v6;
    uint32_t v8, v9, v10, v11, v12, v14, v15, v16, v21, v23;
    struct s_143087100_34 *v19;
    uint8_t v22;

    v1 = sub_143087310(a2);
    v2 = a1->f0x518_64;
    if ((uint8_t)v1 == (uint8_t)(((uint32_t)v2 >> 14) & 1)) {
        return;
    }
    v3 = a1->f0x140_16;
    if (v3 == 0) {
        a1->f0x518_64 = ((uint32_t)(uint8_t)v1 << 14) | (v2 & 0xffffffffffffbfff);
        return;
    }
    v4 = (void *)a1->f0x138_64;
    v7 = v4 + ((uint64_t)v3 << 2);
    v5 = *(ptr_u *)&g_14ab83d70;
    v6 = *(ptr_u *)&g_14abbe2e8;
    v8 = (uint32_t)((uint8_t)v1 ^ 1) << 1;
    do {
        v9 = *(uint32_u *)v4;
        if (v9 == 0x1ffff) goto continue_b4;
        v10 = v9 & 0x1ffff;
        v11 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v9 ^ v11) > 0x1ffff) goto continue_b4;
        v12 = v5->f0x30_32;
        if ((v11 & v12) != v12) goto continue_b4;
        v13 = (void *)v5->f0x0_64;
        if (v13 == NULL) goto continue_b4;
        v14 = *(uint32_u *)(v13 + v10 * v5->f0x8_32 + 348);
        if (v14 == 0x1ffff) goto continue_b4;
        v15 = v14 & 0x1ffff;
        v16 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v6->f0x30_32) != 0) goto continue_b4;
        if ((v16 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b4;
        v17 = (void *)v6->f0x0_64;
        if (v17 == NULL) goto continue_b4;
        v18 = v17 + v15 * v6->f0x8_32;
        v19 = (struct s_143087100_34 *)sub_143087370(*(uint32_u *)(v18 + 156));
        v20 = v18 + 152;
        v21 = v8;
        v22 = v1;
        *(uint16_u *)v20 = ((uint32_t)*(uint16_u *)v20 & 0xfffffffd) | v8;
        if (v19 == NULL) {
            v1 = v22;
            v8 = v21;
            goto continue_b4;
        }
        v23 = v19->f0x3c_32;
        if (v23 == 0) {
            v1 = v22;
            v8 = v21;
            goto continue_b4;
        }
        v24 = (void *)v19->f0x40_64;
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            v25 = 0;
            do {
                v26 = v25 + 1;
                v27 = *(uint64_u *)(v24 + (v25 << 3)) + 152;
                *(uint16_u *)v27 = *(uint16_u *)v27 | 2;
                v25 = v26;
            } while (v23 != v25);
            v1 = v22;
            v8 = v21;
        } else {
            v28 = 0;
            do {
                v29 = v28 + 1;
                v30 = *(uint64_u *)(v24 + (v28 << 3)) + 152;
                *(uint16_u *)v30 = *(uint16_u *)v30 & 0xfffd;
                v28 = v29;
            } while (v23 != v28);
            v1 = v22;
            v8 = v21;
        }
    continue_b4:
        v4 = v4 + 4;
    } while (v4 != v7);
    a1->f0x518_64 = ((uint32_t)(uint8_t)v1 << 14) | (v2 & 0xffffffffffffbfff);
    return;
}

void sub_1430872c0(uint32_t a1, uint32_t a2)
{
    uint8_t local_58[16];
    uint8_t local_48[64];

    sub_140073530(local_58, a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_58[8]) != 0) {
        sub_14520bd90(local_48);
        sub_140e2c600(local_58, local_48);
    }
    return;
}

int32_t sub_143087310(uint32_t a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    if ((uint8_t)sub_144da28f0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144eb0860() + 341;
        v3 = *(uint8_t *)v2;
        if ((v3 & 0x48) == 0) {
            v4 = (rsi & 0xffffffffffffff00) | v3;
        } else {
            v1 = (rsi & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)sub_145073ad0(0, 1, 0) != 0), 0)) {
                return v1;
            }
            v4 = (rsi & 0xffffffffffffff00) | *(uint8_t *)v2;
        }
        v1 = (v4 & 0xffffffffffffff00) | (((uint8_t)v4 & 0x10) >> 4);
    }
    return v1;
}

void *sub_143087370(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf410 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}
