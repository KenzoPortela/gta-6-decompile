#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140090430.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"

uint64_t sub_140090430(struct class_146529350 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v12, v13, v14, v15;
    void *v2;
    uint64_t v6, v7, v8, v16;
    struct s_140090430_32 *v9;
    struct s_140090430_33 *v11;

    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 912;
    v7 = (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf) * 56;
    if (v7 == v6) {
        return v6;
    }
    v8 = a1->f0x10_64;
    v9 = v2 + (v7 + 16);
    v10 = v3;
    for (;;) {
        v11 = (struct s_140090430_33 *)v9->f0x30_64;
        VCALL(v11, 1)(v11, v9, v8, 0);
        if (v11->f0x8_8 != 5) {
            if (v4 != v10) {
                for (;;) {
                    v12 = v4 + 1;
                    if (v12 >= v10) {
                        if (v12 == v10) break;
                        v4 = v12;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 912 + (v12 & 0xf)))) {
                            v4 = v12;
                            goto L_b19;
                        }
                        v4 = v12;
                    }
                }
                v4 = v10;
            } else {
                v10 = v4;
            }
        } else {
            VCALL(v11, 0)(v11, 1);
            if (v4 != v10) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) break;
                    v13 = v4 + 1;
                    if (v10 == v13) {
                        v4 = v10;
                        break;
                    }
                    v4 = v13;
                }
            }
            sub_14336fe00((void *)a1 + 32, v4);
            v2 = (void *)a1->f0x28_64;
            v14 = a1->f0x20_32 << 4;
            if (v4 == v14) {
                v10 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) {
                        v10 = v14;
                        break;
                    }
                    v15 = v4 + 1;
                    if (v14 == v15) {
                        v10 = v14;
                        v4 = v10;
                        break;
                    }
                    v4 = v15;
                }
            }
        }
    L_b19:
        v6 = (uint64_t)(a1->f0x20_32 & 0xfffffff) * 912 + a1->f0x28_64;
        v16 = (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v2);
        v9 = (struct s_140090430_32 *)(v16 + 16);
        if (v16 == v6) break;
    }
    return v6;
}
