#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142a460d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7c80.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_14221fc20.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9ea0.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/audio/audio_145ea8950.h"

uint64_t sub_142a460d0(struct s_142a460d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v8, v10, v11, v12, v15, v16, v18, v23, v24;
    int32_t v2;
    uint32_t v5, v9, v19, v22;
    void *v6, *v7, *v13, *v17, *v20;
    uint8_t v14;
    struct s_1411e2830_0 *v21;
    uint8_t local_748[48];
    uint8_t local_718[8];
    uint8_t local_710[32];
    uint64_t local_6f0;
    uint8_t local_6e8[8];
    uint8_t local_6e0[8];
    uint8_t local_6d8[529];
    uint8_t local_440;

    sub_1412b7c80(local_6e8, 0xfd28d614);
    if ((uint8_t)sub_1453e9ea0(*(uint32_u *)local_6e8, *(uint32_u *)&local_6e8[4]) == 0) {
        return 0;
    }
    v1 = *(uint64_u *)local_6e8;
    if ((uint8_t)sub_140c3f770(v1) == 0) {
        return 0;
    }
    *(uint64_u *)&local_710[16] = a2;
    *(uint64_u *)local_6e0 = 9;
    *(uint64_u *)&local_748[40] = a3;
    *(uint64_u *)&local_710[24] = v1;
    *(uint8_t *)&local_6d8[144] = 0;
    *(uint8_t *)&local_6d8[272] = 0;
    *(uint8_t *)&local_6d8[400] = 0;
    local_440 = 0;
    *(uint8_t *)&local_6d8[528] = 0;
    v2 = a1->f0x30_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 3;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)((void *)a1)) + v4 + 16);
            if (v6 == NULL) goto continue_b7;
            *(uint32_u *)local_710 = 0x32c18355;
            v7 = (void *)VCALL(v6, 1)(v6, local_710);
            if (v7 != NULL) {
                VCALL(v7, 4)(v7, &local_440);
                *(ptr_u *)local_710 = &local_440;
                v8 = (uint64_t)local_748 + ((uint64_t)v5 << 7) + 256;
                sub_144dac8f0(((void *)(v8)), local_710, 128);
                sub_1454f9210(((void *)(v8)));
                sub_14375df10(&local_6f0, ((void *)(v8)));
                sub_14375df60(((struct s_140c3f7d0_33 *)(local_710)), ((void *)(local_6f0)));
                v9 = *(uint32_u *)&local_6e0[4];
                *(uint32_u *)&local_6e0[4] = v9 + 1;
                sub_1415046f0(((struct s_140c3f7d0_33 *)(local_6d8 + ((uint64_t)v9 << 4))), ((struct s_1414c0120_0 *)(local_710)));
                sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_710)));
                v5 = v5 + 1;
            }
        continue_b7:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_710))->ctor_5(*(uint64_u *)&local_710[24], a1->f0x38_32, ((uint64_t)(local_6e0)));
    v10 = sub_14100b8b0(((void *)(*(uint64_u *)&local_710[8])), ((void *)(__noarg)));
    if (v10 == 0) {
        *(uint8_t *)*(uint64_u *)&local_748[40] = 0;
    } else {
        v11 = *(uint64_u *)&local_710[16];
        v12 = v10 + v11;
        v13 = (void *)v12;
        v14 = 0;
        v15 = 0;
        while (*(uint8_t *)v13 != 0) {
            v13 = (void *)sub_145ea8950(v13, local_718);
            v16 = (uint64_t)v13 - v12;
            if (v16 <= 1023) goto continue_142a462a2;
            *(uint64_u *)local_718 = v12;
            if (v15 == 0) {
                *(uint8_t *)*(uint64_u *)&local_748[40] = 0;
            } else {
                v17 = *(ptr_u *)&local_748[40];
                sub_144dac8f0(v17, local_718, v15 < 1024 ? v15 : 1024);
                sub_1454f9210(v17);
            }
            v18 = v15 + v11;
            goto L_b16;
        continue_142a462a2:
            v19 = *(uint32_u *)local_718;
            v15 = (uint8_t)sub_14221fc20(v19) != 0 ? v16 : (v19 != 126 ? v15 : ((v14 & 1) != 0 ? v15 : v16));
            v14 = (v14 ^ 1) & (v19 == 126);
        }
        v20 = *(ptr_u *)&local_748[40];
        *(uint64_u *)local_718 = v12;
        sub_144dac8f0(v20, local_718, 1024);
        sub_1454f9210(v20);
    }
    v18 = 0;
L_b16:
    *(ptr_u *)local_710 = (void *)&g_1467165d0;
    v21 = ((struct class_1465018d0 *)(*(ptr_u *)&local_710[8]));
    if (v21 != NULL) {
        sub_1411e2830(v21);
    }
    v22 = *(uint32_u *)&local_6e0[4];
    if (v22 == 0) {
        return v18;
    }
    v23 = (uint64_t)local_6d8;
    v24 = (uint64_t)v22 << 4;
    for (;;) {
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(v23)));
        if (v24 == 16) {
            return v18;
        }
        v23 = v23 + 16;
        v24 = v24 - 16;
    }
}

uint64_t sub_142a463b0(struct s_142a460d0_0 *a1, uint64_t a2)
{
    return sub_142a460d0(a1, 0, a2);
}
