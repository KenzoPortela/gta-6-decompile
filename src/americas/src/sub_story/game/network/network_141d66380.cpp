#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d66380.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410348d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034900.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a7e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8220.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8530.h"
#include "americas/src/sub_story/game/network/network_142008b50.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_141d66380(struct s_141d66380_0 *a1, struct s_141d66380_1 *a2)
{
    uint16_t v1, v8;
    uint64_t v2, v4, v5, v22;
    void *v3, *v9, *v10, *v14, *v16, *v23, *v24;
    struct s_141d66380_32 *v6;
    struct s_1419a7e60_0 *v7;
    struct s_141d66380_33 *v11;
    uint32_t v12, v13, v15, v17, v18, v19, v20, v21, v27;
    uint128_t v25, v26;
    uint8_t local_105[1];
    uint8_t local_104[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];

    if ((a1->f0x208_8 & 1) != 0) {
        return;
    }
    v1 = a2->f0x8_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x0_64;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = ((struct s_141d66380_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6->f0x10_32 - 3 <= 1) {
                v2 = (uint32_t)v2 + v6->f0x40_8;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = ((struct s_141992b00_0 *)(((char *)((void *)a1)) + 72));
    *(ptr_u *)local_88 = &local_d8;
    *(ptr_u *)&local_88[8] = (void *)sub_143233400;
    *(ptr_u *)&local_88[16] = (void *)sub_1456bdf20;
    local_d8 = (uint64_t)a1;
    *(ptr_u *)local_c8 = &local_d0;
    local_d0 = (uint64_t)a1;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(ptr_u *)local_a8 = local_105;
    *(ptr_u *)&local_a8[8] = (void *)sub_140004870;
    *(ptr_u *)&local_a8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_c8[8] = (void *)sub_143233440;
    *(ptr_u *)&local_c8[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    sub_1419a8220(v7, 0x6c304c7a, v2, 47, ((uint64_t)(local_c8)), ((uint64_t)(local_a8)), ((uint64_t)(local_88)), 0x41200000);
    v8 = a2->f0x8_16;
    if (v8 != 0) {
        v9 = (void *)a2->f0x0_64;
        v10 = ((char *)(v9)) + ((uint64_t)v8 << 3);
        do {
            v11 = ((struct s_141d66380_33 *)(*(ptr_u *)v9));
            if (v11->f0x10_32 - 3 > 1 || v11->f0x40_8 != 1) goto continue_b23;
            v12 = v11->f0xc_32;
            v13 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v12 % *(uint32_u *)&g_14abcc550) << 2));
            if (v13 == -1) goto continue_b23;
            v14 = *(ptr_u *)&g_14abcc538;
            v15 = v13;
            for (;;) {
                v16 = ((char *)(v14)) + (uint64_t)v15 * 12;
                if (*(uint32_u *)v16 == v12) break;
                v17 = *(uint32_u *)(((char *)(v16)) + 8);
                if (v17 == -1) goto continue_b23;
                v15 = v17;
            }
            v18 = *(uint32_u *)(((char *)(v16)) + 4);
            if (v18 == -1) goto continue_b23;
            v19 = v18 & 0x3fffff;
            if (v19 == 0x3fffff) goto continue_b23;
            v20 = a1->f0x4_32;
            *(ptr_u *)&local_104[4] = v7;
            v21 = *(uint32_u *)&g_14abcc4c4;
            if (v20 == a1->f0x0_32) {
                sub_142008b50(a1, (v20 < 2 ? 1 : v20 >> 1) + v20);
                v22 = a1->f0x4_32;
            } else {
                v22 = v20;
            }
            v23 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v22 + 1;
            v24 = ((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 5);
            if (v23 != NULL) {
                ((struct class_1463da658 *)((struct class_1463da658 *)v24))->ctor();
                *(uint32_u *)(((char *)(v24)) + 24) = 0x3fffff;
                *(uint8_t *)(((char *)(v24)) + 28) = 0;
            }
            *(uint32_u *)(((char *)(v24)) + 16) = v11->f0x10_32;
            *(uint64_u *)(((char *)(v24)) + 8) = v11->f0x8_64;
            v25 = *(uint128_t *)(((char *)((void *)v11)) + 32);
            v26 = *(uint128_t *)(((char *)((void *)v11)) + 48);
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_104, ((v21 & 0x3f) << 22) | v19);
            v27 = *(uint32_u *)local_104;
            local_f8 = v26;
            local_e8 = v25;
            v7 = ((struct s_141992b00_0 *)(*(ptr_u *)&local_104[4]));
            sub_1419a7e60(v7, &local_e8, &local_f8, v20, v27);
        continue_b23:
            v9 = ((char *)(v9)) + 8;
        } while (v9 != v10);
    }
    sub_1419a8530(v7);
    a1->f0x208_8 = a1->f0x208_8 | 1;
    return;
}
