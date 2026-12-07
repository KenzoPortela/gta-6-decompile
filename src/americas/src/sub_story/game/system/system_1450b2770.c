#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1450b2770.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f00b0.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140550ba0.h"
#include "americas/src/sub_story/game/audio/audio_1411bb060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/peds/peds_1450b28e0.h"

int32_t sub_1450b2770(uint32_t a1, int32_t a2)
{
    uint64_t v1, v7, v8, v9, v11, v16, v17, v18, v20, v25;
    uint32_t v2, v4, v5, v6, v10, v12, v13, v14, v15, v26;
    int32_t v3;
    struct s_1401f00b0_1 *v19;
    void *v21, *v22, *v23, *v24;

    v1 = a1;
    v2 = 384 / v1;
    v3 = 384 % v1;
    v4 = (v3 > a2) + v2;
    v5 = atomic_add32((uint64_t)&g_14765b178, v4);
    v6 = *(uint32_u *)&g_14765a6e4;
    if (v5 >= v6) {
        return (uint64_t)v6;
    }
    v7 = (uint64_t)1 << (*(uint8_t *)(*(uint64_u *)&g_14a02cf00 + 12) & 0x3f);
    v8 = v4;
    v9 = v5;
    v10 = v2 * a2 + (v3 >= a2 ? a2 : v3);
    v11 = v6;
    do {
        v12 = *(uint32_u *)&g_14765a6f4;
        v13 = v8 + v9;
        v14 = v13 < v12 ? v13 : v12;
        v15 = v14 - (uint32_t)v9;
        if (v14 <= (uint32_t)v9) goto continue_b12;
        v16 = (uint32_t)v9;
        do {
            v17 = v16 << 3;
            v18 = *(uint32_u *)(*(uint64_u *)&g_14765a6f8 + v17);
            v19 = *(ptr_u *)(*(uint64_u *)&g_14765a6e8 + (v18 << 3));
            v20 = *(uint32_u *)(*(uint64_u *)&g_14765a708 + (v18 << 2));
            v21 = *(ptr_u *)&g_14957f190;
            v22 = (void *)(*(uint64_u *)&g_14765b058 + (uint64_t)v10 * 992);
            v23 = v22 + 976;
            *(uint32_u *)v23 = 0xffffffff;
            if (((*(uint64_u *)(v21 + v20 * 24 + 8) >> 8) & v7) != 0) {
                sub_1401f00b0(v22, v19);
                v24 = (void *)(v20 * 12 + *(uint64_u *)&g_14957f1a0);
                v11 = sub_1401f01a0(v19, v22, v24, *(uint32_u *)(*(uint64_u *)&g_14765a6f8 + v17));
                if ((uint8_t)v11 != 0) {
                    v25 = (uint32_t)v8 - 1;
                    *(uint32_u *)v23 = v16;
                    if ((uint32_t)v8 == 1) {
                        return v11;
                    }
                    v10 = v10 + 1;
                    v8 = v25;
                    goto continue_b6;
                }
                sub_144e3ad10(v22);
            }
            sub_1450b28e0(v19);
        continue_b6:
            v16 = v16 + 1;
            v15 = v15 - 1;
        } while (v15 != 0);
        v11 = *(uint32_u *)&g_14765a6e4;
    continue_b12:
        v26 = atomic_add32((uint64_t)&g_14765b178, (uint32_t)v8);
        v9 = v26;
    } while (v26 < (uint32_t)v11);
    return v11;
}
