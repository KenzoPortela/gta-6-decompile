#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bab2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/system/system_14062ec60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fc880.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int32_t sub_145bab2a0(struct s_145bab2a0_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1, v6, v9, v13;
    uint32_t v2;
    struct s_145bab2a0_32 *v3;
    struct s_145bab2a0_33 *v4;
    struct s_145bab2a0_34 *v5;
    struct s_145bab2a0_36 *v7;
    struct s_145bab2a0_37 *v8;
    struct s_145bab2a0_39 *v10;
    struct s_145bab2a0_40 *v11;
    int32_t v12;
    struct s_145bab2a0_41 *v14;
    struct s_144fbcfc0_1 *v15;

    if ((a2 & 0x40) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_145bab500(v2) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144db7b20(v2) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144eb1320(v2) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_145bab2a0_32 *)sub_144e63d10(v2);
    v4 = (struct s_145bab2a0_33 *)sub_144eda820(v2);
    if (v3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = (struct s_145bab2a0_34 *)v3->f0x928_64;
    if (v5 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)(v5->f0xc_8 - 1) > 1 || (v3->f0x234_8 & 0x40) != 0 || (v4 != NULL && (v4->f0x10_8 & 8) != 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(a3 >> 16)) {
        v1 = (a3 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = *(ptr_u *)v6;
    if (v7 == NULL || (v7->f0x154_8 & 1) == 0) {
        v1 = (a3 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = (struct s_145bab2a0_37 *)v7->f0x48_64;
    if (v8 == NULL || v8->f0x30_8 != 2) {
        v1 = (a3 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = sub_14108d2a0(a3);
    v10 = *(ptr_u *)*(uint64_u *)(v8->f0x20_64 + 248);
    if ((uint32_t)v9 == (uint32_t)(int16_t)v10->f0xac_16 || (uint32_t)v9 == (uint32_t)(int16_t)v10->f0xaa_16 || (uint32_t)v9 == (uint32_t)(int16_t)v10->f0xa8_16 || (uint32_t)v9 == (uint32_t)(int16_t)v10->f0xa6_16 || (uint32_t)v9 == (uint32_t)(int16_t)v10->f0x22_16 || (uint32_t)v9 == (uint32_t)(int16_t)v10->f0x20_16 || (uint32_t)v9 == (uint32_t)(int16_t)v10->f0x1e_16 || (uint32_t)v9 == (uint32_t)(int16_t)v10->f0x1c_16 || (uint32_t)v9 == (uint32_t)(int16_t)v10->f0x18_16 || (uint32_t)v9 == (uint32_t)(int16_t)v10->f0x14_16 || (uint32_t)v9 == (uint32_t)(int16_t)v10->f0x12_16 || (uint32_t)v9 == (uint32_t)(int16_t)v10->f0x10_16) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint32_t)v9 == (uint32_t)(int16_t)v10->f0xe_16 || (uint32_t)v9 == (uint32_t)(int16_t)v10->f0xa_16) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v11 = (struct s_145bab2a0_40 *)sub_14515d910(v8->f0x9c_32);
    if (v11 == NULL) {
        a3 = 0;
        v1 = (a3 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v12 = v11->f0x94_32;
    if (v12 < 1) {
        v1 = 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v13 = 0;
    v1 = 1;
    do {
        v14 = *(ptr_u *)(v11->f0x98_64 + (v13 << 3));
        if (v14 == NULL) goto continue_b38;
        if ((uint8_t)sub_144fbcfc0(v14->f0xa0_32, v14->f0x110_64, 0) == 0) {
            v15 = NULL;
        } else {
            v15 = (struct s_144fbcfc0_1 *)v14->f0x110_64;
        }
        if ((void *)v15 == a1 || v14->f0x290_64 == (uint64_t)a1) {
            v1 = 0;
        }
    continue_b38:
        v13 = v13 + 1;
    } while ((uint64_t)v12 != v13);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_145bab500(uint32_t a1)
{
    struct s_145bab500_32 *v1;
    uint8_t v2;

    v1 = (struct s_145bab500_32 *)sub_14062ec60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40 <= v1->f0x19c_32;
    }
    return v2;
}
