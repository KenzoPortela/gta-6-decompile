#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14195c070.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_140fa2b00.h"
#include "americas/src/sub_story/game/scene/scene_14159cb20.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcc10.h"

uint64_t class_1465ec240::vf10()
{
    return sub_14195c080(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
}

uint64_t sub_14195c080(struct s_14195c080_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    void *v2;
    uint64_t v6, v7, v19;
    struct s_14195c080_32 *v8;
    struct s_14195c080_33 *v11;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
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
    v6 = (uint64_t)(v4 >> 4) * 400;
    v7 = v6 + (v4 & 0xf) * 24;
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return v6;
    }
    v8 = ((struct s_14195c080_32 *)(((char *)(v2)) + (v7 + 16)));
    v9 = v3;
    v10 = v1;
    for (;;) {
        v11 = (struct s_14195c080_33 *)v8->f0x10_64;
        if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v11->f0x24a_8) != 0) {
            if (v11->f0x4c_32 != 0) {
                v12 = 0;
                do {
                    sub_14159cd20(v11, v12, 0.0);
                    v11 = (struct s_14195c080_33 *)v8->f0x10_64;
                    v13 = v12 + 1;
                    v12 = v13;
                } while (v12 < v11->f0x4c_32);
            }
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v14 = v4 + 1;
                    if (v9 == v14) {
                        v4 = v9;
                        break;
                    }
                    v4 = v14;
                }
            }
            sub_1456dcc10(a1, v4);
            v15 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v16 = v15 << 4;
            if (v4 != v16) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v10 = v15;
                        v9 = v16;
                        break;
                    }
                    v17 = v4 + 1;
                    if (v16 == v17) {
                        v9 = v16;
                        v10 = v15;
                        v4 = v9;
                        break;
                    }
                    v4 = v17;
                }
            } else {
                v10 = v15;
                v9 = v4;
            }
        } else if (v4 != v9) {
            for (;;) {
                v18 = v4 + 1;
                if (v18 >= v9) {
                    if (v18 == v9) break;
                    v4 = v18;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                        v4 = v18;
                        goto L_b11;
                    }
                    v4 = v18;
                }
            }
            v4 = v9;
        } else {
            v9 = v4;
        }
    L_b11:
        v19 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
        v8 = ((struct s_14195c080_32 *)(((char *)(v2)) + v19 + 16));
        v6 = (uint64_t)(v10 & 0xfffffff) * 400;
        if (v19 == v6) break;
    }
    return v6;
}
