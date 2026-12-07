#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1412866b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

void sub_1412866b0(struct class_1463445a0 *a1)
{
    struct s_1412866b0_32 *v1;
    struct s_141286820_0 *v2;
    uint64_t v3, v4, v12, v13;
    struct s_1412866b0_33 *v5;
    uint32_t v6, v9, v11, v14, v15;
    struct s_1412866b0_34 *v7;
    void *v8, *v10;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (struct s_1412866b0_32 *)a1->f0x10_64;
    v2 = (struct s_141286820_0 *)sub_1450bcca0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    if (((uint8_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.0030212402f) & 1) == 0) {
        return;
    }
    if (sub_144edcc30(v1, 0) == 0) {
        return;
    }
    v5 = (struct s_1412866b0_33 *)sub_1450aae30(a1);
    if (v5 == NULL) {
        v6 = 0xa4c9f5e1;
        sub_141286820(v2, v6, 4, 0); return;
    }
    v7 = (struct s_1412866b0_34 *)sub_14526f780(v1->f0x9c_32);
    if (v7 == NULL || v7->f0x182d_8 != 1) {
        v6 = 0xa4c9f5e1;
        sub_141286820(v2, v6, 4, 0); return;
    }
    v8 = (void *)v5->f0x28_64;
    if (v8 == NULL) {
        v6 = 0xa4c9f5e1;
        sub_141286820(v2, v6, 4, 0); return;
    }
    if (*(uint32_u *)(v8 + 4) != 9) {
        v6 = 0xa4c9f5e1;
        sub_141286820(v2, v6, 4, 0); return;
    }
    v9 = *(uint32_u *)&g_149fefaf8;
    local_3c = 0x115632a4;
    if (v9 == 0) {
        v6 = 0xa4c9f5e1;
        sub_141286820(v2, v6, 4, 0); return;
    }
    v10 = *(ptr_u *)&g_149fefb00;
    v11 = v9 - 1;
    v12 = v11 & 0x115632a4;
    for (;;) {
        v13 = v12 << 3;
        v14 = *(uint32_u *)(v10 + v13);
        if (v14 == 0) {
            v6 = 0xa4c9f5e1;
            break;
        }
        if (v14 != 0x115632a4) goto continue_1412867bf;
        sub_14013dc10(&g_149fefaf8, local_38, &local_3c);
        v15 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
        if ((int32_t)v15 < 0) {
            v6 = 0xa4c9f5e1;
            break;
        }
        v6 = (*(uint32_u *)(v8 + ((uint64_t)(v15 >> 5) << 2) + 24) >> (v15 & 0x1f)) & 1 ? (uint32_t)0xe61b0e3b : 0xa4c9f5e1;
        break;
    continue_1412867bf:
        v12 = (uint32_t)((v13 + 8) >> 3) & v11;
    }
    sub_141286820(v2, v6, 4, 0); return;
}
