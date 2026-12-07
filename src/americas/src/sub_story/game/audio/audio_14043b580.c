#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14043b580.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14555bd40.h"

float sub_14043b580(uint32_t a1)
{
    int32_t v1;
    struct s_14043b580_32 *v2;
    uint32_t v3, v4, v6, v15;
    uint64_t v5, v9, v11, v13, v16, v17, v18;
    int64_t v7;
    uint16_t v8, v10;
    void *v12;
    struct s_14043b580_33 *v14;
    uint8_t local_98[60];
    uint8_t local_5c[28];

    v1 = *(uint32_u *)&g_147455904;
    if (v1 < 1) {
        return 0.0f;
    }
    v2 = *(ptr_u *)&g_1474558f8;
    v3 = a1 & 0xfffffff;
    v4 = v2->f0x30_32;
    *(uint64_u *)&local_5c[20] = *(uint64_u *)&g_147455908;
    v5 = v2->f0x0_64;
    *(uint64_u *)&local_5c[12] = v2->f0x28_64;
    v6 = v2->f0x8_32;
    *(uint32_u *)&local_98[56] = v4;
    *(uint64_u *)&local_98[40] = v5;
    *(uint32_u *)&local_98[52] = v6;
    v7 = v1;
    for (;;) {
        v8 = *(uint16_u *)(*(uint64_u *)&local_5c[20] + (v7 << 1) - 2);
        if ((((~*(uint32_u *)(*(uint64_u *)&local_5c[12] + ((uint64_t)v8 << 2)) & *(uint32_u *)&local_98[56]) != 0) | (*(uint64_u *)&local_98[40] == 0)) != 0) goto continue_14043b67f;
        v9 = v8 * *(uint32_u *)&local_98[52];
        v10 = *(uint16_u *)(*(uint64_u *)&local_98[40] + v9 + 32);
        if (v10 == 0) goto continue_14043b67f;
        v11 = (uint32_t)v10 << 3;
        v12 = *(ptr_u *)(*(uint64_u *)&local_98[40] + v9 + 24);
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v12 + v13);
            sub_14555bd40(v14->f0x0_32, v14->f0x8_32, local_5c);
            v15 = *(uint32_u *)local_5c & 0xfffffff;
            if ((uint8_t)(v3 != 0xfffffff ? (uint32_t)((v15 == v3) & (v15 != 0xfffffff)) : (uint32_t)(v15 == 0xfffffff)) == 1) {
                v16 = *(uint64_u *)&local_98[40] + v9;
                v17 = *(uint64_u *)(v16 + 8);
                v18 = *(uint64_u *)v16;
                *(uint32_u *)local_5c = (uint32_t)clz64(v17) >> 4;
                *(uint32_u *)&local_5c[4] = ((uint32_t)clz64(v18) >> 4) + 4;
                *(uint32_u *)&local_5c[8] = 4;
                return (float)(int32_t)(7 - *(uint32_u *)(local_98 + ((((v18 | v17) == 0) + (uint32_t)(v17 == 0)) << 2) + 60));
            }
            v13 = v13 + 8;
        } while (v11 != v13);
    continue_14043b67f:
        if (v7 > 1) {
            v7 = v7 - 1;
        } else {
            break;
        }
    }
    return 0.0f;
}
