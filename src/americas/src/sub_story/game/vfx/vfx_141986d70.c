#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141986d70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_140b99630.h"

void *sub_141986d70(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = *(uint32_u *)&g_147661188;
    local_38 = a1;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147661190;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 8464;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (uint64_t)v12 * 528) != a1) goto continue_141986de3;
                if ((v12 | (v6 << 4)) == -1) {
                    return NULL;
                }
                sub_140b99630(local_30, &local_38);
                v13 = *(uint32_u *)&local_30[12];
                return (void *)(((uint64_t)a2 << 7) + ((uint64_t)(v13 >> 4) * 8464 + *(uint64_u *)local_30 + (uint64_t)(v13 & 0xf) * 528) + 24);
            continue_141986de3:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}
