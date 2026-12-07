#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15fe0.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141b15fe0(void *a1, void *a2)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_141b15fe0_32 *v12, *v13;
    struct s_141b15fe0_33 *v19;

    v1 = *(uint32_u *)&g_147457ce8;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_147457ce8 = v2;
        *(uint64_u *)&g_147457ce0 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_147457ce0 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        *(uint8_t *)&g_147457cf7 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = *(uint8_t *)&g_147457cf7 == 0;
    }
    v6 = *(uint32_u *)&g_147457cf0 + 1;
    *(uint32_u *)&g_147457cf0 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = *(ptr_u *)&g_147457ce0;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = *(ptr_u *)&g_147457ce0;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_141b15fe0_32 *)v12->f0x10_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        *(uint32_u *)&g_147457ce8 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = *(uint32_u *)&g_147457ce8;
        }
        *(ptr_u *)&g_147457ce0 = v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a1;
    v17 = v7 + ((uint64_t)(v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_141b15fe0_33 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_32 = v16;
        v19->f0x8_64 = *(uint64_u *)a2;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return;
}
