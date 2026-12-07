#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452b2460.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/system/system_1404a5780.h"
#include "americas/src/sub_story/game/peds/peds_1404a5820.h"
#include "americas/src/sub_story/game/scene/scene_1404a5890.h"
#include "americas/src/sub_story/game/scene/scene_1404a5a60.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/peds/peds_1407ffb40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/system/system_14435f030.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/animation/animation_144f65b50.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/script/script_14536b2e0.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1452b2460(struct s_1452b2460_0 *a1, struct s_1452b2690_1 *a2, struct s_144da54f0_1 *a3, uint128_t a4)
{
    uint64_t v1, v6;
    struct s_1452b2460_32 *v2, *v7;
    void *v3;
    uint8_t v4;
    struct s_1452b2460_33 *v5;
    uint8_t local_3ba8[16];
    uint8_t local_3b98[32];
    uint64_t local_3b78;
    uint8_t local_3b68[15152];

    __chkstk();
    sub_1452b25e0(((struct s_144f65b50_0 *)(*(uint64_u *)(a1->f0x1e0_64 + 104))), a4);
    a1->f0x220_32 = 0;
    v1 = sub_14536b2e0(((struct s_1400c7c00_0 *)(a1->f0x1e0_64)), a1->f0x21c_32, 0);
    v2 = (struct s_1452b2460_32 *)a1->f0x1e0_64;
    if ((uint8_t)v1 != 0) {
        sub_1404a5820(v2);
        ((struct class_146696f80 *)((struct class_146696f80 *)&local_3b78))->ctor(((struct class_146696f80 *)(a1->f0x1e0_64 + 32)), a3);
        sub_14540eb20(((struct class_146696f80 *)(&local_3b78)), 0);
        v3 = *(ptr_u *)(a1->f0x1e0_64 + 48);
        v4 = *(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_149fee6b8 + 192);
        if (v4 == 255) {
            v5 = NULL;
        } else {
            v5 = ((struct class_146560330 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 16)));
        }
        sub_144ffb8f0(v5, 0x27919167, a3);
        v6 = ((uint64_t)(sub_144eb0a10(v5->f0x20_32, ((void *)(v5->f0x28_64)), 0x27919167, 0)));
        if (v6 != 0) {
            v7 = (struct s_1452b2460_32 *)a1->f0x1e0_64;
            *(ptr_u *)local_3ba8 = a1;
            *(uint64_u *)&local_3ba8[8] = v6;
            *(ptr_u *)local_3b98 = local_3ba8;
            *(ptr_u *)&local_3b98[8] = (void *)sub_14435ecf0;
            *(ptr_u *)&local_3b98[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_3b98[24] = (void *)sub_140004380;
            sub_144f65b50(((struct s_144f65b50_0 *)(v7->f0x68_64)), ((struct s_140007b80_0 *)(local_3b98)));
        }
        local_3b78 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b68);
    } else {
        sub_1452b2630(((void *)(v2->f0x8_64)));
    }
    sub_1452b2690(a1, a2, a3, a4);
    return;
}

