#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2d290.h"
#include "americas/src/sub_story/game/audio/audio_1400915b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0050.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/renderer/renderer_1416fe0a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

void sub_145d2d290(struct s_145d2d290_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v6, v10, v15, v17;
    struct s_145d2d290_32 *v2;
    uint8_t v3, v4, v9;
    struct s_145d2d290_34 *v5;
    struct s_145d2d290_33 *v7;
    uint64_t v8, v12, v18, v19;
    int32_t v11;
    void *v13;
    struct s_145d2d290_37 *v14;
    struct s_145d2d290_38 *v16;
    uint8_t local_b8[64];
    uint8_t local_78[8];

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145044990(v1) != 0) {
        return;
    }
    v2 = (struct s_145d2d290_32 *)sub_1408a1820(v1);
    v3 = v2->f0x1e0_8;
    if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
        sub_1416fe0a0(v2, 5, a3, 10);
    }
    v4 = (v3 != 14) | (a3 == 14);
    if (v4 == 0) {
        v5 = (struct s_145d2d290_34 *)sub_144faf160(a1->f0x9c_32);
        if (v5 != NULL) {
            v5->f0xd2_8 = v5->f0xd2_8 & 0xfb;
        }
    } else if (v3 == 10) {
        VCALL(a1, 63)(a1, 3);
    }
    v6 = a1->f0x9c_32;
    v7 = (struct s_145d2d290_33 *)sub_144e4f2e0(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0xb0_64;
    v9 = v7->f0x121_8 >> 4;
    *(uint64_u *)&local_b8[48] = v8;
    if (((v8 != 0) & v9) != 1) {
        v10 = v6;
    } else {
        v11 = *(uint32_u *)(*(uint64_u *)&local_b8[48] + 3328);
        *(uint64_u *)&local_b8[56] = v11;
        if (v11 < 1) {
            v10 = v6;
        } else {
            v12 = 0;
            v13 = (void *)(*(uint64_u *)&local_b8[48] + 136);
            do {
                if (v12 >= *(uint32_u *)(*(uint64_u *)&local_b8[48] + 52)) goto continue_b18;
                v14 = *(ptr_u *)v13;
                if (v14 == NULL) goto continue_b18;
                v15 = v14->f0x9c_32;
                *(uint32_u *)&local_b8[44] = v15;
                if ((uint8_t)sub_145044990(v15) != 0) goto continue_b18;
                if ((v14->f0xe8_32 & 0x380000) == 0x180000) goto continue_b18;
                if (v3 == 10) {
                    VCALL(v14, 63)(v14, 3);
                    *(uint32_u *)&local_b8[44] = v14->f0x9c_32;
                }
                sub_1416fe0a0(sub_1408a1820(*(uint32_u *)&local_b8[44]), 5, 9, 10);
                if (v4 != 0) goto continue_b18;
                v16 = (struct s_145d2d290_38 *)sub_144faf160(v14->f0x9c_32);
                if (v16 != NULL) {
                    v16->f0xd2_8 = v16->f0xd2_8 & 0xfb;
                }
            continue_b18:
                v12 = v12 + 1;
                v13 = v13 + 144;
            } while (*(uint64_u *)&local_b8[56] != v12);
            v10 = a1->f0x9c_32;
        }
    }
    *(uint64_u *)local_78 = 6;
    sub_144eb44c0(a1->f0x30_8, v10, local_78);
    v17 = *(uint32_u *)&local_78[4];
    if (v17 == 0) {
        return;
    }
    v18 = 0;
    do {
        v19 = *(uint64_u *)(local_b8 + (v18 << 3) + 72);
        if (v19 != (uint64_t)a2) {
            sub_145d2d290(v19, a2, (uint8_t)a4, (uint8_t)a4);
        }
        v18 = v18 + 1;
    } while (v18 < v17);
    return;
}
