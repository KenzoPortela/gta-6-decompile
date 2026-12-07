#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fc54c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/task/ai_14068e240.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2bfe0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99e0.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/streaming/streaming_145509850.h"

void sub_140fc54c0(struct s_140fc54c0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a1->f0x2a0_64;
    if (v1 != NULL) {
        sub_140fc5520(((struct s_140fc5520_0 *)(a1)), ((struct s_140001550_33 *)(((char *)(v1)) + 2056)), *(uint8_t *)(((char *)(v1)) + 4130), *(uint8_t *)(((char *)(v1)) + 4133));
        v2 = a1->f0x2a0_64 + 4129;
        v3 = atomic_add8(v2, 255);
        if (v3 == 1) {
            sub_140d2bfe0(a1); return;
        }
    }
    return;
}

void sub_140fc5520(struct s_140fc5520_0 *a1, struct s_140fc5520_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v8, v9, v14, v21, v22, v23;
    uint64_t v2, v3, v6, v12, v13, v19, v20;
    struct s_144edd980_0 *v4;
    float v5, v24;
    struct s_140fc5520_32 *v7;
    void *v10, *v11, *v17, *v18;
    struct s_140fc5520_33 *v15;
    int32_t v16;
    uint8_t local_b0[40];

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)((void *)a2)) + v3 + 8)));
            sub_144fc99e0(((struct s_140007210_32 *)(a1)), v4, a3, a4);
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_110();
            if ((uint8_t)sub_144edd980(v4, ((struct s_1400fcfb0_32 *)(local_b0))) != 0) {
                a1->f0x510_8 = a1->f0x510_8 | 1;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_97();
    if ((uint8_t)sub_144e68240(((struct s_140300240_0 *)(a1)), ((struct s_144e68240_1 *)(local_b0))) == 0) {
        v5 = 0.0f;
        a1->f0x4b8_f32 = v5;
        return;
    }
    v5 = 0.0f;
    do {
        if (*(uint32_u *)sub_14068e4e0(((void *)(*(uint64_u *)&local_b0[32]))) == 0) break;
        v6 = ((uint64_t)(sub_14068e4e0(((void *)(*(uint64_u *)&local_b0[32])))));
        v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1498f1470));
        if (v7 == NULL) continue;
        v8 = *(uint32_u *)v6;
        if (v8 == 0) continue;
        if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
            v9 = v7->f0x14_32;
            if (v9 == 0) continue;
            v10 = (void *)v7->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = (uint64_t)v9 << 2;
            v13 = 0;
            for (;;) {
                v14 = *(uint32_u *)(((char *)(v10)) + v13);
                v15 = ((struct s_140fc5520_33 *)(((char *)(v11)) + v14));
                if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v8) break;
                v13 = v13 + 4;
                if (v12 == v13) goto continue_b30;
            }
        } else {
            v16 = v7->f0x14_32 - 1;
            if (v16 < 0) continue;
            v17 = (void *)v7->f0x18_64;
            v18 = *(ptr_u *)&g_14ab83ec0;
            v19 = 0;
            v20 = (uint32_t)v16;
            for (;;) {
                v21 = (uint32_t)(v19 + v20) >> 1;
                v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
                v15 = ((struct s_140fc5520_33 *)(((char *)(v18)) + v22));
                v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                if (v23 == v8) break;
                if (v23 > v8) {
                    v20 = v21 - 1;
                } else {
                    v19 = v21 + 1;
                }
                if ((int32_t)v19 > (int32_t)v20) goto continue_b30;
            }
        }
        if (v15 == NULL || v15->f0x19_8 != 1) continue;
        v24 = *(float_u *)(v15->f0x10_64 + 64);
        if (v24 == 0.0f) {
            v5 = 3.4028235e38f;
            break;
        }
        v5 = f32_max_x86(v24 * v24, v5);
    continue_b30:;
    } while ((uint8_t)sub_144e68240(((struct s_140300240_0 *)(a1)), ((struct s_144e68240_1 *)(local_b0))) != 0);
    a1->f0x4b8_f32 = v5;
    return;
}
