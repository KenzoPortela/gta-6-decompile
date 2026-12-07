#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc3a60.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/system/system_141e81850.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"

void *sub_145dc3a60(uint32_t a1)
{
    uint32_t v1, v2, v4, v7, v10;
    void *v3, *v6;
    uint64_t v5;
    uint8_t v8, v9, v11;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_48[32];

    v1 = *(uint32_u *)&g_1498f7818;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        return NULL;
    }
    local_5c = v2;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_145434ae0(local_48, &local_5c, 4);
    sub_140985590(local_48, &local_58);
    v3 = *(ptr_u *)&g_1498f7820;
    v4 = v1 - 1;
    v5 = local_58 & v4;
    v6 = v3 + v5 * 24;
    v7 = *(uint32_u *)v6;
    v8 = (uint16_t)v7 != 0xffff;
    v9 = v8;
    if (((v7 != a1) & v8) == 1) {
        for (;;) {
            v5 = ((uint32_t)((v5 * 24 + 24) >> 3) * 0xaaaaaaab) & v4;
            v6 = v3 + v5 * 24;
            v10 = *(uint32_u *)v6;
            v11 = (uint16_t)v10 != 0xffff;
            v9 = v11;
            if ((v11 & (v10 != a1)) == 0) {
                if (v9 == 0) {
                    v6 = NULL;
                }
                return v6;
            }
        }
    }
    if (v9 != 0) {
        return v6;
    }
    return NULL;
}
