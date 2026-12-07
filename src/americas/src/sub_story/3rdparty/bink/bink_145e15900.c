#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15900.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

void *sub_145e15900(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_58[28];
    uint128_t local_28;

    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    if ((uint8_t)sub_145124d40(0, 0xffffffff, a2, local_58) != 0) {
        v1 = *(uint64_u *)&local_58[8];
        if (v1 == 0) {
            return a2;
        }
    } else {
        local_28 = *(uint128_t *)a1;
        v2 = sub_140260c70(&local_28, a2, local_58);
        v1 = *(uint64_u *)&local_58[8];
        if (((uint8_t)v2 & (v1 != 0)) == 0) {
            return a2;
        }
    }
    a2 = (void *)v1;
    return a2;
}
