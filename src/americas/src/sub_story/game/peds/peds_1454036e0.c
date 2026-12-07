#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454036e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/peds/peds_1454038b0.h"

int32_t sub_1454036e0(uint8_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1454036e0_32 *v1;
    float v2;
    struct s_1454036e0_33 *v3;
    void *v4;
    int16_t v5;
    uint64_t v6, v18, v19;
    uint8_t v7, v9, v22;
    int64_t v8;
    uint32_t v10, v14, v21;
    int32_t v11, v12, v20;
    bool v13;
    struct s_144eb5460_1 *v15;
    struct s_1454036e0_34 *v16;
    struct s_14006a390_3 *v17;

    v1 = (struct s_1454036e0_32 *)sub_144eb35a0(a1, a2);
    if (v1->f0xec_16 != 0xffff) {
        v2 = v1->f0x17c_f32;
        if (3.4028235e38f > v2) {
            if (v1->f0x158_32 == -1 && v1->f0x15c_32 - 1 <= 1 && 20.0f > v2) {
                return 0;
            }
        }
    }
    v3 = (struct s_1454036e0_33 *)sub_144e24670(a2);
    v4 = (void *)v3 + 1488;
    v5 = v3->f0x6e8_16;
    v6 = (int64_t)v5 << 3;
    if (*(uint16_u *)((void *)v3 + v6 + 1488) == 0xffff) {
        v7 = 0;
    } else {
        v7 = *(uint8_t *)(v4 + v6 + 6);
    }
    v8 = (uint32_t)(v5 > 0 ? (int32_t)v5 : 0);
    v9 = (-(int32_t)(a3 != 32) | 1) + v7;
    do {
        v10 = v8 + 1;
        v11 = (int32_t)(int16_t)v3->f0x6e8_16 + 15;
        v12 = (uint32_t)sub_144eb6c10(v4) - 1;
        v13 = (int32_t)v10 >= (v12 >= v11 ? v11 : v12);
        v14 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | (uint8_t)v13;
        if (v13) {
            return v14;
        }
        v15 = (struct s_144eb5460_1 *)sub_144eb7050(v4, (uint32_t)v8);
        v16 = (struct s_1454036e0_34 *)sub_144eb7050(v4, v10);
        v17 = (struct s_14006a390_3 *)sub_144eb7050(v4, (uint32_t)(v8 + 2));
        if (v15 == NULL || v16 == NULL || v17 == NULL) {
            return v14;
        }
        v18 = sub_144eb5460(*(uint64_u *)&g_14a9e88c0, v15, v16, v17, v9, 0);
        if (sub_14509acd0(v4, (uint32_t)v8) == 0) {
            return v14;
        }
        v19 = sub_1454038b0(v4, v10);
        if ((int8_t)v18 < 0) {
            return v14;
        }
        v20 = (int8_t)v18;
        if ((int32_t)v19 <= v20) {
            return v14;
        }
        if ((v16->f0xc_8 & 2) == 0) {
            v21 = 0;
            goto continue_b16;
        }
        v22 = (uint8_t)sub_1408841b0(*(uint64_u *)&g_14a9e88c0, v16);
        if ((((uint8_t)v18 == 0) & v22) != 0) {
            return v14;
        }
        v21 = ~v22 & ((uint32_t)sub_1454038b0(v4, v10) - 1 == (uint32_t)v20);
    continue_b16:
        v8 = v10;
        v9 = v18;
    } while (v21 == 0);
    return v14;
}
