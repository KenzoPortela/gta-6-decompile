#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d0c40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/scene/scene_14073a200.h"
#include "americas/src/sub_story/game/scene/scene_140974f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/peds/peds_1450556f0.h"

void class_1461ab1b0::vf17(uint64_t a2)
{
    sub_1458d0c50(this, a2); return;
}

void sub_1458d0c50(struct class_1461ab1b0 *a1, uint64_t a2)
{
    uint8_t local_124[4];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[24];
    uint8_t local_e8[24];
    uint8_t local_d0[24];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[40];
    uint8_t local_50[56];

    if (a1->f0xf8_64 != 0) {
        if (a1->f0x100_64 != 0) {
            if (((uint32_t (*)(FD_ANYARGS))a1->vt->vf19)(a1)   != 0) {
                a1->vt->vf15(a1, local_124);
                *(ptr_u *)local_78 = a1;
                *(ptr_u *)&local_78[8] = &local_108;
                *(ptr_u *)&local_78[16] = &local_110;
                *(ptr_u *)&local_78[24] = local_124;
                *(ptr_u *)local_d0 = &local_108;
                *(ptr_u *)&local_d0[8] = &local_110;
                *(uint64_u *)&local_78[32] = a2;
                *(ptr_u *)&local_d0[16] = local_78;
                local_108 = 0;
                local_110 = 0;
                local_120 = 0;
                local_118 = 0;
                *(ptr_u *)local_100 = &local_118;
                *(ptr_u *)&local_100[8] = &local_120;
                *(ptr_u *)local_50 = &local_118;
                *(ptr_u *)&local_50[8] = &local_120;
                *(ptr_u *)&local_50[16] = a1;
                *(ptr_u *)&local_50[24] = &local_108;
                *(ptr_u *)&local_50[32] = &local_110;
                *(ptr_u *)&local_50[40] = local_124;
                *(uint64_u *)&local_50[48] = a2;
                *(ptr_u *)&local_100[16] = local_50;
                *(ptr_u *)local_e8 = &local_118;
                *(ptr_u *)&local_e8[8] = &local_120;
                *(ptr_u *)&local_e8[16] = local_50;
                *(ptr_u *)local_b8 = local_d0;
                *(ptr_u *)local_98 = local_e8;
                *(ptr_u *)&local_98[8] = (void *)sub_1422f4fc0;
                *(ptr_u *)&local_98[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                *(ptr_u *)&local_b8[8] = (void *)sub_1422f5040;
                *(ptr_u *)&local_b8[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                sub_1458d0dc0(((struct class_14659e760 *)(a1->f0xf8_64)), ((struct class_14659e760 *)(a1->f0x100_64)), ((struct s_140007b80_0 *)(local_b8)), ((struct s_145055b70_3 *)(local_98)), ((uint64_t)(local_100)), ((uint64_t)(sub_1422f4f50)));
            }
        }
    }
    return;
}

void sub_1458d0dc0(struct s_1458d0dc0_0 *a1, struct s_1458d0dc0_0 *a2, struct s_1458d0dc0_2 *a3, struct s_1458d0dc0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1458d0dc0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6, v7, v11;
    struct s_1458d0dc0_0 *v8, *v9, *v10;
    uint64_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_1458d0dc0_32 *)a1->f0x8_64;
    v2 = v1->f0x1c_8;
    if (v2 == 12) {
        v3 = sub_145055c80(v1, a2);
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            ((fn_t)v5)(a1, v3, a2); return;
        }
        ((fn_t)v5)(v4, a1, v3, a2); return;
    }
    if (v2 != 13) {
        if (v2 == 16) {
            v6 = a6;
            v7 = a5;
            if (v7 == 0) {
                ((fn_t)v6)(a1, a2, a3, a4); return;
            }
            ((fn_t)v6)(v7, a1, a2, a4); return;
        }
    } else {
        sub_140974f80(a1, ((char *)((void *)a2)) - v1->f0x10_64, &local_38, &local_30);
        v8 = (struct s_1458d0dc0_0 *)local_30;
        v9 = (struct s_1458d0dc0_0 *)local_38;
        v10 = (struct s_1458d0dc0_0 *)a4->f0x0_64;
        v11 = a4->f0x8_64;
        if (v10 == NULL) {
            v10 = a1;
            a1 = a2;
            a2 = v9;
            v9 = v8;
        } else {
            local_48 = (uint64_t)v8;
        }
        ((fn_t)v11)(v10, a1, a2, v9);
    }
    return;
}
