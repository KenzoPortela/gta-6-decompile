#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e53b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/peds/peds_1413042a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/system/system_141d684a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425ca010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/scene/scene_145cb4680.h"

void sub_1425e53b0(void)
{
    struct s_1425e53b0_32 *v1;
    uint16_t v2, v5, v8, v11, v14;
    uint64_t v3;
    v256_t v4;
    void *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16;
    uint8_t local_84[16];
    uint8_t local_74[24];
    uint8_t local_5c[68];

    *(uint8_t *)&g_14980fa30 = 1;
    v1 = (struct s_1425e53b0_32 *)sub_141adcc20("silhouettelayer", 0);
    *(ptr_u *)&g_14980fa38 = v1;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_14980fa40 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x86023e32);
    *(uint8_t *)&g_14980fa42 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x6475ff94);
    *(uint8_t *)&g_14980fa41 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xe5eaa1b3);
    *(uint8_t *)&g_14980fa43 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x5f691cf9);
    *(uint64_u *)local_74 = 0x101ffff01040101;
    *(uint64_u *)&local_74[14] = 0;
    *(uint16_u *)&local_74[22] = 257;
    *(uint32_u *)&local_74[8] = 0x1010801;
    *(uint16_u *)&local_74[12] = 2049;
    *(uint16_u *)&g_14980fa9e = (uint16_t)sub_1411bc610(local_74);
    *(uint8_t *)&local_74[8] = 3;
    *(uint8_t *)&local_74[12] = 3;
    *(uint8_t *)&local_74[2] = 7;
    *(uint16_u *)&g_14980fa9c = (uint16_t)sub_1411bc610(local_74);
    *(uint16_u *)local_84 = 771;
    *(uint64_u *)&local_84[3] = 0;
    *(uint8_t *)&local_84[11] = 0;
    *(uint32_u *)&local_84[12] = 257;
    *(uint8_t *)&local_84[2] = 0;
    v3 = sub_1411bc650(local_84);
    v4 = *(v256_t *)&g_14615fa40;
    *(uint8_t *)&g_14980faa0 = v3;
    *(uint8_t *)&local_5c[4] = 0;
    *(uint32_u *)local_5c = 0;
    *(uint64_u *)&local_5c[37] = 0xf010102010102;
    *(uint64_u *)&local_5c[45] = 0xf010102010102;
    *(uint64_u *)&local_5c[53] = 0xf010102010102;
    *(uint32_u *)&local_5c[61] = 0x2010102;
    *(uint16_u *)&local_5c[65] = 257;
    *(uint8_t *)&local_5c[67] = 15;
    *(v256_u *)&local_5c[5] = v4;
    *(uint16_u *)&g_14980faa2 = (uint16_t)sub_141819250(local_5c);
    if (*(uint16_u *)&g_14980fa62 <= 511) {
        v5 = *(uint16_u *)&g_14980fa60;
        v6 = *(ptr_u *)&g_14980fa58;
        v7 = (void *)sub_144d9c140(8, 4096);
        memcpy(v7, v6, (uint32_t)v5 << 3);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint16_u *)&g_14980fa62 = 512;
        *(ptr_u *)&g_14980fa58 = v7;
    }
    if (*(uint16_u *)&g_14980fa82 <= 511) {
        v8 = *(uint16_u *)&g_14980fa80;
        v9 = *(ptr_u *)&g_14980fa78;
        v10 = (void *)sub_144d9c140(4, 2048);
        memcpy(v10, v9, (uint32_t)v8 << 2);
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        *(uint16_u *)&g_14980fa82 = 512;
        *(ptr_u *)&g_14980fa78 = v10;
    }
    if (*(uint16_u *)&g_14980fa72 <= 511) {
        v11 = *(uint16_u *)&g_14980fa70;
        v12 = *(ptr_u *)&g_14980fa68;
        v13 = (void *)sub_144d9c140(8, 4096);
        memcpy(v13, v12, (uint32_t)v11 << 3);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        *(uint16_u *)&g_14980fa72 = 512;
        *(ptr_u *)&g_14980fa68 = v13;
    }
    if (*(uint16_u *)&g_14980fa92 <= 511) {
        v14 = *(uint16_u *)&g_14980fa90;
        v15 = *(ptr_u *)&g_14980fa88;
        v16 = (void *)sub_144d9c140(4, 2048);
        memcpy(v16, v15, (uint32_t)v14 << 2);
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
        *(uint16_u *)&g_14980fa92 = 512;
        *(ptr_u *)&g_14980fa88 = v16;
    }
    sub_1425e56a0();
    sub_145cb4680(); return;
}

void sub_1425e56a0(void)
{
    *(uint8_t *)&g_1476514f0 = 1;
    return;
}
