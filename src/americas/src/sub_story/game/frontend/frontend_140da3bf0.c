#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int8_t sub_140da3bf0(struct s_140da3bf0_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1, v12, v13;
    void *v2, *v5, *v10;
    uint8_t v3, v6, v7;
    struct s_140da3bf0_32 *v4, *v8;
    uint32_t v9, v11, v14, v15;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (uint32_t)a3;
    v2 = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_140da3bf0_32 *)sub_144f3a100(v2, 0, 0);
        if (v4 != NULL) {
            v5 = (void *)v4->f0x28_64;
            v6 = v5 == NULL;
            v7 = ((uint8_t)a3 ^ 1) | v6;
            v8 = (struct s_140da3bf0_32 *)((v1 & 0xffffffffffffff00) | v7);
            if (v7 == 0 && *(uint32_u *)(v5 + 4) == 1) {
                if ((uint8_t)sub_14527f5c0(a1, 1, 0, 1) != 0) {
                    v1 = 0;
                    return (v4 != NULL) & (uint8_t)v1;
                }
                v8 = NULL;
            }
            if (((a2 ^ 1) | v6) != 0) {
                v1 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                return (v4 != NULL) & (uint8_t)v1;
            }
            if (*(uint32_u *)(v5 + 4) != 8) {
                v1 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                return (v4 != NULL) & (uint8_t)v1;
            }
            v9 = *(uint32_u *)&g_149fefaf8;
            local_3c = 0xa4ca1326;
            if (v9 == 0) {
                v8 = v4;
                v1 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                return (v4 != NULL) & (uint8_t)v1;
            }
            v10 = *(ptr_u *)&g_149fefb00;
            v11 = v9 - 1;
            v12 = v11 & 0xa4ca1326;
            for (;;) {
                v13 = v12 << 3;
                v14 = *(uint32_u *)(v10 + v13);
                if (v14 == 0xa4ca1326) break;
                if (v14 == 0) {
                    v8 = v4;
                    v1 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                    return (v4 != NULL) & (uint8_t)v1;
                }
                v12 = (uint32_t)((v13 + 8) >> 3) & v11;
            }
            sub_14013dc10(&g_149fefaf8, local_38, &local_3c);
            v15 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
            if ((int32_t)v15 >= 0) {
                if ((*(uint32_u *)(v5 + ((uint64_t)(v15 >> 5) << 2) + 24) >> (v15 & 0x1f)) & 1) {
                    v1 = 0;
                    return (v4 != NULL) & (uint8_t)v1;
                }
                v8 = v4;
                v1 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                return (v4 != NULL) & (uint8_t)v1;
            }
            v8 = v4;
            v1 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
        v3 = (v4 != NULL) & (uint8_t)v1;
    }
    return v3;
}
