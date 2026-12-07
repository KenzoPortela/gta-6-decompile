#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b00cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_1412660d0.h"
#include "americas/src/sub_story/game/physics/physics_1413be3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_142b00cc0(struct s_142b00cc0_0 *a1, struct s_142b00cc0_1 *a2, struct s_142b00cc0_2 *a3)
{
    struct s_142b00cc0_32 *v1;
    uint32_t v2, v5, v6, v17;
    uint64_t v3, v4, v9, v10;
    void *v7, *v8, *v11, *v12;
    struct s_1450caf90_0 *v13;
    struct s_1450cb0e0_0 *v14;
    uint8_t v15;
    struct s_142b00cc0_33 *v16;
    uint64_t local_48;

    if (__builtin_expect(!!(a3->f0xe_8 == 1), 1)) {
        v1 = (struct s_142b00cc0_32 *)sub_142b00ec0(a3);
        if (v1 != NULL) goto L_b21;
    }
    v2 = *(uint32_u *)&g_14ab6c794;
    if (v2 != *(uint32_u *)&g_14ab6c790) {
        v3 = v2;
        v4 = *(uint64_u *)&g_14ab6c798;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = sub_144d9c140(8, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5));
        v6 = *(uint32_u *)&g_14ab6c794;
        v7 = *(ptr_u *)&g_14ab6c798;
        if (v6 != 0) {
            local_48 = (uint64_t)a1;
            v8 = v7 + 8;
            v9 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
            v10 = 0;
            do {
                v11 = (void *)(v4 + v10);
                if (v11 == NULL) goto continue_b9;
                v12 = v8 + v10;
                v13 = *(ptr_u *)(v12 - 8);
                *(ptr_u *)v11 = v13;
                if (v13 != NULL) {
                    sub_1450caf90(v13, v11);
                }
                *(uint16_u *)(v11 + 40) = *(uint16_u *)(v12 + 32);
                *(v256_u *)(v11 + 8) = *(v256_u *)v12;
            continue_b9:
                v10 = v10 + 48;
            } while (v9 != v10);
            do {
                v14 = *(ptr_u *)v7;
                if (v14 != NULL) {
                    sub_1450cb0e0(v14, v7);
                }
                *(uint64_u *)v7 = 0;
                v7 = v7 + 48;
                v9 = v9 - 48;
            } while (v9 != 0);
            v7 = *(ptr_u *)&g_14ab6c798;
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        *(uint64_u *)&g_14ab6c798 = v4;
        *(uint32_u *)&g_14ab6c790 = v5;
        v3 = *(uint32_u *)&g_14ab6c794;
    }
    *(uint32_u *)&g_14ab6c794 = v3 + 1;
    v1 = (struct s_142b00cc0_32 *)((uint64_t)(uint32_t)v3 * 48 + v4);
    if (v4 != 0) {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)&v1->f0x8_32 = 0x1ffff00000000;
        *(uint32_u *)((void *)v1 + 36) = 0;
        *(uint16_u *)((void *)v1 + 40) = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        *(uint32_u *)((void *)v1 + 31) = 0;
    }
L_b21:
    sub_145302dc0(v1, a1);
    v1->f0x8_32 = a1->f0x14_32;
    v15 = a2->f0x30_8;
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
    v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    v1->f0xc_32 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    *(uint128_u *)((void *)v1 + 16) = *(uint128_u *)a3;
    v1->f0x20_32 = a3->f0x10_32;
    return;
}

void *sub_142b00ec0(struct s_142b00ec0_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    void *v5;
    uint64_t v6;

    v1 = *(uint32_u *)&g_14ab6c794;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1->f0x8_32;
    v3 = a1->f0x0_32;
    v4 = a1->f0x4_32;
    v5 = *(ptr_u *)&g_14ab6c798;
    v6 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    do {
        if (v2 == *(uint32_u *)(v5 + 24) && v4 == *(uint32_u *)(v5 + 20) && v3 == *(uint32_u *)(v5 + 16)) {
            return v5;
        }
        v5 = v5 + 48;
        v6 = v6 - 48;
    } while (v6 != 0);
    return NULL;
}
