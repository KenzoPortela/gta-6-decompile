#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142617c40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3420.h"

uint64_t sub_142617c40(uint32_t a1, uint32_t a2)
{
    void *v1, *v9, *v16;
    uint32_t v2, v3, v4, v10, v12, v13, v14, v18;
    uint64_t v5, v6, v7, v8, v15, v17;
    bool v11;
    uint32_t local_34;
    uint8_t local_30[17];

    sub_140004b40(&g_147663cc0);
    v1 = *(ptr_u *)&g_147663c60;
    v2 = *(uint32_u *)&g_147663c58 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 9;
    v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v6 != v5) {
        v7 = v5 + 16;
        v8 = v6 + 16;
        for (;;) {
            v9 = v1 + v8;
            if (*(uint32_u *)(v9 + 4) == a1) break;
            if (v3 == v2) {
                v10 = v2;
                goto continue_b17;
            }
            v10 = v3 + 1;
            for (;;) {
                v11 = v10 == v2;
                if (v10 >= v2) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) goto continue_b17;
                v10 = v10 + 1;
            }
            v10 = v2;
        continue_b17:
            v8 = (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 16;
            if (v8 == v7) goto L_b22;
            v3 = v10;
        }
        v12 = *(uint32_u *)v9;
        if (v12 != 0) {
            local_34 = v12;
            ((void (*)(FD_ANYARGS))sub_1454d3420)(&g_147663c58, local_30, &local_34, 0);
            v13 = *(uint32_u *)&local_30[12];
            if (*(uint8_t *)&local_30[16] == 0) {
                v14 = v13;
                v15 = v14 >> 4;
                v16 = *(ptr_u *)local_30;
                v17 = v14 & 0xf;
                *(uint32_u *)(v16 + v15 * 144 + (v17 << 3) + 20) = a2;
                return sub_144d9dab0(&g_147663cc0);
            }
            v16 = *(ptr_u *)local_30;
            v17 = v13 & 0xf;
            v15 = v13 >> 4;
            *(uint32_u *)(v16 + v15 * 144 + (v17 << 3) + 16) = v12;
            *(uint32_u *)(v16 + v15 * 144 + (v17 << 3) + 20) = a2;
            return sub_144d9dab0(&g_147663cc0);
        }
    }
L_b22:
    local_34 = a1;
    sub_1454d3420(&g_147663c58, local_30, &local_34);
    v18 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v14 = v18;
        v15 = v14 >> 4;
        v16 = *(ptr_u *)local_30;
        v17 = v14 & 0xf;
        *(uint32_u *)(v16 + v15 * 144 + (v17 << 3) + 20) = a2;
        return sub_144d9dab0(&g_147663cc0);
    }
    v16 = *(ptr_u *)local_30;
    v17 = v18 & 0xf;
    v15 = v18 >> 4;
    *(uint32_u *)(v16 + v15 * 144 + (v17 << 3) + 16) = a1;
    *(uint32_u *)(v16 + v15 * 144 + (v17 << 3) + 20) = a2;
    return sub_144d9dab0(&g_147663cc0);
}
