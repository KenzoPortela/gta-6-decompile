#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14244c0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac0c0.h"

int32_t sub_14244c0f0(struct s_14244c0f0_0 *a1, struct s_14244c0f0_1 *a2)
{
    uint32_t v1, v4, v7, v8, v11, v14;
    void *v2;
    uint64_t v3, v5;
    struct s_14244c0f0_32 *v6;
    uint8_t v9, v12;
    struct s_14244c0f0_33 *v10;
    struct s_14244c0f0_34 *v13;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0xc_32;
    v2 = (void *)a1->f0x10_64;
    v3 = sub_1455ac0c0(v1, v2, a2);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = a1->f0x0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                v8 = v6->f0x30_32;
                if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
                    v3 = v8;
                    goto L_b7;
                }
            }
        }
    }
    v9 = a2->f0x30_8;
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
    v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)((void *)a1 + 32) = local_38;
    v3 = v11;
L_b7:
    if (v1 != a1->f0x8_32) {
        a1->f0xc_32 = v1 + 1;
        if (v2 != NULL) {
            *(uint32_u *)(v2 + ((uint64_t)v1 << 2)) = 0x1ffff;
        }
        v12 = a2->f0x30_8;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
        v14 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        *(uint32_u *)(v2 + ((uint64_t)v1 << 2)) = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
        v3 = v14;
    }
    return v3;
}
