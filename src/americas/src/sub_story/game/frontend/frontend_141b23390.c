#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b23390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_141b23390(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    if (a1 <= a3) {
        return;
    }
    sub_141b233b0(a2 + ((uint64_t)a3 << 6), a4); return;
}

void sub_141b233b0(struct s_141b233b0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141b233b0_33 *v3;
    void *v6, *v8;
    struct s_141b233b0_32 *v7;
    uint128_t local_28;

    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    if (v3->f0x0_64 != 0) {
                        return;
                    }
                }
            }
        }
    }
    if (a1->f0x2c_32 == 0) {
        return;
    }
    sub_144ec8b40();
    v6 = (void *)sub_140c1a840();
    v7 = (struct s_141b233b0_32 *)sub_140c1a850(v6, a1->f0x2c_32);
    if (v7 == NULL) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        return;
    }
    v8 = (void *)v7->f0xb0_64;
    local_28 = *(uint128_t *)a2;
    VCALL(v8, 12)(v8, &local_28);
    return;
}
