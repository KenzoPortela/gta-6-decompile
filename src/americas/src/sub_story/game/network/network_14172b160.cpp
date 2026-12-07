#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172b160.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/network/network_14172b330.h"
#include "americas/src/sub_story/game/network/network_14172b3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14172b5c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t class_146335be0::vf4(void *a2, struct s_14001a900_38 *a3)
{
    uint64_t v1, v6;
    void *v2, *v3, *v4, *v5;
    uint128_t v7, v8, v9;
    float v10, v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[24];

    v1 = sub_1400c71d0(*(uint8_t *)(((char *)(a2)) + 5616));
    v2 = (void *)((uint8_t)v1 == 0 ? 0 : ((*(uint8_t *)(((char *)(a2)) + 1712) & 2) == 0 ? 0 : (uint64_t)a2 + 64));
    if ((*(uint8_t *)(((char *)(v2)) + 129) & 2) != 0) {
        v3 = (void *)a3->f0x18_64;
        v4 = ((char *)(a2)) + 1376;
        v5 = ((char *)(a2)) + 1536;
        local_78 = 0;
        v6 = *(uint64_u *)(((char *)(v2)) + 456);
        *(uint64_u *)&local_68[16] = *(uint64_u *)(((char *)(v2)) + 416);
        *(uint128_t *)local_68 = *(uint128_u *)(((char *)(v2)) + 400);
        sub_14172b330(((struct s_14128f0b0_0 *)(v5)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v2)) + 64))), *(uint32_u *)(((char *)(v2)) + 504), ((struct s_140001830_35 *)(local_68)), v6, 0, ((uint64_t)(&local_78)));
        local_a8 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_a8, &local_88);
        v7 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 464), local_88);
        local_98 = 0;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        sub_14172b3d0(((struct s_14128f0b0_0 *)(v5)), v3, *(uint64_u *)(((char *)(v2)) + 480), v2, 0, (uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 0, 0, 0, ((uint64_t)(&local_98)), 0xffffffff00000000, 0x7f7fffff);
        return sub_14172b5c0(((struct s_14128f0b0_0 *)(v5)), ((struct s_14128f0b0_3 *)(v4)));
    }
    return v1;
}
