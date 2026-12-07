#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455983b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/scene/scene_1420ebf30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

int32_t class_146604010::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_1455983b0_32 *v1, *v6;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;
    struct s_1455983b0_34 *v5;
    struct s_1455983b0_33 *v7;
    uint128_t v8, v10;
    void *v9;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_58[48];

    v1 = (struct s_1455983b0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x30_8;
    if ((v3 & 0xfe) != 2) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (this->f0x18_8 == 1 && v3 == 3) {
        v4 = v1->f0x9c_32;
        v5 = (struct s_1455983b0_34 *)sub_144e63d10(v4);
        if (v5 != NULL && (v5->f0xb79_8 & 8) != 0) {
            v6 = (struct s_1455983b0_32 *)sub_1450021b0(v5->f0x688_64);
            if (v6 != NULL && v6->f0x30_8 == 2) goto L_b11;
        }
        v6 = (struct s_1455983b0_32 *)sub_144dd7510(v4);
    L_b11:
        v1 = v6 != NULL ? v6 : v1;
    }
    v7 = (struct s_1455983b0_33 *)sub_144dd1230(v1->f0x9c_32);
    if (v7 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v7->f0x10_8 & 1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (this->f0x19_8 == 0 && this->f0x1a_8 != 1) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, &local_b8);
    v8 = local_b8;
    local_bc = 0;
    *(ptr_u *)local_58 = &local_bc;
    *(uint128_t *)local_88 = v8;
    *(uint64_u *)&local_88[16] = 0x3e4ccccd00000000;
    *(uint128_u *)&local_88[24] = 0;
    *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[40] = 0;
    if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v7)) + 16)), ((struct s_1453325c0_1 *)(local_88)), ((struct s_1453325c0_2 *)(local_58))) != 1) {
        v9 = ((char *)((void *)this)) + 25;
    } else {
        local_98 = local_b8;
        ((void (*)(FD_ANYARGS))sub_1401f26e0)(&local_98,   &v10);
        if (this->f0x14_f32 > as_f32((uint32_t)v10)) {
            v9 = ((char *)((void *)this)) + 25;
        } else {
            v9 = ((char *)((void *)this)) + 26;
        }
    }
    v2 = ((uint64_t)&local_b8 & 0xffffffffffffff00) | (*(uint8_t *)v9 ^ 1);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
