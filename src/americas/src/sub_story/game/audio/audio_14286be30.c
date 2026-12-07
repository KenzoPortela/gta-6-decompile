#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14286be30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t sub_14286be30(void)
{
    uint64_t rsi;
    struct s_14286be30_32 *v1;
    uint32_t v2, v5, v8, v9, v12, v15, v16;
    struct s_14286be30_33 *v3;
    struct s_14286be30_34 *v4;
    uint64_t v6, v10, v13, v17;
    struct s_14286be30_37 *v7;
    struct s_14286be30_35 *v11;
    struct s_14286be30_36 *v14;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14286be30_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_14286be30_34 *)v3->f0x10e8_64;
    if (v4 == NULL) {
        return v2;
    }
    v5 = v4->f0x10_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9) {
                    v10 = v7->f0x0_64;
                    if (v10 != 0) {
                        if (sub_1436d4ee0(*(uint64_u *)&g_14a9b3e18, v10 + (uint32_t)v6 * v7->f0x8_32) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_14286be30_35 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xa549d9fc);
    if (v11 == NULL) {
        return v2;
    }
    v12 = v11->f0x58_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        return v2;
    }
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
    if (v14 == NULL) {
        return v2;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
        v16 = v14->f0x30_32;
        if ((v15 & v16) == v16) {
            v17 = v14->f0x0_64;
            if (v17 != 0) {
                if (sub_1436d4ee0(*(uint64_u *)&g_14a9b3e18, v17 + (uint32_t)v13 * v14->f0x8_32) != 0) {
                    v2 = 0;
                }
            }
        }
    }
    return v2;
}
