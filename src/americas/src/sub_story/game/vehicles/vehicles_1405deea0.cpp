#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405deea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0f30.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad030.h"
#include "americas/src/sub_story/game/camera/camera_1422ddcc0.h"
#include "americas/src/sub_story/game/task/ai_142822c90.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08c80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_1453219e0.h"
#include "americas/src/sub_story/game/task/ai_145321a70.h"

void sub_1405deea0(void)
{
    struct s_1405deea0_32 *v1;
    uint128_t v2, v3, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21;
    struct s_1405deea0_33 *v4;
    void *v5, *v6;
    struct s_145321a70_0 *v7;
    struct s_145321a70_0 *v10;
    struct s_145321a70_0 *v13;
    struct s_145321a70_0 *v16;
    struct s_145321a70_0 *v19;
    uint64_t local_188;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint128_t local_118;
    uint8_t local_108[32];
    uint8_t local_e8[64];
    uint8_t local_a8[32];
    uint8_t local_88[64];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_118, local_108);
        v2 = *(uint128_t *)local_108;
        v4 = (struct s_1405deea0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (void *)v4->f0x1090_64;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = ((char *)(v5)) + 48;
                if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(v6))) != 0) {
                    sub_142822c90(((struct class_146625d80 *)(v6)), local_108);
                    v3 = *(uint128_t *)local_108;
                } else {
                    v3 = 0;
                }
            }
        }
    }
    *(v256_u *)local_108 = *(v256_u *)&g_146324530;
    sub_144f8c5c0(local_e8);
    if (*(uint32_u *)&g_14ab56f70 != 0) {
        *(uint128_t *)&local_e8[16] = *(uint128_t *)&g_14ab56f50;
    } else {
        *(uint128_t *)&local_e8[16] = 0;
    }
    *(uint128_t *)&local_e8[32] = v2;
    *(uint128_t *)&local_e8[48] = 0;
    sub_144f2b0e0(local_a8);
    *(uint128_t *)&local_a8[16] = 0;
    sub_1405df370(local_88);
    v7 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7a8));
    *(uint128_t *)&local_88[16] = 0;
    *(uint128_t *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v3;
    if (v7 != NULL) {
        v8 = *(uint128_t *)&local_e8[16];
        v9 = *(uint128_t *)local_e8;
        local_180 = (uint64_t)&g_14ab5d180;
        *(ptr_u *)local_138 = &local_180;
        *(ptr_u *)&local_138[8] = (void *)sub_142b08bd0;
        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
        local_188 = (uint64_t)&g_14ab5d180;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        *(ptr_u *)local_158 = &local_188;
        *(ptr_u *)&local_158[8] = (void *)sub_142b08c80;
        *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_158[24] = (void *)sub_140004380;
        local_168 = v8;
        local_178 = v9;
        ((struct class_146324ba8 *)(v7))->sub_145321a70(&local_178, &local_168, ((uint64_t)(local_158)), ((uint64_t)(local_138)));
    }
    v10 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7b0));
    if (v10 != NULL) {
        local_180 = (uint64_t)&g_14ab5d180;
        *(ptr_u *)local_138 = &local_180;
        v11 = *(uint128_t *)&local_e8[48];
        v12 = *(uint128_t *)&local_e8[32];
        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_138[8] = (void *)sub_142b08bd0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        local_188 = (uint64_t)&g_14ab5d180;
        *(ptr_u *)local_158 = &local_188;
        *(ptr_u *)&local_158[8] = (void *)sub_142b08c80;
        *(ptr_u *)&local_158[24] = (void *)sub_140004380;
        *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
        local_168 = v11;
        local_178 = v12;
        ((struct class_146324ba8 *)(v10))->sub_145321a70(&local_178, &local_168, ((uint64_t)(local_158)), ((uint64_t)(local_138)));
    }
    v13 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7b8));
    if (v13 != NULL) {
        v14 = *(uint128_t *)local_a8;
        local_180 = (uint64_t)&g_14ab5d180;
        *(ptr_u *)local_138 = &local_180;
        v15 = *(uint128_t *)&local_a8[16];
        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_138[8] = (void *)sub_142b08bd0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        local_188 = (uint64_t)&g_14ab5d180;
        *(ptr_u *)local_158 = &local_188;
        *(ptr_u *)&local_158[8] = (void *)sub_142b08c80;
        *(ptr_u *)&local_158[24] = (void *)sub_140004380;
        *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
        local_168 = v15;
        local_178 = v14;
        ((struct class_146324ba8 *)(v13))->sub_145321a70(&local_178, &local_168, ((uint64_t)(local_158)), ((uint64_t)(local_138)));
    }
    v16 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7c0));
    if (v16 != NULL) {
        v17 = *(uint128_t *)local_88;
        local_180 = (uint64_t)&g_14ab5d180;
        *(ptr_u *)local_138 = &local_180;
        v18 = *(uint128_t *)&local_88[16];
        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_138[8] = (void *)sub_142b08bd0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        local_188 = (uint64_t)&g_14ab5d180;
        *(ptr_u *)local_158 = &local_188;
        *(ptr_u *)&local_158[8] = (void *)sub_142b08c80;
        *(ptr_u *)&local_158[24] = (void *)sub_140004380;
        *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
        local_168 = v18;
        local_178 = v17;
        ((struct class_146324ba8 *)(v16))->sub_145321a70(&local_178, &local_168, ((uint64_t)(local_158)), ((uint64_t)(local_138)));
    }
    v19 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7c8));
    if (v19 != NULL) {
        local_180 = (uint64_t)&g_14ab5d180;
        *(ptr_u *)local_138 = &local_180;
        v20 = *(uint128_t *)&local_88[48];
        v21 = *(uint128_t *)&local_88[32];
        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_138[8] = (void *)sub_142b08bd0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        local_188 = (uint64_t)&g_14ab5d180;
        *(ptr_u *)local_158 = &local_188;
        *(ptr_u *)&local_158[8] = (void *)sub_142b08c80;
        *(ptr_u *)&local_158[24] = (void *)sub_140004380;
        *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
        local_168 = v20;
        local_178 = v21;
        ((struct class_146324ba8 *)(v19))->sub_145321a70(&local_178, &local_168, ((uint64_t)(local_158)), ((uint64_t)(local_138)));
    }
    return;
}

int8_t sub_1405df350(struct s_1405df350_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x98_8 != 0), 0)) {
        return 1;
    }
    return sub_1453219e0(((struct s_14025cfe0_0 *)(((char *)((void *)a1)) + 112)));
}

void sub_1405df370(void *a1)
{
    struct s_1405df370_32 *v1;
    void *v2;

    sub_144ec8b40();
    v1 = (struct s_1405df370_32 *)sub_144ec8b50();
    if (__builtin_expect(!!((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0x8646b488) == 0), 1)) {
        sub_144f8c5c0(a1); return;
    }
    v2 = (void *)sub_14178a960();
    if (__builtin_expect(!!((uint8_t)sub_1422ad030(v2) == 0), 0)) {
        sub_1422ddcc0(v2, a1);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
            sub_144f8c5c0(a1); return;
        }
    } else {
        *(uint128_t *)a1 = *(uint128_t *)(((char *)(v2)) + 1136);
    }
    return;
}
