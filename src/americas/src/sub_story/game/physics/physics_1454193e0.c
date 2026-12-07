#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454193e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

int8_t sub_1454193e0(struct s_1454193e0_0 *a1, struct s_140908fa0_0 *a2, struct s_1454193e0_2 *a3, struct s_1454193e0_3 *a4)
{
    int32_t v1, v2, v4, v13, v15, v20;
    uint32_t v3, v6, v14;
    void *v5, *v10, *v11, *v17, *v18;
    uint64_t v7, v9;
    int64_t v8, v16;
    uint16_t v12, v19;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0x14_32;
    if (v1 < 2) {
        return 0;
    }
    v2 = a4->f0x4_32;
    if (v2 >= v1) {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x0_32 = v3;
        return 1;
    }
    v4 = a4->f0x8_32;
    if (v4 < 1) {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x0_32 = v3;
        return 1;
    }
    v5 = (void *)a3 + 32;
    if (a4->f0xc_8 != 0) {
        v6 = v2;
        v7 = 1;
        for (;;) {
            v8 = v6;
            v9 = v8 << 6;
            sub_140908fa0(a2, a3, v8, a4->f0x0_32);
            sub_140908f10(a3, v6);
            v10 = v5 + v9;
            v11 = v10 + 40;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
            v12 = *(uint32_u *)(v10 + 24);
            if ((v12 >> 9) & 1) {
                a3->f0x2030_8 = a3->f0x2030_8 | 1;
            }
            if ((v12 >> 12) & 1) {
                a3->f0x2031_8 = a3->f0x2031_8 | 0x80;
            }
            a1->f0x8_32 = v6;
            v13 = v6 + 1;
            if (v13 >= v1) {
                v3 = *(uint32_u *)&g_14abbef40;
                a1->f0x0_32 = v3;
                return 1;
            }
            if ((int32_t)v7 >= v4) {
                v3 = *(uint32_u *)&g_14abbef40;
                a1->f0x0_32 = v3;
                return 1;
            }
            v6 = v13;
            v7 = (uint32_t)(v7 + 1);
        }
    }
    v14 = v2;
    v15 = 0;
    do {
        v16 = v14;
        v17 = v5 + (v16 << 6);
        v18 = v17 + 40;
        if ((*(uint8_t *)v18 & 1) == 0) {
            sub_140908fa0(a2, a3, v16, a4->f0x0_32);
            sub_140908f10(a3, v14);
            *(uint8_t *)v18 = *(uint8_t *)v18 | 1;
            v19 = *(uint32_u *)(v17 + 24);
            if ((v19 >> 9) & 1) {
                a3->f0x2030_8 = a3->f0x2030_8 | 1;
            }
            if ((v19 >> 12) & 1) {
                a3->f0x2031_8 = a3->f0x2031_8 | 0x80;
            }
            a1->f0x8_32 = v14;
            v15 = v15 + 1;
        }
        v20 = v14 + 1;
        if (v20 >= v1) {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x0_32 = v3;
            return 1;
        }
        v14 = v20;
    } while (v15 < v4);
    v3 = *(uint32_u *)&g_14abbef40;
    a1->f0x0_32 = v3;
    return 1;
}
