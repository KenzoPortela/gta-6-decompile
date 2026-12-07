#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_14086c990.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456f42f0.h"

void sub_1413b3310(struct s_1413b3310_0 *a1, struct s_14086c990_2 *a2)
{
    uint128_t v1, v3, v4;
    uint64_t v2, v9, v10, v13, v16, v17;
    struct s_140740520_0 *v5;
    struct s_1413b3310_33 *v6;
    struct s_1413b3310_34 *v7;
    uint8_t v8;
    uint32_t v11, v12;
    void *v14, *v15;
    uint8_t local_2158[24];
    uint8_t local_2140[16];
    uint8_t local_2128[208];
    uint8_t local_2058[8192];

    __chkstk();
    v1 = *(uint128_t *)a1;
    v2 = *(uint64_u *)&g_14abbf348;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = a1->f0x10_32;
    *(uint32_u *)&local_2128[128] = 0;
    *(uint128_t *)local_2128 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    *(uint128_t *)&local_2128[16] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint64_u *)&local_2128[144] = 0x20020c0;
    *(uint64_u *)&local_2128[152] = 0;
    *(uint64_u *)&local_2128[160] = 0xffffffffffffffff;
    *(uint8_t *)&local_2128[168] = 6;
    *(uint32_u *)&local_2128[172] = 0;
    *(uint16_u *)&local_2128[176] = 1;
    *(ptr_u *)&local_2128[200] = local_2058;
    *(uint64_u *)&local_2128[192] = 1024;
    sub_1453b1680(local_2140, v2, local_2128);
    v5 = *(ptr_u *)&local_2140[8];
    v6 = (struct s_1413b3310_33 *)sub_1453b1570(*(uint64_u *)(*(uint64_u *)local_2140 + 0x141a8), v5);
    if (v6 != NULL) {
        *(ptr_u *)&local_2158[16] = (void *)a1 + 24;
        do {
            if ((v6->f0x154_8 & 1) == 0) goto continue_b15;
            v7 = (struct s_1413b3310_34 *)v6->f0x48_64;
            if (v7 == NULL) goto continue_b15;
            v8 = v7->f0x30_8;
            if (v8 == 2 || v8 == 4) {
                v9 = sub_144dc3fe0(v7->f0x9c_32);
                if (v9 == 0 || *(uint8_t *)(v9 + 473) != 1 || *(uint8_t *)(v9 + 112) != 1) goto continue_b15;
                *(uint128_t *)local_2158 = 0;
                if ((uint8_t)sub_1413b3550(v7, a2, local_2158) != 0) {
                    if (*(uint32_u *)&local_2158[4] != 0) {
                        v10 = 0;
                        do {
                            v11 = *(uint32_u *)(*(uint64_u *)&local_2158[8] + (v10 << 2));
                            v12 = a1->f0x1c_32;
                            if (v12 == a1->f0x18_32) {
                                sub_1456f42f0(*(uint64_u *)&local_2158[16], (v12 > 1 ? v12 >> 1 : 1) + v12);
                                v13 = a1->f0x1c_32;
                            } else {
                                v13 = v12;
                            }
                            v14 = (void *)a1->f0x20_64;
                            v10 = v10 + 1;
                            a1->f0x1c_32 = v13 + 1;
                            v15 = v14 + ((uint64_t)(uint32_t)v13 << 4);
                            *(ptr_u *)v15 = v7;
                            *(uint32_u *)(v15 + 8) = v11;
                        } while (v10 < *(uint32_u *)&local_2158[4]);
                    }
                }
                *(uint32_u *)&local_2158[4] = 0;
                v16 = *(uint64_u *)&local_2158[8];
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
        continue_b15:
            v6 = (struct s_1413b3310_33 *)sub_140740520(v5);
        } while (v6 != NULL);
    }
    sub_140740bc0(local_2140);
    *(uint32_u *)&local_2128[196] = 0;
    v17 = *(uint64_u *)&local_2128[200];
    if ((uint64_t)local_2058 != v17 && v17 != 0) {
        sub_144d9c130(v17);
    }
    return;
}
