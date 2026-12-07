#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444f8d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb8b20.h"

int32_t sub_1444f8d40(uint32_t a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5)
{
    struct s_1444f8d40_32 *v1;
    uint64_t v2;
    uint8_t v3;
    void *v4;
    uint128_t v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1444f8d40_32 *)sub_144f1f810(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a5;
        v4 = (void *)v1->f0x18_64;
        if (v4 != NULL) {
            VCALL(v4, 4)(v4, &local_58);
            v5 = local_58;
        } else {
            local_58 = 0;
            v5 = 0;
        }
        local_48 = v_fsub32x4(*(uint128_t *)a3, v5);
        v2 = sub_145bb8b70(a1, a2, v1, &local_48, a4, v3);
    }
    return v2;
}
