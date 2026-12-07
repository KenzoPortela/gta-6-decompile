#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144991180.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/frontend/frontend_141697130.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_144991180(uint32_t a1)
{
    struct s_144991180_32 *v1;
    struct s_144991180_33 *v2;
    struct s_144991180_34 *v3;
    uint128_t v4;
    uint64_t v5;

    v1 = (struct s_144991180_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144991180_33 *)v1->f0x1eb0_64;
        if (v2 != NULL) {
            v3 = (struct s_144991180_34 *)v2->f0x78_64;
            if (v3 != NULL) {
                v4 = (uint128_t)as_u32(v2->f0x3cc_f32 * 57.295776f);
                v5 = (uint32_t)(v_fcmp_ugt32x4((uint128_t)v3->f0x10_32, v4) | v_fcmp_uge32x4(v4, (uint128_t)v3->f0x14_32));
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_1449911e0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144991180(a1);
    v2 = (uint8_t)sub_141697860(a1) & (uint8_t)v1;
    return v2;
}
