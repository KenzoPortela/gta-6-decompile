#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4280.h"

int8_t sub_1430c8070(struct s_1430c8070_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    void *v1;
    uint128_t v2;
    uint8_t v3, v4, v6;
    struct s_1430c8070_32 *v5;
    struct s_1430c8070_33 *v7;
    uint64_t v8, v10, v13;
    uint32_t v9;
    struct s_1430c8070_34 *v11;
    struct s_1447b44e0_1 *v12;

    v1 = (void *)VCALL(a1, 36)(a1,   &v2);
    if (v1 == NULL) {
        return 0;
    }
    v3 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v3 == 255) {
        v4 = 0;
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)(v1 + ((uint64_t)v3 << 3) + 16);
        if (v5 == NULL) {
            v4 = 0;
            v5 = NULL;
        } else {
            v4 = 1;
            if (v5->f0x9c_32 == 0) {
                v6 = a1->f0x30_8;
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
                v8 = v7->f0x8_32;
                v9 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v8) & 0x1ffff;
                v10 = (((uint32_t)v6 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
                ((uint64_t (*)(FD_ANYARGS))sub_1404f9e40)(v1, v10, v10, v8, v2);
            }
        }
    }
    v11 = *(ptr_u *)(v1 + 128);
    if (v11 != NULL) {
        v12 = (struct s_1447b44e0_1 *)v11->f0x40_64;
        if (((v4 ^ 1) | (v12 == NULL)) == 0) {
            v13 = sub_1447b44e0(v5, v12, a3, a2, a4, 0);
            if ((uint8_t)v13 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
