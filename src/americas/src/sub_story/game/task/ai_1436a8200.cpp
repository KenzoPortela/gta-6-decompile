#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a8200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1436980c0.h"
#include "americas/src/sub_story/game/task/ai_1436a7cf0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464c7170::vf50(void *a2)
{
    uint32_t v1, v4, v5, v8, v10, v13, v14;
    uint64_t v2, v11;
    struct s_1436a8200_32 *v3;
    void *v6;
    struct s_1436a8200_34 *v7;
    struct s_1436a8200_35 *v9;
    struct s_1436a8200_36 *v12;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 33;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 33;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 33;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 33;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL || *(uint8_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 48) == 2) {
        return 33;
    }
    v7 = (struct s_1436a8200_34 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v7 == NULL) {
        v8 = 1;
    } else {
        v9 = (struct s_1436a8200_35 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 266);
        if (v9 == NULL) {
            v8 = 65;
        } else {
            v10 = v9->f0x128_32;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    return 33;
                }
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14) || v12->f0x0_64 == 0) {
                    v8 = 33;
                } else {
                    v8 = (v9->f0x1d5_8 & 0xc) == 0 ? (uint32_t)1 : 75;
                }
            } else {
                v8 = 33;
            }
        }
    }
    return v8;
}
