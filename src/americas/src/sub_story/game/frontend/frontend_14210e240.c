#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_14210e240(struct class_146663950 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v7, v9, v11;
    struct s_14167d380_0 *v3;
    struct s_14210e240_32 *v4;
    struct s_14210e240_33 *v8;
    struct s_14210e240_34 *v10;
    uint64_t v12;
    uint8_t local_48[24];

    if ((a1->f0x1b8_32 & 0x200002) != 0) {
        return 0;
    }
    if ((a1->f0x1cb_8 & 0x40) != 0) {
        return 0;
    }
    v1 = a1->f0x140_32;
    v2 = a2;
    v3 = (struct s_14167d380_0 *)a1->f0x10_64;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v5 = v1 & 0x1ffff;
    v6 = v4->f0x30_32;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    v8 = (struct s_14210e240_33 *)sub_1410eabc0(*(uint32_u *)(((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) != 0 ? 0 : v5 * v4->f0x8_32 + v4->f0x0_64) + 156), a1->f0x318_32, v3, 0);
    if (v8 != NULL) {
        v9 = v8->f0x9c_32;
        v10 = (struct s_14210e240_34 *)sub_144dd7540(v9);
        if (v10 != NULL) {
            v11 = v10->f0x5f8_32;
            if (v11 == -1) {
                if ((uint8_t)sub_1414e24a0(v9) != 0 && a1->f0x314_32 != -1) {
                    return v2;
                }
            } else if (v11 != a1->f0x314_32) {
                return v2;
            }
        }
    }
    *(uint64_u *)&local_48[16] = a1->f0x1c8_64;
    *(uint128_t *)local_48 = *(uint128_u *)&a1->f0x1b8_32;
    v12 = sub_14167d380(v3, v8, local_48);
    return ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
}
