#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14106a8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/audio/audio_14043fba0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14106aaf0.h"
#include "americas/src/sub_story/game/camera/camera_142bd2790.h"
#include "americas/src/sub_story/game/camera/camera_14383a470.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_14106a8f0(struct s_14106a8f0_0 *a1, struct s_140846be0_0 *a2, uint32_t a3)
{
    struct s_14106a8f0_32 *v1;
    struct s_14106a8f0_33 *v2;
    struct s_14106a8f0_34 *v3;
    struct s_14106a8f0_35 *v4;
    uint32_t v5, v6, v9, v12;
    struct s_14106a8f0_36 *v7;
    uint128_t v8;
    struct s_14106a8f0_37 *v10;
    struct s_14106a8f0_38 *v11;
    struct s_140846be0_2 *v13;
    uint64_t v14;
    uint8_t local_71;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14106a8f0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14106a8f0_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v3 = (struct s_14106a8f0_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14106a8f0_35 *)sub_140394a60(v3, a1);
    if (v4 == NULL) {
        return;
    }
    v5 = v1->f0x858_32;
    if ((uint8_t)sub_14106aae0(v4->f0x34_32, v5) == 0) {
        return;
    }
    local_71 = (uint8_t)sub_14106aaf0(v5);
    local_70 = (uint64_t)v3 + 64;
    v6 = 0;
    for (;;) {
        if (v6 >= (uint32_t)sub_144db6280(v3->f0x8_64)) break;
        v7 = (struct s_14106a8f0_36 *)sub_144db6390(local_70, v6);
        if ((((void *)v7 == a1) | (v7 == NULL)) != 0) goto continue_b16;
        v8 = *(uint128_t *)((void *)a1 + 112);
        v9 = v7->f0x9c_32;
        local_68 = *(uint128_t *)((void *)v7 + 112);
        local_58 = v8;
        if ((uint8_t)sub_14383a4a0(&local_58, local_71, &local_68, v9) == 0) goto continue_b16;
        v10 = (struct s_14106a8f0_37 *)v7->f0x20_64;
        if ((uint8_t)sub_144ead9f0(v10->f0x264_32) == 0) {
            v11 = (struct s_14106a8f0_38 *)sub_140846bb0(2, a3);
            v12 = v11->f0x8_32;
            if (v12 == 0) goto continue_b16;
            v13 = (struct s_140846be0_2 *)v11->f0x0_64;
            v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
            do {
                sub_140846be0(a2, v7, v13, 0, 0, 0);
                v13 = (void *)v13 + 40;
                v14 = v14 - 40;
            } while (v14 != 0);
        } else if (v10->f0x60_64 == 0x1cfe14f55d98ce23) {
            sub_142bd2790(a2, v7, 0xaed3d209);
            sub_142bd2790(a2, v7, 0xb4fde8ee);
            sub_142bd2790(a2, v7, 0x4d37d8ad);
            sub_142bd2790(a2, v7, 0x129b8319);
            sub_142bd2790(a2, v7, 0xa72feb9d);
            sub_142bd2790(a2, v7, 0x6a3417e9);
        }
    continue_b16:
        v6 = v6 + 1;
    }
    return;
}

int8_t sub_14106aae0(uint32_t a1, uint32_t a2)
{
    if ((a1 >> 25) & 1) {
        return 1;
    }
    return sub_14106aaf0(a2);
}
