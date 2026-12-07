#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3c730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd2360.h"
#include "americas/src/sub_story/game/scene/scene_141dd2480.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3ba70.h"
#include "americas/src/sub_story/game/scene/scene_145bd85d0.h"
#include "americas/src/sub_story/game/scene/scene_145bd86d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab660.h"

void sub_141e3c730(struct class_1466e56c0 *a1, uint32_t a2, struct s_142463040_1 *a3, struct s_141dd2480_2 *a4)
{
    uint32_t v1, v8, v11, v13, v18;
    uint64_t v2, v3, v4, v6, v7, v10, v14, v15, v16, v17, v20, v21;
    void *v5;
    struct s_145bd86d0_0 *v9;
    struct s_141e3c730_32 *v12;
    struct s_145bd86d0_0 *v19;
    uint64_t local_a00;
    uint8_t local_9f8[16];
    uint8_t local_9e8[95];
    uint8_t local_980[80];
    uint8_t local_928[504];
    uint8_t local_730[80];
    uint8_t local_4e0[88];
    uint8_t local_488[504];
    uint8_t local_290[80];

    *(uint128_t *)local_9f8 = 0;
    sub_145cab660(a3, ((struct s_140058f30_0 *)(local_9f8)));
    v1 = *(uint32_u *)&local_9f8[4];
    if (v1 != 0) {
        sub_142467300(a1, a2, v1 + 1);
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_980))->ctor_3(a2, 0, a3, ((uint64_t)(a4)));
        v2 = *(uint64_u *)&g_14ab7ef38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v3;
        v4 = (uint32_t)v3 & 0x7fffffff;
        v5 = ((char *)((void *)a1)) + 560;
        *(uint32_u *)&local_980[76] = v4 + (uint32_t)((v4 * 0x28db9c69) >> 38) * 0xfffffe6f + 400;
        local_a00 = (uint64_t)v5;
        sub_145bd86d0(((struct s_140003fc0_0 *)(v5)), ((struct class_1466e56c0 *)(local_980)));
        sub_141dd2360(((struct class_1466e56b8 *)(local_290)), a2, ((struct s_1400095e0_32 *)(local_928)), a3, ((uint64_t)(a4)));
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_290))) != 0) {
            v6 = *(uint64_u *)&g_14ab7ef38;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v7;
            v8 = (uint32_t)v7 & 0x7fffffff;
            v9 = (struct s_145bd86d0_0 *)local_a00;
            *(uint32_u *)&local_290[76] = v8 + (uint64_t)(v8 / 201 * 0xffffff37) + 200;
            sub_145bd86d0(v9, ((struct class_1466e56c0 *)(local_290)));
        }
        sub_1424671b0(a2, a3, a1);
        if (*(uint32_u *)&local_9f8[4] != 0) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)&local_9f8[8] + (v10 << 3))));
                if ((((void *)v12 == a3) | (v12 == NULL)) != 0) goto continue_b6;
                v13 = v11 + 1;
                v14 = ((uint64_t)(sub_144f68b80(v12->f0x9c_32)));
                if (v14 != 0) {
                    v15 = v14 + 0x5710;
                } else {
                    *(v256_u *)&local_9e8[56] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_9e8[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_9e8 = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_9e8[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    *(uint16_u *)&local_9e8[92] = 0;
                    *(uint8_t *)&local_9e8[94] = 0;
                    sub_144fd5630(((struct s_140128cb0_0 *)(local_9e8)), v12, 0, 1, 1);
                    v15 = (uint64_t)local_9e8;
                }
                ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_4e0))->ctor_3(a2, v13, v12, v15);
                sub_145bd86d0(((struct s_140003fc0_0 *)(local_a00)), ((struct class_1466e56c0 *)(local_4e0)));
                sub_141dd2360(((struct class_1466e56b8 *)(local_730)), a2, ((struct s_1400095e0_32 *)(local_488)), v12, v15);
                if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_730))) != 0) {
                    v16 = *(uint64_u *)&g_14ab7ef38;
                    v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v17;
                    v18 = (uint32_t)v17 & 0x7fffffff;
                    v19 = (struct s_145bd86d0_0 *)local_a00;
                    *(uint32_u *)&local_730[76] = v18 + (uint64_t)(v18 / 201 * 0xffffff37) + 200;
                    sub_145bd86d0(v19, ((struct class_1466e56c0 *)(local_730)));
                }
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_730))->dtor();
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4e0))->dtor();
                v11 = v13;
            continue_b6:
                v10 = v10 + 1;
            } while (v10 < *(uint32_u *)&local_9f8[4]);
        }
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_290))->dtor();
        v20 = (uint64_t)local_980;
    } else {
        sub_145bd85d0(((struct class_1466e56c0 *)(local_980)), a2, a3, a4);
        sub_1424671b0(a2, a3, ((struct class_1466e56c0 *)(local_980)));
        sub_145b3ba70(a1, a2, ((struct class_1466e56c0 *)(local_980)));
        v20 = (uint64_t)local_980;
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v20))->dtor();
    *(uint32_u *)&local_9f8[4] = 0;
    v21 = *(uint64_u *)&local_9f8[8];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    return;
}
