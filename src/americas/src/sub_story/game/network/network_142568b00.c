#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142568b00.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_142568b00(void *a1, void *a2, void *a3)
{
    struct s_142568b00_32 *v1;
    uint32_t v2, v6, v8, v10, v12, v15;
    uint128_t v3, v4, v14;
    void *v5, *v7, *v11;
    uint64_t v9;
    struct s_142568b00_33 *v13;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)&g_1499aaf70;
    local_90 = (uint64_t)a3;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a1;
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    v9 = 0;
    do {
        v10 = (uint32_t)v9 & 0x1ffff;
        if ((((~*(uint32_u *)(v5 + ((uint64_t)v10 << 2)) & v6) != 0) | (v7 == NULL)) != 0) goto continue_b12;
        v11 = v7 + v10 * v8;
        v12 = *(uint64_u *)(v11 + 32);
        if (((uint8_t)v12 & 0x20) != 0) goto continue_b12;
        v13 = (struct s_142568b00_33 *)sub_1407b2900(*(uint32_u *)(v11 + 44));
        if (v13 != NULL) {
            if (v13->f0x30_8 == 2) {
                v13 = (struct s_142568b00_33 *)sub_144eb3750(v13->f0x9c_32);
            }
        }
        if (local_90 != 0 && (uint64_t)v13 != local_90) goto continue_b12;
        local_88 = *(uint128_t *)((*(uint64_u *)(v11 + 8) & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_88, &local_78);
        v14 = local_78;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, v3) & v_fcmp_ole32x4(v4, v14)) & 7) == 0 && (v12 & 1) != 0) {
            return (v9 & 0xffffffffffffff00) | 1;
        }
    continue_b12:
        v15 = (uint32_t)v9 + 1;
        v9 = v15;
    } while (v2 != v15);
    return 0;
}
