#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423688e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ab0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

int32_t sub_1423688e0(struct s_1423688e0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v6;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1453d8230(v1) == 0) {
        v2 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        return v2;
    }
    v3 = sub_144f3aef0(v1);
    if (v3 == 0) {
        v4 = v1;
    } else {
        v5 = sub_1450e52e0(v3 + 16, 139);
        if ((uint32_t)v5 != 0) {
            v6 = sub_144fd53c0();
            return sub_144dc06d0((uint32_t)v5, (uint32_t)v6);
        }
        v4 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_1404cb550(v4) != 0) {
        return sub_1404cb5d0(v4);
    }
    v2 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return v2;
}

int8_t sub_142368960(uint32_t a1, struct s_1423688e0_0 *a2, uint8_t a3)
{
    struct s_142368960_32 *v1;
    struct s_142368960_33 *v2;
    struct s_142368960_34 *v3;
    bool v4;
    uint32_t v5, v7, v11;
    uint64_t v6, v8, v9, v10;

    v1 = (struct s_142368960_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142368960_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   == 0) {
        return 0;
    }
    v3 = (struct s_142368960_34 *)sub_144fcdfb0(v2->f0x88_32);
    if (v3 == NULL || v3->f0x2b58_32 != 1) {
        return 0;
    }
    v4 = a3 == 0;
    if (!v4) {
        if (0.0f >= v3->f0xacc0_f32 && (v3->f0xb26e_8 & 4) != 0) {
            return 0;
        }
    }
    v5 = v3->f0x2c44_32;
    v6 = sub_144fd53c0();
    v7 = (uint32_t)sub_144dc06d0(v5, (uint32_t)v6);
    if (v7 > 0x240c83ff) {
        return 0;
    }
    v8 = sub_1423688e0(a2);
    v9 = sub_144fd53c0();
    v10 = sub_144dc06d0((uint32_t)v8, (uint32_t)v9);
    if ((uint32_t)v8 > v7 || (uint32_t)v10 > 0x240c83ff) {
        return 0;
    }
    if (v4 || (v3->f0xb26e_8 & 4) == 0) {
        v11 = 0;
    } else {
        v11 = f32_to_i64_trunc(v3->f0xacc0_f32 * 1000.0f);
        if ((uint32_t)v8 > v11) {
            return 0;
        }
    }
    return 1;
}
