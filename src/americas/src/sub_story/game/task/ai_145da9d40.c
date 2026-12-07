#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da9d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"

int32_t sub_145da9d40(void *a1)
{
    uint64_t v1;
    struct s_145da9d40_32 *v2;
    uint32_t v3;
    void *v4;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    local_48 = *(uint64_u *)a1;
    v1 = sub_145104670(&local_48);
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    v2 = (struct s_145da9d40_32 *)sub_144f0eb80((uint32_t)v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    local_38 = *(uint128_t *)a1;
    v3 = (uint32_t)sub_144e9b6c0(v2, &local_38, local_28, 1.5f);
    if (v3 != 0xffff) {
        v4 = *(ptr_u *)(*(uint64_u *)(v2->f0x98_64 + 16) + ((v3 / 372) << 4));
        if (v4 != NULL) {
            if ((*(uint8_t *)(v4 + (uint64_t)(v3 % 372) * 44 + 25) & 4) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
