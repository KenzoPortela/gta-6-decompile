#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14581e0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c4b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0d430.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0d870.h"

void sub_14581e0b0(struct class_1463bf710 *a1, struct s_14581e0b0_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v12, v13;
    struct s_14581e230_1 *v2;
    uint128_t v3;
    uint64_t v6, v10, v16;
    uint8_t v7;
    struct s_14581e0b0_32 *v11;
    void *v14, *v15;
    struct s_140264ac0_0 *v17;
    uint8_t local_51;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_144ecf9d0(a1);
    local_50 = 0;
    sub_141a8b6c0(a1, local_48, &local_50);
    v1 = a1->f0x424_32;
    v2 = (struct s_14581e230_1 *)local_50;
    ((void (*)(FD_ANYARGS))sub_145a0d710)(a2, v2, v1, a1->f0x440_32,   &v3);
    v4 = (uint32_t)a1->f0x148_16 & 8;
    sub_145a0d870(a2, v1, v2, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v4 == 0), (uint8_t)(v4 >> 3), (uint32_t)v3, 0);
    v5 = a1->f0x158_32;
    if (v5 == 0) {
        sub_144ecf9b0(); return;
    }
    v6 = 0;
    v7 = 0;
    v8 = v5;
    do {
        v9 = *(uint32_u *)((void *)a1 + (v6 << 2) + 348);
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_b8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) goto continue_b8;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b8;
        v13 = v11->f0x30_32;
        if ((v12 & v13) != v13) goto continue_b8;
        v14 = (void *)v11->f0x0_64;
        if (v14 != NULL) {
            v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
            v7 = v7 | (uint8_t)sub_14581e2a0(v15);
            sub_14581e230(v15, v2);
            v8 = a1->f0x158_32;
        }
    continue_b8:
        v6 = v6 + 1;
    } while (v6 < v8);
    if ((v7 & 1) != 0) {
        v16 = sub_144e6ea40(a2->f0x9c_32);
        if (v16 != 0) {
            v17 = (struct s_140264ac0_0 *)sub_144e6e9f0(v16);
            local_51 = 1;
            sub_140264ac0(v17, 0x3dd183d1, &local_51, 30);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14581e230(struct s_14581e230_0 *a1, struct s_14581e230_1 *a2)
{
    struct s_141a8c4b0_0 *v1;
    struct s_1412f69b0_0 *v2;
    uint128_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141a8c4b0_0 *)sub_141564050(a1);
    if (v1 != NULL) {
        sub_141a8c4b0(v1, 0);
    }
    if (a1->f0x30_8 != 4) {
        return;
    }
    v2 = (struct s_1412f69b0_0 *)sub_14523f870(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (a2 == NULL) {
        v3 = 0x3e000000;
    } else {
        v3 = a2->f0x9c_32;
    }
    sub_1412f69b0(v2, v3, 0, 0); return;
}

int8_t sub_14581e2a0(struct s_14581e2a0_0 *a1)
{
    struct s_14581e2a0_32 *v1;
    struct s_14581e2a0_33 *v2;
    uint8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141316830(a1) != 0) {
        v1 = (struct s_14581e2a0_32 *)sub_14038fb50(a1->f0x9c_32);
        v2 = (struct s_14581e2a0_33 *)sub_1408fe800(v1->f0x40_32, v1->f0x58_8);
        if (v2 != NULL) {
            v3 = 1;
            if (v2->f0x54_32 == 2) {
                return v3;
            }
        }
    }
    return 0;
}
