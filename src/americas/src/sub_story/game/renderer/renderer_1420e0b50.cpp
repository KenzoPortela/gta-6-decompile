#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_14661ac50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e0b50_32 *v1;
    struct s_1420e0b50_33 *v2, *v4;
    uint8_t v3;
    uint32_t v5, v8, v9, v10;
    uint64_t v6, v11, v12;
    struct s_1420e0b50_34 *v7;

    v1 = (struct s_1420e0b50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e0b50_33 *)sub_144e6ea20(a2, this->f0x14_32);
        if (v2 == NULL && this->f0x14_32 != -1) {
            v3 = 0;
            return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & v3);
        }
        v4 = (struct s_1420e0b50_33 *)sub_144eda700(v1->f0x9c_32);
        if (v4 == NULL) {
            v2 = v4;
            v3 = 0;
            return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & v3);
        }
        v5 = v4->f0xfb0_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 != NULL) {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v10 = ((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8);
                v11 = v10 == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
                v12 = v10;
                v2 = (struct s_1420e0b50_33 *)((v12 & 0xffffffffffffff00) | (uint8_t)(v11 == (uint64_t)v2));
                v3 = 1;
                return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & v3);
            }
        }
        v11 = 0;
        v12 = v5;
        v2 = (struct s_1420e0b50_33 *)((v12 & 0xffffffffffffff00) | (uint8_t)(v11 == (uint64_t)v2));
        v3 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & v3);
    }
    return 0;
}
