#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de88b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a205c0.h"
#include "americas/src/sub_story/game/network/network_141d64cf0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/network_145885f00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a3b0.h"

void sub_141de88b0(void)
{
    struct s_141de88b0_32 *v1;
    uint32_t v2, v4, v9, v11, v16, v18;
    uint64_t v3, v7, v10, v14, v17, v21;
    struct s_141de88b0_33 *v5;
    void *v6, *v13, *v20;
    struct s_141de88b0_34 *v8;
    struct s_141de88b0_35 *v12;
    struct s_141de88b0_36 *v15;
    struct s_141de88b0_37 *v19;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145271bd0(&g_1475a1320, 0x15c936dc);
    sub_145271bd0(&g_1475a1278, 0x4e4227ed);
    sub_145271bd0(&g_1475a12e8, 0xdbc5e867);
    sub_145271bd0(&g_1475a12b0, 0x4765353d);
    sub_145271bd0(&g_1475a1400, 0x330fd829);
    sub_145271bd0(&g_1475a1358, 0xf9d4c8c4);
    sub_145271bd0(&g_1475a13c8, 0xdb7cbe83);
    sub_145271bd0(&g_1475a1390, 0x5aaf7be7);
    sub_140e12db0(&g_1475a1254, 0x4cf1fa49, 1500.0f);
    sub_140e12db0(&g_1475a1264, 0x26920581, 10.0f);
    sub_14132ad80(&g_1475a1438, 0xd0e7eae7);
    sub_142a9e610(&g_1475a1450, 0xa8af396f);
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000280;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 640) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 != -1) {
        sub_145885f00(&g_1475a10a8, v5, 0);
    }
    v8 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000281;
    v9 = v8->f0x4_32 + 1;
    v10 = 0xffffffffffffff40;
    for (;;) {
        v11 = v9 - 1;
        if (v9 == 1) {
            v12 = (void *)v8 + 96;
            break;
        }
        v13 = (void *)v8->f0x8_64;
        v14 = v10 + 192;
        if (*(uint32_u *)(v13 + v10 + 336) == 641) {
            v12 = v13 + v14;
            break;
        }
        v9 = v11;
        v10 = v14;
    }
    sub_1403c9020(local_58);
    if (v12->f0x94_32 != -1) {
        sub_145885f00(&g_1475a0f00, v12, 1);
    }
    v15 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000283;
    v16 = v15->f0x4_32 + 1;
    v17 = 0xffffffffffffff40;
    for (;;) {
        v18 = v16 - 1;
        if (v16 == 1) {
            v19 = (void *)v15 + 96;
            break;
        }
        v20 = (void *)v15->f0x8_64;
        v21 = v17 + 192;
        if (*(uint32_u *)(v20 + v17 + 336) == 643) {
            v19 = v20 + v21;
            break;
        }
        v16 = v18;
        v17 = v21;
    }
    sub_1403c9020(local_58);
    if (v19->f0x94_32 != -1) {
        sub_145b3a3b0(v19);
    }
    *(uint64_u *)&g_1475a1620 = *(uint64_u *)&g_1475a1628;
    return;
}
