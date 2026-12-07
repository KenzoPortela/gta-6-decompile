#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14390b330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

struct s_14390b330_0 *sub_14390b330(struct s_14390b330_0 *a1, struct s_14390b330_1 *a2)
{
    struct s_14390b330_32 *v1;
    struct s_14390b330_34 *v2;
    uint16_t v3, v9, v19;
    int16_t v4;
    uint64_t v5, v8, v13, v20;
    struct s_1454e3ba0_0 *v6;
    struct s_14002ca80_1 *v7;
    uint32_t v10, v12, v22;
    struct s_14390b330_35 *v11;
    struct s_14390b330_36 *v14;
    struct s_14390b330_37 *v15;
    struct s_14390b330_38 *v16;
    uint8_t v17, v18;
    struct s_14390b330_39 *v21;

    if (a2 == NULL) {
        a1->f0x0_64 = 0xffffffff00000000;
        return a1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   == 0) {
        a1->f0x0_64 = 0xffffffff00000000;
        return a1;
    }
    v1 = (struct s_14390b330_32 *)a2->f0x48_64;
    if (((v1 == NULL) | ((a2->f0x154_8 & 1) == 0)) != 0 || v1->f0x30_8 != 2) {
        a1->f0x0_64 = 0xffffffff00000000;
        return a1;
    }
    v2 = *(ptr_u *)*(uint64_u *)(v1->f0x20_64 + 248);
    v3 = v2->f0x2_16;
    if (v3 != 0xffff) {
        v4 = v3;
    } else {
        v4 = v2->f0x0_16;
    }
    v5 = sub_144e25cf0(a2, (uint32_t)v4);
    v6 = (struct s_1454e3ba0_0 *)a2->f0x170_64;
    v7 = (struct s_14002ca80_1 *)a2->f0x1a8_64;
    v8 = sub_14002ca80(v6, v7, (uint16_t)v5);
    v9 = (uint16_t)sub_142696d20(v6, v7, (uint16_t)v5);
    if ((uint16_t)v8 >= v9) {
        a1->f0x0_64 = 0xffffffff00000000;
        return a1;
    }
    v10 = v8;
    v11 = *(ptr_u *)&g_14abbf348;
    do {
        sub_14032bdc0(a2->f0x10_32, a1, (uint16_t)v10);
        v12 = a1->f0x0_32;
        v13 = v11->f0x28_64 + ((uint32_t)(uint16_t)v12 << 4);
        if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) goto continue_b18;
        v14 = *(ptr_u *)v13;
        if (v14 == NULL) goto continue_b18;
        v15 = (struct s_14390b330_37 *)v14->f0x8_64;
        v16 = (struct s_14390b330_38 *)v15->f0x20_64;
        if (v16 == NULL) goto continue_b18;
        v17 = v16->f0x10_8;
        if (v17 != 6) {
            v18 = v17;
        } else {
            v19 = a1->f0x4_16;
            if (v19 == 0xfffe) {
                return a1;
            }
            v20 = sub_1403dc2f0(v14, v19);
            v11 = *(ptr_u *)&g_14abbf348;
            if ((uint16_t)v20 == 0xffff || (uint16_t)v20 >= v16->f0x9a_16) goto continue_b18;
            v21 = *(ptr_u *)(v16->f0x70_64 + ((uint64_t)(uint16_t)v20 << 3));
            if (v21 == NULL) goto continue_b18;
            v18 = v21->f0x10_8;
        }
        if (v18 != 5) {
            return a1;
        }
    continue_b18:
        v22 = v10 + 1;
        v10 = v22;
    } while (v9 != (uint16_t)v10);
    a1->f0x0_64 = 0xffffffff00000000;
    return a1;
}
