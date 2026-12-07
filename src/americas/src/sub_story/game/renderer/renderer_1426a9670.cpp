#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a9670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/script/script_140c96fa0.h"
#include "americas/src/sub_story/game/network/network_141951f40.h"
#include "americas/src/sub_story/game/task/ai_142d07310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t class_146215810::vf54(struct s_1400016d0_33 *a2)
{
    struct s_1406b8d70_0 *v1;
    uint32_t v2, v4, v5;
    struct s_1426a9670_32 *v3;
    void *v6, *v7;
    uint128_t v8, v9, v10, v11, v12;
    uint64_t v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
            ((uint64_t (*)(FD_ANYARGS))sub_142d07450)(sub_1406b8d70(v1), a2, v7,   &v8);
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, &local_48);
            this->vt->vf59(this, &local_58);
            v9 = v_fsub32x4(local_48, local_58);
            v10 = (uint128_t)as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v8));
            v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v13 = sub_140c96fa0(__noarg, a2);
                return v13;
            }
        }
    }
    return 0;
}
