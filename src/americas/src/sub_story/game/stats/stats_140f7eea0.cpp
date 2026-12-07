#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f7eea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t class_1462a87e0::vf112(struct s_1400016d0_33 *a2, struct s_140003c30_33 *a3)
{
    struct s_140f7ef20_1 *v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140f7ef20_1 *)this->vt->vf57(this);
    if (v1 != NULL) {
        a3->f0x10_8 = a3->f0x10_8 | 0x12;
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        *(uint128_t *)a3 = local_38;
        v2 = sub_140f7ef20(a2, v1, this->f0xfc_8);
        a3->f0x10_8 = (a3->f0x10_8 & 0xf7) | ((uint8_t)v2 << 3);
    }
    return v1 != NULL;
}

int8_t sub_140f7ef20(struct s_140f7ef20_0 *a1, struct s_140f7ef20_1 *a2, uint8_t a3)
{
    struct s_140f7ef20_32 *v1;
    uint32_t v2, v4, v5, v12, v13;
    struct s_140f7ef20_33 *v3;
    struct s_140f7ef20_34 *v6;
    uint64_t v7, v10;
    void *v8;
    struct s_140f7ef20_35 *v9;
    uint8_t v11;
    uint128_t v14, v15, v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140f7ef20_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x664_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0) {
                v5 = v2 & 0xfffe0000;
                if ((v4 & 0x7fe0000) == v5) {
                    if (v3->f0x0_64 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    if (a3 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) == 0) {
        return 0;
    }
    v6 = (struct s_140f7ef20_34 *)sub_144f20050(a1->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = sub_140e34610(((struct class_14651ebd0 *)(v6)), a2);
    v8 = (void *)(v6->f0x8_64 & 0xfffffffffffffff0);
    v9 = (struct s_140f7ef20_35 *)sub_14067d720(((struct s_1400016d0_33 *)(v8)), a2, v7, 0);
    if (v9 != NULL) {
        v10 = sub_145225720(((struct s_1400016d0_33 *)(v8)), a2->f0x30_8, a2->f0x9c_32, v9);
        if ((uint8_t)v10 != 0) {
            v11 = v9->f0x104_8;
            if (((v11 == 2) | (v9->f0xfc_32 != 0)) == 0) {
                v9->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            }
            if (v11 != 0) goto L_b16;
            return 0;
        }
    }
    v12 = atomic_add32((uint64_t)&g_14a952bc8, 1);
    if (v12 > 255) {
        v13 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
    } else {
        sub_14037cfd0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v12 << 5))), ((struct s_1400016d0_33 *)(v8)), a2, v7);
    }
L_b16:
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v14 = v_fsub32x4(local_38, local_48);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
        return 1;
    }
    return 0;
}