void sub_1452b25e0(struct s_144f65b50_0 *a1, float a2)
{
    uint32_t local_24;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_14435f030;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    local_24 = as_u32(a2);
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144f65b50(a1, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1452b2630(void *a1)
{
    uint8_t v1;
    struct s_140b0b460_0 *v2;

    v1 = *(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_149fee6b8 + 192);
    if (v1 != 255) {
        v2 = ((struct class_146560330 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 16)));
        if (v2 != NULL) {
            if ((uint8_t)sub_144ffb390(v2, 0, 0x27919167) != 0) {
                sub_140b0b460(v2, 0, 0x27919167); return;
            }
        }
    }
    return;
}

void sub_1452b2690(struct s_1452b2690_0 *a1, struct s_1452b2690_1 *a2, void *a3, uint128_t a4)
{
    struct s_1404a5790_0 *v1, *v5;
    struct s_1452b2690_32 *v2, *v9;
    struct s_144f62a80_2 *v3;
    uint64_t v4, v7, v8;
    uint16_t v6;
    uint64_t local_f0d0;
    uint8_t local_f0c8[32];
    uint8_t local_efb0[280];
    uint8_t local_ee98[280];
    uint8_t local_ed80[280];
    uint8_t local_ec68[280];
    uint8_t local_eb50[280];
    uint8_t local_ea38[280];
    uint8_t local_e920[280];
    uint8_t local_e808[280];
    uint8_t local_e6f0[280];
    uint8_t local_e5d8[280];
    uint8_t local_e4c0[280];
    uint8_t local_e3a8[280];
    uint8_t local_e290[280];
    uint8_t local_e178[280];
    uint8_t local_e060[280];
    uint8_t local_df48[280];
    uint8_t local_de30[280];
    uint8_t local_dd18[280];
    uint8_t local_dc00[280];
    uint8_t local_dae8[280];
    uint8_t local_d9d0[280];
    uint8_t local_d8b8[280];
    uint8_t local_d7a0[280];
    uint8_t local_d688[280];
    uint8_t local_d570[280];
    uint8_t local_d458[280];
    uint8_t local_d340[280];
    uint8_t local_d228[280];
    uint8_t local_d110[280];
    uint8_t local_cff8[280];
    uint8_t local_cee0[280];
    uint8_t local_cdc8[284];
    uint8_t local_cca8[37168];
    uint8_t local_3b78[16];
    uint8_t local_3b68[15152];

    __chkstk();
    v1 = (struct s_1404a5790_0 *)a1->f0x1e8_64;
    if (v1 != NULL) {
        sub_1404a5780(v1);
        sub_1404c30c0(v1, 280);
    }
    a1->f0x1e8_64 = 0;
    if ((uint8_t)sub_14536b2e0(((struct s_1400c7c00_0 *)(a1->f0x1e0_64)), a1->f0x21c_32, 0) != 0) {
        v2 = (struct s_1452b2690_32 *)a1->f0x1e0_64;
        if ((v2->f0x90_8 & 2) != 0) {
            if ((uint8_t)sub_140218100(((struct s_140218100_0 *)(v2->f0x80_64))) != 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
                return;
            }
            v2 = (struct s_1452b2690_32 *)a1->f0x1e0_64;
        }
        v3 = (struct s_144f62a80_2 *)sub_1400c8100(v2);
        ((struct class_146696f80 *)((struct class_146696f80 *)local_3b78))->ctor_2(((struct class_146696f80 *)(a1->f0x1e0_64 + 32)), v3);
        sub_1404a5890(((struct s_1404a5890_0 *)(local_f0c8)));
        v4 = sub_1404a5a60(((struct s_1404a5a60_0 *)(local_f0c8)), ((uint64_t)(local_3b78)), a4, ((struct s_1404a5a60_0 *)(a2->f0x90_64)), ((uint64_t)(a3)));
        v5 = (struct s_1404a5790_0 *)a1->f0x1e8_64;
        if (v5 != NULL) {
            sub_1404a5780(v5);
            sub_1404c30c0(v5, 280);
        }
        a1->f0x1e8_64 = v4;
        v6 = *(uint16_u *)&local_cdc8[282];
        if (v6 != 0) {
            v7 = (uint64_t)local_cca8;
            v8 = (uint64_t)v6 * 280;
            do {
                sub_1404a5780(((struct s_1404a5790_0 *)(v7)));
                v7 = v7 + 280;
                v8 = v8 - 280;
            } while (v8 != 0);
        }
        *(uint32_u *)&local_cdc8[280] = 128;
        sub_1404a5780(((struct s_1404a5790_0 *)(local_cdc8)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_cee0)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_cff8)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_d110)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_d228)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_d340)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_d458)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_d570)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_d688)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_d7a0)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_d8b8)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_d9d0)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_dae8)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_dc00)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_dd18)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_de30)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_df48)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_e060)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_e178)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_e290)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_e3a8)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_e4c0)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_e5d8)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_e6f0)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_e808)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_e920)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_ea38)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_eb50)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_ec68)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_ed80)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_ee98)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_efb0)));
        sub_1404a5780(((struct s_1404a5790_0 *)(local_f0c8)));
        *(ptr_u *)local_3b78 = (void *)&g_146696f80;
        sub_144e2aa90(local_3b68);
        *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
        return;
    }
    *(uint128_t *)local_3b78 = 0;
    v9 = (struct s_1452b2690_32 *)a1->f0x1e0_64;
    *(ptr_u *)local_f0c8 = &local_f0d0;
    *(ptr_u *)&local_f0c8[8] = (void *)sub_14435ed40;
    *(ptr_u *)&local_f0c8[16] = (void *)sub_1401167b0;
    local_f0d0 = (uint64_t)local_3b78;
    *(ptr_u *)&local_f0c8[24] = (void *)sub_140004380;
    sub_144f65b50(((struct s_144f65b50_0 *)(v9->f0x68_64)), ((struct s_140007b80_0 *)(local_f0c8)));
    *(uint128_t *)(((char *)((void *)a1)) + 464) = *(uint128_t *)local_3b78;
    return;
}
