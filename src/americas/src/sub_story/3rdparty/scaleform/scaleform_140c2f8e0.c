#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/scene/scene_14094df90.h"
#include "americas/src/sub_story/game/scene/scene_140a7e7e0.h"
#include "americas/src/sub_story/game/scene/scene_140ecece0.h"
#include "americas/src/sub_story/game/task/ai_142363ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"

void sub_140c2f8e0(struct s_140c2f8e0_0 *a1)
{
    struct s_140c2f900_0 *v1;

    v1 = (struct s_140c2f900_0 *)a1->f0x0_64;
    sub_140c2f900(v1, a1->f0x8_32, a1->f0xc_32); return;
}

void sub_140c2f900(struct s_140c2f900_0 *a1, uint32_t a2, int32_t a3)
{
    int32_t v1, v5;
    uint32_t v2, v7, v8, v9, v13, v14;
    struct s_140c2f900_32 *v3;
    struct s_140c2f900_33 *v4;
    uint8_t v6;
    void *v10, *v11, *v12;
    uint8_t local_50[24];

    if (a3 >= 1) {
        v1 = a3 + a2;
        v2 = a2;
        do {
            v3 = *(ptr_u *)(a1->f0x78_64 + ((uint64_t)v2 << 3));
            if ((v3->f0xb72_8 & 0x20) == 0) goto continue_b5;
            v4 = (struct s_140c2f900_33 *)sub_140c2fa50(v3, (void *)v3 + 2976);
            if (v4 == NULL) {
                v3->f0xb74_32 = v3->f0xb74_32 | 0x1ffff;
                *(uint16_u *)local_50 = v3->f0xa74_16;
                *(uint64_u *)&local_50[4] = 0xffffffff00000000;
                *(uint16_u *)&local_50[12] = 256;
                *(uint32_u *)&local_50[14] = 0;
                *(uint16_u *)&local_50[18] = 0;
                *(uint32_u *)&local_50[20] = 0x3fffff;
                sub_14094df90(local_50, v3);
                sub_140ecece0(*(uint64_u *)&g_14ab56e30 + 5440, local_50);
                sub_143b1fd70(a1, v3);
                v3->f0xb72_8 = v3->f0xb72_8 & 0xdf;
            } else {
                v3->f0xb74_32 = v4->f0x9c_32;
                v3->f0xb72_8 = v3->f0xb72_8 | 0x40;
                a1->f0xa0_32 = a1->f0xa0_32 + 1;
            }
        continue_b5:
            v5 = v2 + 1;
            v2 = v5;
        } while ((int32_t)v2 < v1);
    }
    v6 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    if (v6 != 1) {
        return;
    }
    v7 = a1->f0x74_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    v9 = v7;
    do {
        v10 = (void *)a1->f0x78_64;
        v11 = v10 + ((uint64_t)v8 << 3);
        if ((*(uint8_t *)(*(uint64_u *)v11 + 2930) & 0x20) == 0) {
            v8 = v8 - 1;
            v12 = v11 + 8;
            memmove(v11, v12, v10 + ((uint64_t)v9 << 3) - (uint64_t)v12);
            v13 = a1->f0x74_32 - 1;
            a1->f0x74_32 = v13;
            v9 = v13;
        }
        v14 = v8 + 1;
        v8 = v14;
    } while (v8 < v9);
    return;
}

struct s_140a7e7e0_1 *sub_140c2fa50(void *a1, void *a2)
{
    void *v1;
    struct s_140a7e7e0_1 *v2;

    v1 = a1 + 1072;
    v2 = (struct s_140a7e7e0_1 *)sub_142363cb0(v1);
    if (v2 != NULL) {
        sub_140a7e7e0(*(uint64_u *)&g_1499aad30, v2, v1, *(uint32_u *)a2);
        *(uint32_u *)a2 = 0xffffffff;
    }
    return v2;
}
