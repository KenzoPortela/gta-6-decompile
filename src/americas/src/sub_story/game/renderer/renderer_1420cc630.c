#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cc630.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_145077fb0.h"
#include "americas/src/sub_story/game/physics/physics_145079870.h"

void *sub_1420cc630(struct s_1420cc630_0 *a1, uint32_t a2, struct s_1401b6250_0 *a3, struct s_144da64b0_0 *a4)
{
    uint64_t v1, v2, v4, v8;
    void *v3;
    struct s_1401b63d0_0 *v5;
    struct s_1401b63d0_1 *v6;
    struct s_1401b63d0_2 *v7;
    struct s_1401b63d0_16 *v9;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (uint64_t)a2 * 112;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(a1->f0x60_64 + v1 + 80))) & 7) == 0) {
        return NULL;
    }
    v2 = sub_14045bcc0(a4);
    v3 = (void *)a1->f0x60_64;
    if ((uint8_t)v2 != 0) {
        v4 = (uint64_t)v3 + v1 + 96;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v4)) & 7) != 0) {
            local_68 = *(uint128_t *)v4;
            v5 = (struct s_1401b63d0_0 *)sub_1401b87f0(a3, &local_68);
            local_78 = u128(0x3f80000000000000, 0x0);
            v6 = (struct s_1401b63d0_1 *)sub_1401b6250(a3, &local_78);
            v7 = (struct s_1401b63d0_2 *)sub_1401b7860(a3);
            if (v7 == NULL) {
                return NULL;
            }
            v8 = a1->f0x60_64 + v1;
            local_88 = v_fsub32x4(*(uint128_t *)(v8 + 80), *(uint128_u *)(v8 + 96));
            v9 = (struct s_1401b63d0_16 *)sub_1401b5500(a3, v5, v6, v7, &local_88);
            return (void *)v9;
        }
    }
    local_98 = *(uint128_t *)(v3 + v1 + 80);
    sub_144df5050(local_58, &local_98);
    v9 = (struct s_1401b63d0_16 *)sub_145079870(a3, 1, 0xffffffff, local_58);
    *(uint8_t *)((void *)v9 + 32) = (uint8_t)sub_145077fb0(a4);
    return (void *)v9;
}
