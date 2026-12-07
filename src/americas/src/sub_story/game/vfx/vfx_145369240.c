#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145369240.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/peds/peds_140672ce0.h"
#include "americas/src/sub_story/game/task/ai_14068f130.h"
#include "americas/src/sub_story/game/task/ai_140690560.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void *sub_145369240(struct s_145369240_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v12;
    struct s_145369240_34 *v4;
    uint8_t v5;
    uint32_t v6, v8, v9, v11, v13;
    void *v7, *v14;
    struct s_145369240_35 *v10;
    uint32_t local_34;

    v1 = a1->f0x70_16;
    v2 = (uint64_t)v1 + 8;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v4 = *(ptr_u *)v3;
    if (((a2 == 0) | (v1 > 8184)) == 0) {
        v5 = v4->f0xc8_8 ^ 1;
    } else {
        v5 = 0;
    }
    v6 = (uint32_t)a1->f0x8_64 & 7;
    v7 = (void *)sub_14068f130(v4, a1, v2, (uint8_t)((uint64_t)1 << (a1->f0x72_8 & 0x3f)), 8, v6 != 1, v5, v6 == 6);
    if (a2 != 0) {
        sub_144f61f00(&local_34);
        v8 = local_34;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = (struct s_145369240_35 *)sub_144f61f30(v8);
            if (v10 == NULL) {
                v9 = v8;
            } else {
                v11 = local_34;
                if (v10->f0x344_8 == 7) {
                    v9 = v11;
                } else {
                    v12 = sub_144f61f30(v11) + 832;
                    v13 = atomic_add32(v12, 1);
                    v9 = v11;
                }
            }
        }
        v14 = (void *)(*(uint64_u *)v3 + 6400);
        sub_140690560(v14, v7, a2, sub_144f61f30(v9));
    }
    if (v7 != NULL) {
        sub_144debac0(v7, a1);
    }
    return v7;
}
