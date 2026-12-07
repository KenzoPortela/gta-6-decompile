#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419082c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7de0.h"
#include "americas/src/sub_story/game/peds/peds_141700eb0.h"
#include "americas/src/sub_story/game/script/script_141700ee0.h"
#include "americas/src/sub_story/game/script/script_141f95550.h"
#include "americas/src/sub_story/game/script/script_141f956d0.h"
#include "americas/src/sub_story/game/script/script_141f95910.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/text/text_1458cbbe0.h"

int32_t sub_1419082c0(struct s_14266c180_0 *a1, struct s_1419082c0_1 *a2)
{
    uint64_t v1, v4, v13;
    struct s_1419082c0_32 *v2;
    uint32_t v3, v12, v15, v16, v19;
    uint128_t v5, v6;
    void *v7, *v9, *v17;
    int32_t v8, v10;
    struct s_1419082c0_33 *v11;
    struct s_1419082c0_34 *v14;
    uint8_t v18;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[40];
    uint8_t local_138[33];
    uint8_t local_108[48];
    uint8_t local_d8[136];

    if ((uint8_t)sub_145311e80(a2) == 0) {
        return 0;
    }
    v1 = sub_14266c180(a1);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_1419082c0_32 *)sub_141f95910(a1, (uint8_t)v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    local_170 = (uint64_t)a1;
    v2->f0x44_32 = v3;
    *(uint128_t *)v2 = *(uint128_t *)a2;
    v2->f0xd_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    v4 = a2->f0x30_64;
    local_178 = (uint64_t)v2;
    v2->f0x30_64 = v4;
    *(uint64_u *)&local_138[8] = 0;
    *(uint32_u *)&local_138[16] = 0;
    *(uint64_u *)&local_138[24] = 0xffffffffffffffff;
    *(uint8_t *)&local_138[32] = 0;
    *(ptr_u *)local_138 = (void *)&g_1466fe130;
    sub_141700eb0(((struct s_140e142f0_0 *)(local_108)));
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_d8[105] = 255;
    *(uint16_u *)&local_d8[120] = 0;
    *(uint32_u *)&local_d8[124] = 0;
    *(uint8_t *)&local_d8[128] = 255;
    *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[24] = 0xffffffffffffffff;
    *(ptr_u *)local_168 = (void *)&g_1466fe130;
    VCALL(local_138, 6)(local_138, local_168);
    v5 = *(uint128_u *)&local_168[8];
    *(uint128_u *)&local_138[17] = *(uint128_u *)&local_168[17];
    *(uint128_u *)&local_138[8] = v5;
    sub_141700ee0(((struct s_140e142f0_0 *)(local_108)));
    *(uint64_u *)&local_d8[20] = 0;
    *(uint32_u *)&local_d8[92] = 0;
    *(uint64_u *)&local_d8[96] = 0xbf80000000000000;
    *(uint16_u *)&local_d8[104] = 0xff00;
    *(uint64_u *)&local_d8[112] = 0;
    *(uint16_u *)&local_d8[120] = 0;
    *(uint32_u *)&local_d8[124] = 0;
    *(uint8_t *)&local_d8[128] = 255;
    *(uint32_u *)&local_d8[132] = 0;
    ((struct class_1466fe130 *)((struct class_1466fe130 *)local_168))->ctor_4();
    VCALL(local_138, 6)(local_138, local_168);
    v6 = *(uint128_u *)&local_168[8];
    *(uint128_u *)&local_138[17] = *(uint128_u *)&local_168[17];
    *(uint128_u *)&local_138[8] = v6;
    *(uint32_u *)&local_d8[96] = a2->f0x40_32;
    *(uint8_t *)&local_d8[104] = v1;
    sub_14220ecf0(&local_d8[105]);
    *(uint64_u *)&local_d8[112] = sub_1412b7de0();
    v7 = ((char *)((void *)a2)) + 72;
    *(uint16_u *)&local_d8[120] = a2->f0x44_16;
    if ((void *)local_d8 != v7) {
        v8 = a2->f0x5c_32;
        *(uint32_u *)&local_d8[20] = v8;
        if (v8 != 0) {
            memcpy(local_d8, v7, (int64_t)v8 << 2);
        }
    }
    v9 = ((char *)((void *)a2)) + 96;
    if ((void *)&local_d8[28] != v9) {
        v10 = a2->f0xa0_32;
        *(uint32_u *)&local_d8[92] = v10;
        if (v10 != 0) {
            memcpy(&local_d8[28], v9, (int64_t)v10 << 2);
        }
    }
    v11 = (struct s_1419082c0_33 *)local_178;
    *(uint32_u *)&local_d8[24] = a2->f0xa4_32;
    *(uint32_u *)&local_d8[132] = a2->f0xa8_32;
    v12 = a2->f0x28_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 != NULL) {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                v16 = v14->f0x30_32;
                if ((v15 & v16) == v16) {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 != NULL) {
                        sub_1458cbbe0(((struct s_140e142f0_0 *)(local_108)), ((struct s_14003d350_38 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32)));
                        goto L_b15;
                    }
                }
            }
        }
    }
    sub_144fa06a0(a2, local_168);
    sub_141f95550(((struct s_140e142f0_0 *)(local_108)), local_168, 0);
L_b15:
    v18 = (uint8_t)sub_14266c5c0(((void *)(local_170)), ((struct class_1466fe130 *)(local_138)), ((struct class_1466fe130 *)(local_168)));
    if (v18 == 0) {
        v19 = 4;
    } else {
        v11->f0x48_8 = v18;
        v19 = 3;
    }
    v11->f0x40_32 = v19;
    return v1;
}
