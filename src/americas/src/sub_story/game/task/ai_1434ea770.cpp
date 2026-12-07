#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434ea770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/animation/animation_140e766b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/audio/audio_1443b8a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1434ea770(struct class_146414080 *a1)
{
    struct s_1434ea770_32 *v1;
    float v2, v4, v8, v9;
    uint32_t v3, v6, v7, v10, v11, v12;
    bool v5;
    uint16_t v13;
    void *v14, *v17;
    uint64_t v15, v16;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    uint8_t local_508[112];
    uint64_t local_158;
    uint8_t local_150[264];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1434ea770_32 *)sub_140e766f0(((struct class_1465f5630 *)(a1)));
    ((struct class_1466e0250 *)((struct class_1466e0250 *)local_508))->ctor(0);
    *(uint32_u *)&local_150[216] = v1->f0x490_32;
    v2 = v1->f0x60_f32;
    v3 = v1->f0x4bc_32;
    v4 = *(float_u *)&local_508[96];
    v5 = f32_unordered(v2, v4);
    if (!f32_lessgreater(v2, v4) && !v5) {
        v6 = v1->f0x6c_32;
        if (v6 == *(uint32_u *)&local_508[108]) {
            v7 = v1->f0x68_32;
            if (v7 == *(uint32_u *)&local_508[104]) {
                if ((void *)local_508 == v1) goto L_b11;
                v8 = v1->f0x64_f32;
                v9 = *(float_u *)&local_508[100];
                if (f32_lessgreater(v8, v9)) {
                    v10 = as_u32(v8);
                    v11 = v6;
                    v12 = v7;
                    goto L_b10;
                }
                if (!f32_unordered(v8, v9)) goto L_b11;
                v10 = as_u32(v8);
                v11 = v6;
                v12 = v7;
                goto L_b10;
            }
        }
    }
    if ((void *)local_508 != v1) {
        v10 = v1->f0x64_32;
        v11 = v1->f0x6c_32;
        v12 = v1->f0x68_32;
    L_b10:
        *(float_u *)&local_508[96] = v2;
        *(uint32_u *)&local_508[100] = v10;
        *(uint32_u *)&local_508[108] = v11;
        *(uint32_u *)&local_508[104] = v12;
    }
L_b11:
    *(uint32_u *)&local_150[260] = (v3 & 0xffffffdd) | 0x20;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_508)), v1->f0x4b4_32);
    sub_1443b8a70(a1, ((struct class_1466e0250 *)(local_508)));
    *(ptr_u *)local_508 = (void *)&g_1466e1680;
    v13 = *(uint16_u *)&local_150[18];
    if (v13 != 0) {
        v14 = *(ptr_u *)&local_150[8];
        v15 = (uint32_t)v13 << 3;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, v17);
            }
            v16 = v16 + 8;
            *(uint64_u *)v17 = 0;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_150));
    if (v19 != NULL) {
        sub_1450cb0e0(v19, local_150);
    }
    *(uint64_u *)local_150 = 0;
    v20 = (struct s_1450cb0e0_0 *)local_158;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, &local_158);
    }
    sub_144ecf9b0();
    return;
}
