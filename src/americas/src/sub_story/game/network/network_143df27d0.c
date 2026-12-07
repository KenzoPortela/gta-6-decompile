#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df27d0.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143df27d0(uint64_t a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = *(uint32_u *)&g_1498c4894;
    if (v1 != *(uint32_u *)&g_1498c4890) {
        v2 = v1;
        v3 = *(ptr_u *)&g_1498c4898;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 6) {
            v5 = v1;
            v3 = (void *)&g_1498c48a0;
        } else {
            v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
            v5 = *(uint32_u *)&g_1498c4894;
        }
        if (v5 != 0) {
            memcpy(v3, *(uint64_u *)&g_1498c4898, (uint64_t)v5 << 3);
        }
        v6 = *(uint64_u *)&g_1498c4898;
        if (((v6 == 0) | (v6 == (uint64_t)&g_1498c48a0)) == 0) {
            sub_144d9c130(v6);
        }
        *(ptr_u *)&g_1498c4898 = v3;
        *(uint32_u *)&g_1498c4890 = v4;
        v2 = *(uint32_u *)&g_1498c4894;
    }
    *(uint32_u *)&g_1498c4894 = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    return *(uint32_u *)&g_1498c4894 - 1;
}
