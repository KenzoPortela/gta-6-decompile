#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420eb0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/audio/audio_140f19480.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146606650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1401ee510_1 *v1;
    uint64_t v2, v8, v12;
    struct s_1420eb0c0_32 *v3, *v7;
    uint32_t v4, v5, v6, v9;
    uint8_t v10, v11;

    v1 = (struct s_1401ee510_1 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x18_8 == 1) {
        v2 = sub_140521bf0(((struct s_140521bf0_0 *)(*(uint64_u *)&g_14ab739c0)), v1);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_1420eb0c0_32 *)sub_1401ee510(((void *)(*(uint64_u *)&g_149dc5c30)), v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x1c_32;
    v5 = this->f0x20_32;
    v6 = this->f0x24_32;
    if (this->f0x16_8 == 1) {
        v7 = (struct s_1420eb0c0_32 *)sub_140d8f750(v3, this->f0x17_8);
        if ((uint8_t)(uint64_t)v7 == 0) {
            return 0;
        }
    } else {
        v7 = v3;
    }
    if (this->f0x14_8 == 1) {
        v7 = (struct s_1420eb0c0_32 *)sub_140f19790(((char *)((void *)v3)) + 112);
        if ((uint8_t)(uint64_t)v7 != 0) {
            return 0;
        }
    }
    v8 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    v9 = v5 | v4 | v6;
    if (v9 == 0) {
        return v8;
    }
    if (v4 != 0) {
        v10 = v3->f0x1a8_32 == v4;
    } else {
        v10 = 1;
    }
    if (v5 != 0) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v3->f0x1ac_32 == v5);
    }
    if (v6 != 0) {
        v11 = v3->f0x34_32 == v6;
    } else {
        v11 = 1;
    }
    if (v10 == 0) {
        v12 = 0;
    } else {
        v12 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & v11);
    }
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ this->f0x15_8);
}
