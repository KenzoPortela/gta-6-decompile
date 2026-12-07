#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b034b0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bb060.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b03640.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

void sub_140b034b0(uint32_t a1, void *a2)
{
    struct s_1451d0260_0 *v1;
    uint128_t v2, v4;
    uint64_t v3;
    struct s_140b034b0_32 *v5;
    struct s_140a3ffd0_0 *v6;
    struct s_144fa06b0_0 *v7;
    void *v8;
    uint128_t local_78;
    uint8_t local_68[32];

    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    v1 = (struct s_1451d0260_0 *)sub_145311f50(a1);
    if (v1 == NULL) {
        v2 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v3 = sub_1452cd0d0(v1);
        if (v3 == 0) {
            v2 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            if ((uint8_t)sub_140b03640(v1, v3, &local_78) != 0) {
                sub_140b03620(local_68, &local_78);
                *(v256_u *)(a2 + 5728) = *(v256_u *)local_68;
                return;
            }
            v2 = local_78;
        }
    }
    v4 = v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v5 = (struct s_140b034b0_32 *)sub_144da10f0(a1);
        if (v5 != NULL) {
            v6 = (struct s_140a3ffd0_0 *)sub_144f3ea40(v5->f0x650_64, 18);
            if (v6 != NULL) {
                v7 = (struct s_144fa06b0_0 *)sub_140a3ffd0(v6);
                if ((uint8_t)sub_145311e80(v7) != 0) {
                    sub_144fa06a0(v7, &local_78);
                    v4 = local_78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
            }
        }
    }
    v8 = a2 + 5728;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        sub_140b03620(local_68, &local_78);
    } else {
        sub_1407bb1c0(local_68);
    }
    *(v256_u *)v8 = *(v256_u *)local_68;
    return;
}

struct s_140b03620_0 *sub_140b03620(struct s_140b03620_0 *a1, void *a2)
{
    a1->f0x10_32 = 0x1ffff;
    a1->f0x14_8 = 2;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return a1;
}
