#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143344de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed900.h"
#include "americas/src/sub_story/game/streaming/streaming_14333e6f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_143344de0(uint32_t a1, struct s_140d0e1c0_1 *a2, struct s_143344de0_2 *a3)
{
    uint64_t v1, v6, v7, v13, v14, v18;
    struct s_143344de0_32 *v2;
    uint32_t v3, v8, v15, v16, v17, v19;
    void *v4, *v5, *v11, *v12;
    struct s_143344de0_33 *v9;
    int32_t v10;
    uint32_t local_1c;

    if (sub_1450ab0d0(a3->f0x9c_32) == 0) {
        return 0;
    }
    v1 = sub_140d0e1c0(a1, a2);
    v2 = *(ptr_u *)&g_14a922f80;
    local_1c = v1;
    if ((((uint32_t)v1 == 0) | (v2 == NULL)) != 0) {
        return 0;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == (uint32_t)v1) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return 0;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return 0;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == (uint32_t)v1) break;
            if (v17 > (uint32_t)v1) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return 0;
            }
        }
    }
    if (v9 != NULL && v9->f0x19_8 == 1) {
        v18 = sub_1432ed900(v9->f0x20_32, a3);
        v19 = (uint32_t)sub_14333ec10(a3, (uint32_t)v18, &local_1c);
        return v19;
    }
    return 0;
}
