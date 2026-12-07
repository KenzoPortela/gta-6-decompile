#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145305880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145305f10.h"
#include "americas/src/sub_story/game/streaming/streaming_145305f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1456c9290.h"

int32_t class_1462fd480::vf85(void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v43, v44,
        v46, v47, v48;
    uint32_t v2;
    void *v8, *v39, *v41;
    struct class_1462fd480 *v15;
    int64_t v45;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    v1 = strlen(a2);
    v2 = this->f0x78_32;
    v3 = (v1 & 0xffffffffffff0000) | 0xffff;
    if (v2 > (uint32_t)v1) {
        return v3;
    }
    local_48 = (uint64_t)this;
    if (v2 < 16) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = v2 & 0xfffffff0;
        v7 = 0;
        v5 = 0;
        v4 = 0;
        do {
            v8 = ((char *)(a2)) + v7;
            v9 = ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 13)) << 40) | (((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 12)) << 32) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 11)) << 24) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 10)) << 16) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 9)) << 8) | (uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 8))))));
            v10 = ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 15)) << 56) | (((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 14)) << 48) | v9);
            v11 = ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 5)) << 40) | (((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 4)) << 32) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 3)) << 24) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 2)) << 16) | (((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 1)) << 8) | (uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)v8)))));
            v7 = v7 + 16;
            v12 = ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 7)) << 56) | (((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(v8)) + 6)) << 48) | v11);
            v13 = (ror64(((((v12 * 0x87c37b91114253d5) >> 33) | (v12 * 0x88a129ea80000000)) * 0x4cf5ad432745937f) ^ v5, 37) + v4) * 5;
            v5 = v13 + 0x52dce729;
            v4 = (ror64(((((v10 * 0x4cf5ad432745937f) >> 31) | (v10 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5) ^ v4, 33) + v13 + 0x52dce729) * 5 + 0x38495ab5;
        } while (v6 != v7);
        v3 = 0x88a129ea80000000;
    }
    v14 = v2 & 0xfffffff0;
    switch ((uint64_t)(v2 & 0xf)) {
    case 0:
        v15 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b18;
    case 1:
        v16 = 0;
        v15 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b17;
    case 2:
        v17 = 0;
        v15 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b16;
    case 3:
        v18 = 0;
        v15 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b15;
    case 4:
        v19 = 0;
        v15 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b14;
    case 5:
        v20 = 0;
        v15 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b13;
    case 6:
        v21 = 0;
        v15 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b12;
    case 7:
        v22 = 0;
        v15 = (struct class_1462fd480 *)local_48;
        v3 = (v3 & 0xffffffffffff0000) | 0xffff;
        goto L_b11;
    case 8:
        goto L_b10;
    case 9:
        v23 = 0;
        goto L_b9;
    case 10:
        v24 = 0;
        goto L_b8;
    case 11:
        v25 = 0;
        goto L_b7;
    case 12:
        v26 = 0;
        goto L_b6;
    case 13:
        v27 = 0;
        goto L_b5;
    case 14:
        v28 = 0;
        break;
    case 15:
        v28 = (uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 14)) << 48;
        break;
    default:
        __unreachable();
    }
    v27 = v28 | ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 13)) << 40);
L_b5:
    v26 = v27 ^ ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 12)) << 32);
L_b6:
    v25 = v26 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 11)) << 24);
L_b7:
    v24 = v25 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 10)) << 16);
L_b8:
    v23 = v24 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 9)) << 8);
L_b9:
    v29 = *(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 8)) ^ v23;
    v4 = v4 ^ ((((v29 * 0x4cf5ad432745937f) >> 31) | (v29 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
L_b10:
    v22 = (uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 7)) << 56;
    v15 = (struct class_1462fd480 *)local_48;
    v3 = (v3 & 0xffffffffffff0000) | 0xffff;
L_b11:
    v21 = v22 | ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 6)) << 48);
L_b12:
    v20 = v21 ^ ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 5)) << 40);
L_b13:
    v19 = v20 ^ ((uint64_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 4)) << 32);
L_b14:
    v18 = v19 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 3)) << 24);
L_b15:
    v17 = v18 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 2)) << 16);
L_b16:
    v16 = v17 ^ ((uint32_t)*(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14 + 1)) << 8);
L_b17:
    v30 = *(uint8_t *)(g_1465b23b0 + *(uint8_t *)(((char *)(a2)) + v14)) ^ v16;
    v5 = v5 ^ ((((v30 * 0x87c37b91114253d5) >> 33) | (v30 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
L_b18:
    v31 = (uint8_t)v2;
    v32 = v4 ^ v31;
    v33 = (v5 ^ v31) + v32;
    v34 = v32 + v33;
    v35 = ((v33 >> 33) ^ v33) * 0xff51afd7ed558ccd;
    v36 = ((v34 >> 33) ^ v34) * 0xff51afd7ed558ccd;
    v37 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
    v38 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
    if (v15->f0x70_64 != ((v38 >> 33) ^ v38) + ((v37 >> 33) ^ v37)) {
        return v3;
    }
    v39 = ((char *)(a2)) + v2;
    v40 = strlen(v39);
    v41 = ((char *)(v39)) - 1;
    v42 = v40;
    for (;;) {
        v43 = v40 - 1;
        if (v40 == 0) break;
        if (*(uint8_t *)(((char *)(v41)) + v42) == 46) {
            v44 = sub_14056ee50(((char *)(v39)) + v40);
            if ((uint32_t)v44 == 255) break;
            v45 = (uint32_t)v44;
            v46 = (v40 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v47 = (uint64_t)&local_48 - v46;
            memcpy(((void *)(v47)), v39, v43);
            *(uint8_t *)(v47 + v43) = 0;
            if (*(int32_u *)&g_147a0b208 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147a0b208);
                if (*(uint32_u *)&g_147a0b208 == -1) {
                    sub_1456c9290();
                    sub_1455db934(&g_147a0b208);
                }
            }
            if ((uint32_t)sub_145305f10((uint32_t)v44) == 255) {
                sub_145305f30();
                v3 = ((struct class_1462fd480 *)(v15))->vf84((uint32_t)sub_144fc21d0(((void *)(v47)), 0), v45);
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, v47,   &v48);
                v3 = ((struct class_1462fd480 *)(v15))->vf83(v48, v45);
            }
            return v3;
        }
        v40 = v43;
        v42 = v43;
    }
    return ((struct class_1462fd480 *)(v15))->vf84((uint32_t)sub_144fc21d0(v39, 0), 255);
}
