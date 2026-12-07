#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447a3830.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_141563ca0.h"
#include "americas/src/sub_story/game/physics/physics_1421129a0.h"
#include "americas/src/sub_story/game/physics/physics_142115070.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

uint64_t class_146337070__vf5(uint64_t a1, struct s_1447a3830_1 *a2, uint64_t a3, struct s_1447a3830_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v11, v12, v16;
    struct s_1452f6e20_2 *v4;
    void *v6;
    float v7;
    uint8_t v8, v14;
    uint32_t v9;
    struct s_1447a3830_32 *v10;
    struct s_1447a3830_33 *v13;
    uint16_t v15;
    uint8_t local_58[48];

    v1 = a4->f0x8_64;
    v2 = a4->f0x28_64;
    v3 = a4->f0x0_64;
    v4 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    sub_1452f6e20(local_58, v3, v4, v2, v1);
    v5 = sub_14502f880(&g_149e49500, local_58);
    if (*(uint8_t *)v5 != 1) {
        return v5;
    }
    v6 = (void *)a5;
    if (a2->f0x180c_32 == 4) {
        v5 = sub_1452c83d0(a2->f0x15f0_8);
        if ((uint8_t)v5 == 0) {
            v7 = 0.0f;
            *(float_u *)v6 = v7;
            return v5;
        }
        v8 = a2->f0x15e8_8;
        if (v8 != 2) {
            v7 = 0.0f;
            v5 = (v5 & 0xffffffffffffff00) | v8;
            *(float_u *)v6 = v7;
            return v5;
        }
        v9 = a2->f0x30_32;
        v10 = *(ptr_u *)&g_14abbf348;
        v11 = v9 >> 16;
        v5 = (uint32_t)(uint16_t)v9 << 4;
        v12 = v10->f0x28_64 + v5;
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v9 >> 16)) {
            v7 = 0.0f;
            *(float_u *)v6 = v7;
            return v5;
        }
        v13 = *(ptr_u *)v12;
        if (v13 == NULL) {
            v7 = 0.0f;
            *(float_u *)v6 = v7;
            return v5;
        }
        v5 = VCALL(v13, 22)(v13, v10, v11);
        if ((uint8_t)v5 == 0) {
            v7 = 0.0f;
            *(float_u *)v6 = v7;
            return v5;
        }
        v5 = sub_1452c83d0(a2->f0x15f0_8);
        if ((uint8_t)v5 == 0) {
            v7 = 0.0f;
            *(float_u *)v6 = v7;
            return v5;
        }
        v14 = a2->f0x15e8_8;
        if (v14 != 2) {
            v7 = 0.0f;
            v5 = (v5 & 0xffffffffffffff00) | v14;
            *(float_u *)v6 = v7;
            return v5;
        }
        v15 = (uint16_t)sub_140193d70(v13, a2->f0x30_64, 1);
        if (v15 == 0xffff) {
            v16 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
        } else {
            v16 = *(uint16_u *)(*(uint64_u *)(v13->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v15 * 5) << 4) + 72);
        }
        v5 = sub_141563cc0(v13, v16);
        if ((uint8_t)v5 == 0) {
            v7 = 0.0f;
            *(float_u *)v6 = v7;
            return v5;
        }
    }
    if (a2->f0x1810_32 == 0x33a703ff) {
        v7 = f32_max_x86(0.0f, *(float_u *)v6 + -45.0f);
        *(float_u *)v6 = v7;
    }
    return v5;
}
