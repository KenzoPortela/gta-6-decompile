#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420442a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"
#include "americas/src/sub_story/game/script/script_1419696a0.h"
#include "americas/src/sub_story/game/peds/peds_143013bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t class_1464fd1f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420442a0_32 *v1;
    struct s_1420442a0_33 *v2;
    struct s_140b0a390_0 *v3;
    struct s_1420442a0_34 *v4;
    uint64_t v5, v6, v7, v9, v11, v12;
    uint32_t v8, v10;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1420442a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420442a0_33 *)sub_144ef6380(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x25_8 == 1 && (v2->f0x18_8 & 0x10) == 0) {
        return 0;
    }
    v3 = (struct s_140b0a390_0 *)v2->f0x40_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420442a0_34 *)sub_140b0a390(v3, 0);
    if (v4 == NULL) {
        return 0;
    }
    if (this->f0x20_8 != 1) {
        v5 = 0;
    } else {
        if (v4->f0x178_32 == 0) {
            return 0;
        }
        sub_1412668b0(v4->f0x150_64, &local_28);
        if (local_28 == 0) {
            return 0;
        }
        sub_1412668b0(v4->f0x150_64, &local_24);
        if ((~v4->f0x178_32 & local_24) == 0) {
            return 0;
        }
        v5 = (uint64_t)&local_24;
    }
    if (this->f0x22_8 == 1) {
        v6 = sub_143013d60(v4->f0x118_32, v4->f0x130_32);
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v6 != 0) {
            return v5;
        }
    }
    if (this->f0x21_8 == 1) {
        v7 = sub_1419696a0(v4->f0x118_32, ((uint64_t)(v1)));
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 != 0) {
            return v5;
        }
    }
    v8 = this->f0x18_32;
    if (v8 != 0) {
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if (v4->f0xc0_32 == v8) {
            return v5;
        }
    }
    if (this->f0x14_32 != -1) {
        v9 = VCALL(v4, 3)(v4);
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v9 == this->f0x14_32) {
            return v5;
        }
    }
    if (this->f0x23_8 == 1) {
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((v4->f0xe2_8 & 2) != 0) {
            return v5;
        }
    }
    if (this->f0x26_8 == 1) {
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((v4->f0xe3_8 & 2) != 0) {
            return v5;
        }
    }
    if (this->f0x24_8 == 1) {
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((v4->f0xe0_8 & 0x10) != 0) {
            return v5;
        }
    }
    v10 = this->f0x1c_32;
    if (v10 != 0) {
        v11 = sub_144fd53c0();
        v12 = sub_144dc06d0(v4->f0xc4_32, (uint32_t)v11);
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v12 < v10) {
            return v5;
        }
    }
    return 0;
}
