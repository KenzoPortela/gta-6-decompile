#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144534d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_144534ef0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_144534d50(struct s_144534d50_0 *a1, uint32_t a2, float a3)
{
    uint64_t rax;
    uint64_t v1, v7;
    uint8_t v2, v8;
    struct s_1407e3090_0 *v3;
    struct s_144534d50_32 *v4;
    uint32_t v5, v6, v11, v12;
    struct s_1407e3090_0 *v9;
    struct s_144534d50_33 *v10;
    uint8_t local_58[16];
    uint8_t local_48[32];

    if (a1 == NULL) {
        return;
    }
    v1 = (rax & 0xffffffffffffff00) | a1->f0xfa_8;
    if ((uint8_t)(v1 - 5) <= 1) {
        v2 = a1->f0x30_8;
        v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
        if (v3 == NULL) {
            return;
        }
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        *(ptr_u *)local_48 = local_58;
        *(uint32_u *)local_58 = a2;
        *(float_u *)&local_58[4] = a3;
        *(ptr_u *)&local_48[8] = (void *)sub_144534ef0;
        *(uint32_u *)&local_58[8] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(uint32_u *)&local_58[12] = 0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        ((void * (*)(FD_ANYARGS))sub_1407e3090)(v3, a1, 0xc0ecdc9a, local_48,   &v7);
        v1 = (v7 & 0xffffffffffffff00) | a1->f0xfa_8;
    }
    if ((uint8_t)v1 == 1) {
        v8 = a1->f0x30_8;
        v9 = (struct s_1407e3090_0 *)sub_1453df200(v8);
        if (v9 != NULL) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
            v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            *(ptr_u *)local_48 = local_58;
            *(uint32_u *)local_58 = a2;
            *(float_u *)&local_58[4] = a3;
            *(ptr_u *)&local_48[8] = (void *)sub_144534f90;
            *(uint32_u *)&local_58[8] = (((uint32_t)v8 & 0x1f) << 17) | v11 | ((v12 << 5) & 0xffc00000);
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_58[12] = 0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1407e3090(v9, a1, 0x99896358, local_48);
        }
    }
    return;
}
