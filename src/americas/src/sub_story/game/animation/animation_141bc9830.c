#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc9830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_142077540.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"

void sub_141bc9830(struct s_141bc9830_0 *a1)
{
    float v1;

    if ((a1->f0x20_32 & 0x8008000) == 0) {
        v1 = a1->f0x2b4_f32;
        if (!(0.0f >= v1)) {
            sub_141bc9870(a1, v1);
            a1->f0x23_8 = a1->f0x23_8 | 8;
        }
    }
    return;
}

void sub_141bc9870(struct s_141bc9870_0 *a1, float a2)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v9, v10, v11, v12;
    struct s_141bc9870_33 *v3;
    struct s_141bc9870_34 *v5;
    uint8_t v7;
    struct s_141bc9870_35 *v8;
    uint8_t local_70[21];
    uint8_t local_58[32];

    if ((uint8_t)sub_142077b10(a1->f0x18_64, a1->f0x2c_32) == 0) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v5 = (struct s_141bc9870_34 *)sub_1407b2900(a1->f0x2c_32);
    if (v5 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v5->f0x30_8;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    v10 = *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172);
    v11 = *(uint32_u *)(sub_140c65040(v10) + 36);
    v12 = a1->f0x20_32;
    *(uint32_u *)local_70 = v2;
    *(uint32_u *)&local_70[4] = v6;
    *(uint32_u *)&local_70[8] = v10;
    *(ptr_u *)local_58 = local_70;
    *(uint32_u *)&local_70[12] = v11;
    *(uint32_u *)&local_70[16] = (uint32_t)f32_to_i64_trunc(a2 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    *(uint8_t *)&local_70[20] = (uint8_t)(v12 >> 10) & 1;
    *(ptr_u *)&local_58[8] = (void *)sub_143b04a70;
    *(ptr_u *)&local_58[16] = (void *)sub_143022980;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_58);
    return;
}
