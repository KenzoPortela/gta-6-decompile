#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1417b9140.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b9280.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t class_1463a3610::vf4(struct s_1404bed30_32 *a2)
{
    void *v1, *v9;
    uint64_t v2;
    uint8_t v3, v4, v8;
    uint128_t v5, v11, v13, v14;
    struct s_1417b9140_32 *v6;
    uint32_t v7;
    float v10, v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a2->f0xc8_64;
    if (v1 != NULL) {
        if (this->f0x14_32 == 0) {
            v2 = ((uint64_t)(sub_1404e2c40(*(uint32_u *)*(uint64_u *)v1)));
            if (v2 == 0) {
                v3 = 1;
                v4 = 0;
                return v3 & v4;
            }
            local_58 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_58, &local_78);
            v5 = local_78;
        } else {
            v6 = ((struct s_140163360_0 *)(*(ptr_u *)v1));
            local_48 = 0;
            sub_1417b9280(v6, &local_78, ((char *)((void *)this)) + 20, &local_48);
            v5 = local_78;
            v7 = movemask32x4(v_fcmp_oeq32x4(v5, 0));
            v8 = ~(uint8_t)v7;
            if ((v8 & 7) == 0) {
                v2 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
                v3 = 1;
                v4 = 0;
                return v3 & v4;
            }
        }
        v9 = *(ptr_u *)&g_14ab56e38;
        if (v9 == NULL) {
            v3 = 0;
            v4 = 0;
            return v3 & v4;
        }
        v10 = this->f0x10_f32;
        local_68 = *(uint128_t *)(((char *)(v9)) + 112);
        sub_144dc3790(&local_68, &local_78);
        v11 = v_fsub32x4(local_78, v5);
        if (this->f0x18_8 != 0) {
            v11 = v_shuffle32x4(v11, 0, 4, 1, 2, 3);
        }
        if (this->f0x19_8 != 0) {
            v11 = v_shuffle32x4(v11, 0, 0, 5, 2, 3);
        }
        v12 = v10 * v10;
        if (this->f0x1a_8 != 0) {
            v11 = v_shuffle32x4(v11, 0, 0, 1, 6, 3);
        }
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            v3 = 1;
            v4 = 1;
            return v3 & v4;
        }
        v3 = 0;
        v4 = 0;
        return v3 & v4;
    }
    return 0;
}
