#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a76540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/renderer/renderer_14182aaa0.h"
#include "americas/src/sub_story/game/network/network_141a767f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_14628a4a0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_141a76580_0 *v1;

    v1 = (struct s_141a76580_0 *)sub_1452da260(a2);
    if (v1 != NULL) {
        sub_141a76580(v1, this);
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

void sub_141a76580(struct s_141a76580_0 *a1, struct class_14628a4a0 *a2)
{
    struct s_141a76580_32 *v1;
    uint32_t v2, v5, v6, v7, v11, v12;
    struct s_141a76580_33 *v3;
    struct s_141a76580_34 *v4;
    uint64_t v8;
    struct s_145302dc0_1 *v9;
    struct s_141a76580_36 *v10;
    uint64_t local_4b8;
    uint32_t local_4b0;
    uint32_t local_4ac;
    uint64_t local_4a8;
    uint8_t local_498[44];
    uint8_t local_458[392];
    uint8_t local_2d0[216];
    uint8_t local_1f8[148];
    uint8_t local_70[24];

    v1 = (struct s_141a76580_32 *)sub_145403e20(((struct class_14625ec90 *)(a2)));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 4) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_141a76580_33 *)sub_14536abf0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v4 = (struct s_141a76580_34 *)v3->f0x18_64;
            if (v4 == NULL) {
                v2 = 0xffffffff;
            } else {
                v2 = *(uint32_u *)(v4->f0x10_64 + 172);
            }
        }
    }
    if ((uint8_t)sub_14182b0d0(v2) != 0) {
        return;
    }
    if ((uint8_t)sub_141a767f0(v1, &local_4b0) == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)f32_to_i64_trunc(as_f32(local_4b0) * 1000.0f) + *(uint32_u *)&g_14abbef40;
    }
    if ((uint8_t)sub_14182b0f0(a1, v5) != 0) {
        return;
    }
    if ((uint8_t)sub_14182b140(a1->f0x8_64) != 0) {
        return;
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_1f8)));
    *(uint32_u *)&local_1f8[144] = 0x5f82e4be;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_458)), v1);
    sub_140fc3930(((struct s_1400ff690_0 *)(local_1f8)), ((struct s_1401013c0_1 *)(local_458)));
    sub_140908a10(((struct s_140908a10_0 *)(local_458)), 0, 141, *(uint32_u *)&g_14a950810, ((uint64_t)(local_1f8)), 1, 1);
    local_4ac = 0xffffffff;
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), &local_4ac, ((struct s_1401013c0_1 *)(local_458)), 1);
    v6 = a2->f0x130_32;
    local_4b8 = (uint64_t)a1 + 7336;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_498)), v1);
    v7 = *(uint32_u *)&local_498[40];
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_145302dc0_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    sub_145302dc0(((void *)(local_4b8)), v9);
    sub_144fa06b0(((struct s_1401013c0_1 *)(local_498)), ((uint64_t)(&local_4a8)));
    a1->f0x1cb4_64 = local_4a8;
    a1->f0x1cbc_32 = v6;
    a1->f0x1cc0_32 = v5;
    a1->f0x1cb0_32 = v2;
    sub_1452a2430(local_2d0);
    sub_1452a2430(local_70);
    return;
}
