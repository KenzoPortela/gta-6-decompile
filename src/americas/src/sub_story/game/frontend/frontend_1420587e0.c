#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420587e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/task/ai_14576a520.h"

int8_t sub_1420587e0(uint32_t a1, void *a2)
{
    struct s_1420587e0_32 *v1;
    struct s_1420587e0_33 *v2;
    struct s_1420587e0_34 *v3;
    struct s_1420587e0_35 *v4;
    uint64_t v5;
    uint8_t v6;
    uint128_t local_18;

    v1 = (struct s_1420587e0_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420587e0_33 *)v1->f0x10c0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420587e0_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420587e0_35 *)sub_145069ef0(v3->f0x18_64);
    if (v4 != NULL) {
        if (v4->f0xd8_8 == 1) {
            local_18 = *(uint128_t *)a2;
            v5 = sub_14576a520(v4, &local_18, 0.0);
            v6 = 1;
            if ((uint8_t)v5 != 0) {
                return v6;
            }
        }
    }
    return 0;
}
