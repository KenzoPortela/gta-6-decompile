#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ced8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/script/script_141876950.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4cf30.h"

int32_t sub_141ced8e0(uint32_t a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_141ced8e0_32 *v1;
    uint32_t v2, v8, v9, v11, v17, v19;
    uint64_t v3, v4, v7, v12, v13, v14, v15, v18;
    struct s_141ced8e0_33 *v5;
    uint8_t v6;
    void *v10, *v16, *v20, *v21;

    if (a1 == 0) {
        return 0;
    }
    v1 = (struct s_141ced8e0_32 *)sub_144e7e0f0(sub_144ddb100(0), a1, 42);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a9f3f7c;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0xffffffff;
    } else {
        v5 = *(ptr_u *)&g_14a9f3f80;
        v6 = 0;
        v7 = 0;
        v4 = 0xffffffff;
        v3 = 0;
        do {
            if (v5->f0x0_32 == a1) {
                v6 = v5->f0x9_8;
                v4 = (uint32_t)v7;
                v3 = v5->f0x4_32;
            }
            v7 = v7 + 1;
            v5 = (void *)v5 + 12;
        } while (v2 != v7);
        if ((int32_t)v4 > -1) {
            if ((uint32_t)v3 != a4) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
                if ((v6 & 1) == 0) goto L_b8;
            }
            v8 = v1->f0x4_32;
            v3 = (v3 & 0xffffffffffffff00) | 1;
            goto L_b9;
        }
        v3 = 0;
    }
L_b8:
    v9 = v1->f0x4_32;
    if ((v9 & 0xc) != 8) {
        return 0;
    }
    v8 = v9;
L_b9:
    v1->f0x4_32 = (v8 & 0xfffffff3) + ((uint64_t)a2 << 2);
    if (a3 != 0) {
        v10 = *(ptr_u *)&g_14a9f3fa0;
        v11 = *(uint32_u *)&g_14a9f3f9c;
        if (v11 != 0) {
            v12 = (uint64_t)v11 << 2;
            v13 = 0;
            do {
                if (*(uint32_u *)(v10 + v13) == a1) goto L_b16;
                v13 = v13 + 4;
            } while (v12 != v13);
        }
        if (v11 == *(uint32_u *)&g_14a9f3f98) {
            sub_1455350b0(&g_14a9f3f98, (v11 > 1 ? v11 >> 1 : 1) + v11);
            v14 = *(uint32_u *)&g_14a9f3f9c;
            v10 = *(ptr_u *)&g_14a9f3fa0;
        } else {
            v14 = v11;
        }
        *(uint32_u *)&g_14a9f3f9c = (uint32_t)v14 + 1;
        *(uint32_u *)(v10 + (v14 << 2)) = a1;
    }
L_b16:
    if ((uint8_t)v3 != 0) {
        v15 = *(uint64_u *)&g_14a9f3f80 + (uint64_t)(uint32_t)v4 * 12;
        *(uint8_t *)(v15 + 8) = a2;
        *(uint32_u *)(v15 + 4) = a4;
        v16 = (void *)(v15 + 9);
    } else {
        v17 = *(uint32_u *)&g_14a9f3f7c;
        if (v17 != *(uint32_u *)&g_14a9f3f78) {
            v18 = v17;
        } else {
            v19 = v17 >> 1;
            ((void (*)(FD_ANYARGS))sub_145a4cf30)((v17 > 1 ? v19 : 1) + v17, (uint8_t)v19);
            v18 = *(uint32_u *)&g_14a9f3f7c;
        }
        v20 = *(ptr_u *)&g_14a9f3f80;
        *(uint32_u *)&g_14a9f3f7c = v18 + 1;
        v21 = v20 + (uint64_t)(uint32_t)v18 * 12;
        *(uint32_u *)v21 = a1;
        *(uint32_u *)(v21 + 4) = a4;
        *(uint8_t *)(v21 + 8) = a2;
        v16 = v21 + 9;
    }
    *(uint8_t *)v16 = 0;
    *(uint8_t *)&g_14a9f49d4 = 1;
    return (v4 & 0xffffffffffffff00) | 1;
}
