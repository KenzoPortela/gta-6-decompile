#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fb0050.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/audio/audio_14087acf0.h"
#include "americas/src/sub_story/game/camera/camera_145401320.h"

int32_t sub_141fb0050(uint32_t a1)
{
    struct s_141fb0050_32 *v1;
    uint32_t v2, v6, v12, v13, v14, v15, v17;
    void *v3, *v7, *v10, *v11, *v16;
    uint64_t v4, v5;
    struct s_141fb0050_33 *v8;
    int32_t v9;

    v1 = *(ptr_u *)&g_1478b0db8;
    v2 = v1->f0xac_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0xb0_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v3 + v5;
            if (*(uint32_u *)v7 != 0) {
                v6 = v6 + (uint8_t)sub_145401320(*(uint64_u *)(v7 + 8), *(uint16_u *)(v7 + 16), a1);
            }
            v5 = v5 + 24;
            if (v4 == v5) break;
        }
    } else {
        v6 = 0;
    }
    v8 = *(ptr_u *)&g_1478b0db0;
    v9 = v8->f0xc_32;
    if (v9 < 1) {
        return v6;
    }
    v10 = (void *)v8->f0x0_64;
    if (v10 == NULL) {
        return v6;
    }
    v11 = (void *)v8->f0x28_64;
    v12 = v8->f0x30_32;
    v13 = v8->f0x8_32;
    v14 = 0;
    do {
        v15 = v14 & 0xffffff;
        if ((~*(uint32_u *)(v11 + ((uint64_t)v15 << 2)) & v12) != 0) goto continue_b7;
        v16 = v10 + v15 * v13;
        if (*(uint32_u *)v16 != 0) {
            v6 = v6 + (uint8_t)sub_145401320(*(uint64_u *)(v16 + 8), *(uint16_u *)(v16 + 16), a1);
        }
    continue_b7:
        v17 = v14 + 1;
        v14 = v17;
    } while ((uint32_t)v9 != v14);
    return v6;
}
