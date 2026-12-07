#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142944fe0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"

int32_t class_1461a4b20__vf10(uint64_t a1, int32_t a2, void *a3)
{
    uint32_t v1, v2, v4;
    struct s_142944fe0_32 *v3;
    struct s_142944fe0_33 *v5, *v6;
    void *v7;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    if (a2 == 0) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_142f6a7c0(&local_2c, (uint32_t)a2, &local_30, 0);
        v2 = local_2c;
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_142944fe0_32 *)sub_142f04fe0(v2);
        v4 = *(uint32_u *)(v3->f0x50_64 + ((uint64_t)local_30 << 6) + 36);
        v5 = (struct s_142944fe0_33 *)sub_140655950(v4);
        if (v5 == NULL) {
            v6 = v5;
        } else {
            local_28 = *(uint128_t *)a3;
            v7 = (void *)v5->f0x18_64;
            if (v7 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct s_142944fe0_33 *)VCALL(v7, 8)(v7, &local_28);
            }
        }
        v1 = ((uint64_t)v5 & 0xffffffffffffff00) | ((v5 != NULL) & (uint8_t)(uint64_t)v6);
    }
    return v1;
}
