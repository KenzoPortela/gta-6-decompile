#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c27aa0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141c27a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145884070.h"

int8_t sub_141c27aa0(struct s_141c27aa0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v4, v6, v8, v9, v10, v11, v12, v13, v17, v18, v21, v23;
    uint32_t v2, v7, v15, v16, v19, v20;
    v256_t v5;
    void *v14;
    uint8_t v22;
    uint32_t local_508;
    uint32_t local_500;
    uint8_t local_4f8[8];
    uint8_t local_4e8[43];
    uint8_t local_4b8[12];
    uint8_t local_4a8[128];
    uint8_t local_428[1024];

    v1 = a2;
    if (a2 + 1 > 4) {
        v2 = a1->f0x110_32;
        v3 = VCALL(a1, 7)(a1);
        v4 = VCALL(a1, 8)(a1);
        *(uint32_u *)local_4f8 = a2;
        local_500 = v2;
        local_508 = v3;
        sub_1402675a0(v4, 4, __noarg, 94, 0xcdb3e804, 563);
        sub_1457d1ec0(&g_146c31cb0, 1, 94, 0x44ccdfa3);
    } else {
        a1->f0x2768_32 = a2;
        sub_141c27a60(local_4e8);
        if (a4 != NULL) {
            v5 = *(v256_u *)a4;
            *(v256_u *)&local_4e8[11] = *(v256_u *)(a4 + 11);
            *(v256_u *)local_4e8 = v5;
            sub_145884070(local_4b8, a4 + 48);
        }
        if (*(uint64_u *)local_4e8 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 29))(a1)   != 0) {
                VCALL(a1, 21)(a1, local_428, 1024);
                if ((uint8_t)sub_144f136c0(local_428) != 0) {
                    v6 = VCALL(a1, 22)(a1, local_4a8);
                    v7 = a1->f0x110_32;
                    v8 = VCALL(a1, 7)(a1);
                    v9 = VCALL(a1, 8)(a1);
                    *(uint64_u *)local_4f8 = v6;
                    local_500 = v7;
                    local_508 = v8;
                    sub_1402675a0(v9, 4, __noarg, 110, 0xf1eb017a, 2099);
                    v10 = (uint64_t)&g_146c31cb0;
                    v11 = 1;
                    v12 = 110;
                    v13 = 0x9df034c0;
                    goto L_b18;
                }
                v14 = (void *)a1 + 8512;
                if ((uint8_t)sub_143da4cf0(v14, v1, local_428, ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 23))(a1))   == 0) {
                    v15 = a1->f0x110_32;
                    v16 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
                    v17 = VCALL(a1, 8)(a1);
                    local_500 = v15;
                    local_508 = v16;
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v17, 4, __noarg, 112, 0xc8a49cbd, 51,   &v18);
                    goto L_b19;
                }
                *(ptr_u *)local_4e8 = v14;
            }
        }
        v18 = sub_143da4fb0(a1, a3, local_4e8);
        if ((uint8_t)v18 == 0) {
            v19 = a1->f0x110_32;
            v20 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
            v21 = VCALL(a1, 8)(a1);
            local_500 = v19;
            local_508 = v20;
            sub_1402675a0(v21, 4, __noarg, 119, 0x8a2df3e7, 51);
            v10 = (uint64_t)&g_146c31cb0;
            v11 = 1;
            v12 = 119;
            v13 = 0x80109143;
        L_b18:
            ((uint64_t (*)(FD_ANYARGS))sub_1457d1ec0)(v10, v11, v12, v13,   &v18);
        L_b19:
            v22 = 0;
        } else {
            v22 = 1;
        }
        if (*(uint16_u *)&local_4b8[10] != 0) {
            v23 = *(uint64_u *)local_4b8;
            if (v23 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23,   &v18);
            }
        }
        if (v22 != 0) {
            return 1;
        }
    }
    return 0;
}
