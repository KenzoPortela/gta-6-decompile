#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ebd050.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_141cd30a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_145a26ac0.h"
#include "americas/src/sub_story/game/network/network_145eff770.h"
#include "americas/src/sub_story/game/network/network_145eff7b0.h"

int32_t sub_143ebd050(struct s_143ebd050_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_143ebd050_32 *v1;
    uint16_t v2, v14;
    bool v3;
    void *v4, *v5, *v8;
    uint64_t v6, v9, v10, v16;
    uint32_t v7, v11, v12, v15, v17;
    uint8_t v13;
    uint8_t local_348[48];
    uint64_t local_318;
    uint8_t local_310[29];
    uint64_t local_2f0;
    uint8_t local_2e8[256];
    uint8_t local_1e8[256];
    uint8_t local_e8[16];
    uint8_t local_d8[18];
    uint8_t local_c6[134];

    v1 = (struct s_143ebd050_32 *)a10;
    *(uint32_u *)&local_348[44] = a2;
    local_318 = (uint64_t)a3;
    sub_140004b40(&g_1498f8968);
    v2 = a1->f0x1250_16;
    v3 = v1 == NULL;
    if (v3) {
        if (v2 == 0) goto L_143ebd109;
    } else {
        if (v2 == 0) goto L_143ebd109;
        if (v1->f0x0_32 != 0) {
            v4 = (void *)a1->f0x1248_64;
            v5 = v4 + 552;
            v6 = 0;
            for (;;) {
                if ((uint8_t)sub_145eff7b0(v1, v5) != 0) {
                    v7 = *(uint32_u *)(v4 + v6 * 720);
                    sub_144d9dab0(&g_1498f8968);
                    return v7;
                }
                v6 = v6 + 1;
                if (v2 == v6) goto L_143ebd109;
                v5 = v5 + 720;
            }
        }
    }
    v8 = (void *)a1->f0x1248_64;
    v9 = v2;
    do {
        if (*(uint32_u *)(v8 + 552) != 0) goto continue_143ebd0fd;
        if ((uint32_t)strcmp(a3, v8 + 40) == 0) {
            v7 = *(uint32_u *)v8;
            sub_144d9dab0(&g_1498f8968);
            return v7;
        }
    continue_143ebd0fd:
        v8 = v8 + 720;
        v9 = v9 - 1;
    } while (v9 != 0);
L_143ebd109:
    v10 = a9;
    *(uint32_u *)local_310 = 0xffffffff;
    *(uint128_u *)&local_310[8] = 0;
    *(uint32_u *)&local_310[24] = 0;
    *(uint8_t *)&local_310[28] = 255;
    memset(&local_2f0, 0, 520);
    sub_141cd3350(local_e8);
    sub_144dac8f0(local_2e8, &local_318, 256);
    sub_144dac8f0(local_1e8, &a8, 256);
    v11 = a6;
    v12 = a5;
    v13 = a7;
    *(uint64_u *)&local_310[8] = a4;
    *(uint32_u *)&local_310[24] = v11;
    *(uint32_u *)&local_310[16] = v12;
    *(uint8_t *)&local_310[28] = v13;
    local_2f0 = v10;
    if (!v3) {
        *(uint32_u *)local_e8 = v1->f0x0_32;
        *(uint8_t *)&local_e8[8] = v1->f0x8_8;
        *(uint32_u *)&local_e8[12] = v1->f0xc_32;
        sub_14047eb00(local_d8, (void *)v1 + 16);
        v14 = v1->f0x20_16;
        v15 = v14 < 127 ? (uint32_t)v14 : 127;
        memcpy(local_c6, (void *)v1 + 34, v15);
        *(uint8_t *)(local_348 + v15 + 642) = 0;
        *(uint16_u *)&local_d8[16] = v15;
    }
    v16 = sub_145eff770(a1);
    v17 = *(uint32_u *)&local_348[44];
    *(uint32_u *)local_310 = v16;
    *(uint32_u *)&local_310[20] = v17;
    sub_145a26ac0((void *)a1 + 4680, local_310);
    v7 = *(uint32_u *)local_310;
    sub_1403c9020(local_d8);
    sub_144d9dab0(&g_1498f8968);
    return v7;
}
