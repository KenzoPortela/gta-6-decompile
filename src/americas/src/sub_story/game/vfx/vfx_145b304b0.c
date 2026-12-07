#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145b304b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5460.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5580.h"
#include "americas/src/sub_story/game/text/text_140dcd300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_1425abee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145171a20.h"

int32_t sub_145b304b0(uint32_t a1)
{
    return sub_145b304c0(a1);
}

int32_t sub_145b304c0(uint32_t a1)
{
    bool v1;
    uint64_t v2, v7, v9, v13, v16, v17, v18, v19, v20;
    struct s_145b304c0_32 *v3;
    struct s_1425abee0_0 *v4, *v12;
    uint32_t v5, v8;
    void *v6, *v14;
    struct s_145b304c0_33 *v10;
    uint16_t v11, v15;
    uint8_t local_70[18];
    uint8_t local_58[16];

    v1 = a1 == -1;
    if (v1) {
        v2 = *(uint64_u *)&g_147599ed0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        *(uint64_u *)&g_147599ed0 = 0;
        *(uint32_u *)&g_147599ed8 = 0;
    }
    v3 = (struct s_145b304c0_32 *)sub_144ddb100(0);
    *(ptr_u *)local_70 = v3;
    *(uint64_u *)&local_70[8] = 0x9500000000;
    *(uint16_u *)&local_70[16] = 256;
    v4 = (struct s_1425abee0_0 *)v3->f0x58_64;
    if (v1) {
        v5 = (uint32_t)sub_145171ae0(v4, v3->f0x60_16);
    } else {
        v6 = (void *)v4 + 241;
        v5 = 0;
        v7 = a1 + 1;
        v8 = 0;
        do {
            if (*(uint8_t *)v6 == 1) {
                v8 = v5;
                v5 = *(uint32_u *)(v6 - 213) + v5;
            }
            v6 = v6 + 248;
            v7 = v7 - 1;
        } while (v7 != 0);
        *(uint32_u *)&local_70[8] = v8;
    }
    for (;;) {
    continue_b8:
        v9 = sub_145171a20(local_70);
        if ((uint32_t)v9 >= v5) break;
        *(uint128_t *)local_58 = 0;
        if ((uint8_t)sub_1402a5580(v3, (uint32_t)v9, local_58) == 0) continue;
        v10 = *(ptr_u *)local_58;
        if (((v10 != NULL) & (uint8_t)sub_144dd33e0(v10, *(uint64_u *)&local_58[8], 149, 0)) != 1 || v10->f0x15_8 == 0) continue;
        if ((v10->f0x4_32 & 0xc00) != 1024) continue;
        v11 = v3->f0x60_16;
        v12 = (struct s_1425abee0_0 *)v3->f0x58_64;
        v13 = sub_1425abee0(v12, v11, (uint32_t)v9);
        v14 = *(ptr_u *)&g_147599ed0;
        v15 = *(uint16_u *)&g_147599ed8;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            v17 = 0;
            do {
                if (*(uint32_u *)(v14 + v17) == (uint32_t)v13) goto continue_b8;
                v17 = v17 + 4;
            } while (v16 != v17);
        }
        v18 = sub_1425abee0(v12, v11, (uint32_t)v9);
        if (v15 != *(uint16_u *)&g_147599eda) {
            v19 = v15;
            v20 = v15;
        } else {
            sub_140dcd300(&g_147599ed0, (uint64_t)v15 + 16, v15);
            v19 = *(uint16_u *)&g_147599ed8;
            v14 = *(ptr_u *)&g_147599ed0;
            v20 = v19;
        }
        *(uint16_u *)&g_147599ed8 = (uint32_t)v19 + 1;
        *(uint32_u *)(v14 + (v20 << 2)) = v18;
    }
    return v9;
}
