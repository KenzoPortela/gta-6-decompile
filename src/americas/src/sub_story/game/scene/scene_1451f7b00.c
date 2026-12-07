#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f7b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/system/system_1451f7cd0.h"

uint128_t sub_1451f7b00(struct s_1451f7b00_0 *a1, struct s_1451f7b00_1 *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;

    *(uint32_u *)a3 = a1->f0xc_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1451f7cd0)(a2->f0x9c_32, a1->f0x0_32, 0,   &v1);
    v2 = a1->f0xc_32;
    if (v2 <= 4) {
        switch ((uint64_t)v2) {
        case 0:
            return 0;
        case 1:
            return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.101f), 0, 32), u128(0x3dced9173dced917, 0x3dced9173dced917), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32));
        case 2:
            return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 1.001f), 0, 32), u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, as_f32((uint32_t)v1))), 0, 32));
        case 3:
            return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 1.501f), 0, 32), u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5), insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v1))), 0, 32));
        case 4:
            return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 2.001f), 0, 32), u128(0x4000106240001062, 0x4000106240001062), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v1))), 0, 32));
        default:
            __unreachable();
        }
    }
    if (!(as_f32((uint32_t)v1) > 3.0f)) {
        if (!(2.001f > as_f32((uint32_t)v1))) {
            if (as_f32((uint32_t)v1) >= 2.001f) {
                *(uint32_u *)a3 = 4;
                return v1;
            }
            if (as_f32((uint32_t)v1) > 2.0f || 1.501f > as_f32((uint32_t)v1)) goto L_1451f7c54;
            goto L_1451f7b9e;
        }
    }
    if (as_f32((uint32_t)v1) >= 2.001f) {
        *(uint32_u *)a3 = 4;
        return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 2.001f), 0, 32), u128(0x4000106240001062, 0x4000106240001062), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v1))), 0, 32));
    }
    if (2.001f > as_f32((uint32_t)v1) && as_f32((uint32_t)v1) >= 1.501f) {
        *(uint32_u *)a3 = 3;
        return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 1.501f), 0, 32), u128(0x3fc020c53fc020c5, 0x3fc020c53fc020c5), insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v1))), 0, 32));
    }
L_1451f7c54:
    if (1.501f > as_f32((uint32_t)v1) && as_f32((uint32_t)v1) >= 1.001f) {
        *(uint32_u *)a3 = 2;
        return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 1.001f), 0, 32), u128(0x3f8020c53f8020c5, 0x3f8020c53f8020c5), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, as_f32((uint32_t)v1))), 0, 32));
    }
L_1451f7b9e:
    if (!(1.001f > as_f32((uint32_t)v1)) || !(as_f32((uint32_t)v1) >= 0.101f)) {
        *(uint32_u *)a3 = 0;
        return 0;
    }
    *(uint32_u *)a3 = 1;
    return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.101f), 0, 32), u128(0x3dced9173dced917, 0x3dced9173dced917), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32));
}
