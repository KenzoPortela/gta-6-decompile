#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420473b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1630.h"

int8_t class_1464f7eb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420473b0_32 *v1, *v2, *v3, *v5;
    uint64_t v4;
    struct s_1420473b0_33 *v6;
    uint8_t v7, v9, v11;
    uint32_t v8, v10, v13;
    float v12;

    v1 = (struct s_1420473b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return this->f0x18_8 == 0;
    }
    v2 = (struct s_1420473b0_32 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return this->f0x18_8 == 0;
    }
    v3 = (struct s_1420473b0_32 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return this->f0x18_8 == 0;
    }
    if (this->f0x14_32 == 1) {
        v4 = sub_140bd27e0(v1, ((struct s_1400016d0_33 *)(v2)));
    } else {
        v4 = sub_1450e1630(v3, v1);
    }
    if ((uint8_t)sub_14092e5c0(v3->f0x8_64, (uint32_t)v4) == 0) {
        return this->f0x18_8 == 0;
    }
    v5 = (struct s_1420473b0_32 *)sub_14096f9f0(((struct s_1400016d0_33 *)(v2)), (uint32_t)v4);
    if (v5 == NULL) {
        return this->f0x18_8 == 0;
    }
    v6 = (struct s_1420473b0_33 *)v5->f0x8_64;
    v7 = v6->f0x18_8;
    if ((v7 & 1) != 0) {
        return this->f0x18_8 == 0;
    }
    v8 = v5->f0x58_32;
    if ((v8 & 0x40002) != 2) {
        return this->f0x18_8 == 0;
    }
    v9 = this->f0x18_8;
    if ((v7 & 2) != 0 && (v7 & 4) == 0) {
        v10 = v8 & 0x400000;
        if (v10 == 0) {
            v11 = 1;
            return v9 == v11;
        }
    }
    v12 = v6->f0x8_f32;
    v13 = v_fcmp_olt32x4((uint128_t)as_u32(v12), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32), 0x3c23d70a);
    v11 = (uint8_t)v13 & 1;
    return v9 == v11;
}
