#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145416280.h"
#include "americas/src/sub_story/game/task/ai_1412f9610.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21600.h"
#include "americas/src/sub_story/game/network/network_141d27cb0.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/audio/audio_14484d240.h"

int8_t sub_145416280(struct s_145416280_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4)
{
    struct s_145416280_32 *v1;
    uint64_t v2, v5, v6, v10, v11, v15, v18, v21;
    uint32_t v3, v7, v13, v17, v19;
    void *v4, *v9, *v12, *v14, *v20;
    struct s_145416280_33 *v8;
    uint8_t v16;

    if ((a1->f0x154_8 & 1) != 0) {
        v1 = (struct s_145416280_32 *)a1->f0x48_64;
        if (v1 == NULL) {
            v2 = 0;
            v1 = NULL;
        } else {
            v3 = *(uint32_u *)&g_149e541a4;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_149e541a8;
                v5 = (uint64_t)v3 << 3;
                v6 = 0;
                for (;;) {
                    if (*(uint64_u *)(v4 + v6) == (uint64_t)v1) {
                        return 0;
                    }
                    v6 = v6 + 8;
                    if (v5 == v6) break;
                }
            }
            v2 = *(uint64_u *)(v1->f0x20_64 + 96);
        }
    } else {
        v2 = 0;
        v1 = NULL;
    }
    v7 = *(uint32_u *)&g_149e54184;
    v8 = *(ptr_u *)&g_149e54188;
    v9 = (void *)v8 + (uint64_t)v7 * 24;
    if (v7 == 0) {
        v10 = v7;
    } else {
        v11 = a4;
        if (v2 != 0) {
            for (;;) {
                if (v8->f0x0_64 != v11) goto continue_1454163d0;
                v12 = (void *)v8->f0x10_64;
                v13 = v8->f0xc_32;
                if (v13 == 0) {
                    v14 = v12;
                } else {
                    v14 = v12;
                    v15 = (uint64_t)v13 << 3;
                    while (*(uint64_u *)v14 != v2) {
                        if (v15 == 8) goto continue_1454163d0;
                        v14 = v14 + 8;
                        v15 = v15 - 8;
                    }
                }
                v10 = (uint64_t)v12 + ((uint64_t)v13 << 3);
                if ((uint64_t)v14 != v10) break;
            continue_1454163d0:
                v8 = (void *)v8 + 24;
                if (v8 == v9) {
                    return 0;
                }
            }
        } else {
            v10 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            while (v8->f0x0_64 != v11 || v8->f0xc_32 != 0) {
                if (v10 == 24) {
                    return 0;
                }
                v8 = (void *)v8 + 24;
                v10 = v10 - 24;
            }
        }
    }
    v16 = v8 != v9;
    if (v1 == NULL || v8 == v9) {
        return v16;
    }
    v17 = *(uint32_u *)&g_149e541a4;
    if (v17 != *(uint32_u *)&g_149e541a0) {
        v18 = v17;
    } else {
        v19 = v17 >> 1;
        ((void (*)(FD_ANYARGS))sub_14484ed90)((v17 > 1 ? v19 : 1) + v17, (uint8_t)v19);
        v18 = *(uint32_u *)&g_149e541a4;
    }
    v20 = *(ptr_u *)&g_149e541a8;
    v21 = (uint32_t)v18;
    *(uint32_u *)&g_149e541a4 = v18 + 1;
    *(ptr_u *)(v20 + (v21 << 3)) = v1;
    return 1;
}
