#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e81c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/audio/audio_1420e8180.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"

int32_t class_14660a790::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e81c0_32 *v1;
    uint32_t v2, v8, v9, v10, v11, v12, v17, v18, v20;
    uint8_t v3, v4, v5, v6, v15, v16, v19, v21;
    struct s_1420e81c0_33 *v7;
    uint64_t v13, v14, v23;
    struct s_14067cd10_0 *v22;

    v1 = (struct s_1420e81c0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v3 = v1->f0x30_8;
    v4 = this->f0x1b_8;
    v5 = this->f0x1c_8;
    v6 = this->f0x1d_8;
    v7 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) << 2;
    if (this->f0x1a_8 == 1) {
        if (v4 == 0) {
            v9 = 0;
        } else {
            v9 = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> ((uint8_t)v8 & 0x1c)) & 1;
        }
        if (v5 == 0) {
            v10 = 0;
        } else {
            v10 = ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> ((uint8_t)v8 & 0x1c)) & 2) >> 1;
        }
        if (v6 != 0) {
            v11 = ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> ((uint8_t)v8 & 0x1c)) & 4) >> 2;
        } else {
            v11 = 0;
        }
        v12 = v10 | v9 | v11;
        if (v12 == 0) {
            v2 = 0;
            return (uint64_t)v2;
        }
        v13 = v12;
    } else {
        v14 = v4 + ((uint64_t)v5 << 1);
        v15 = 1;
        if (v4 == 0) {
            v16 = 1;
        } else {
            v17 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v8 >> 5) << 2));
            v18 = v8 & 0x1c;
            v16 = lshr32(v17, v18) & 1;
        }
        if (v5 != 0) {
            v19 = (uint8_t)v8 & 0x1c;
            v15 = (lshr32(*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v8 >> 5) << 2)), v19) & 2) >> 1;
        }
        v20 = v14 + ((uint64_t)v6 << 2);
        if (v6 != 0) {
            v21 = ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> ((uint8_t)v8 & 0x1c)) & 4) >> 2;
        } else {
            v21 = 1;
        }
        if ((v16 & v15 & (v20 != 0)) != 1 || v21 == 0) {
            v2 = 0;
            return (uint64_t)v2;
        }
        v13 = 0;
    }
    v2 = (v13 & 0xffffffffffffff00) | 1;
    if (this->f0x19_8 != 1) {
        return (uint64_t)v2;
    }
    v22 = (struct s_14067cd10_0 *)sub_144edc640(v1->f0x9c_32);
    if (v22 == NULL) {
        return (uint64_t)v2;
    }
    v23 = sub_14067cd10(v22, this->f0x14_32, 0, 0, 0);
    return v23;
}
