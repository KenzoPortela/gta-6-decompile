#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4cca0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/script/script_141876950.h"
#include "americas/src/sub_story/game/renderer/renderer_141ced8e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_145a4cca0(struct class_1461de510 *a1)
{
    struct s_145a4ced0_0 *v1;
    uint32_t v2, v11, v17, v21, v29;
    void *v3, *v6, *v18, *v20, *v27, *v31;
    uint64_t v4, v5, v10, v14, v15, v19, v24, v28, v32, v33;
    uint8_t v7, v8, v12, v25, v26, v30;
    bool v9, v13;
    int32_t v16, v34;
    struct s_144dd3550_0 *v22;
    struct s_145a4cca0_32 *v23;
    uint8_t local_85;
    uint8_t local_84[4];
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[28];

    if (__builtin_expect(!!(a1->f0x170_8 != 0), 1)) {
        return;
    }
    v1 = (struct s_145a4ced0_0 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x170_8 = 1;
        return;
    }
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0;
    sub_145a4ced0(v1, local_70);
    v2 = *(uint32_u *)&local_70[8];
    if (v2 != 0) {
        v3 = *(ptr_u *)local_70;
        v4 = (uint64_t)v2 * 5;
        v5 = 0;
        for (;;) {
            v6 = v3 + v5;
            v7 = *(uint8_t *)(v6 + 4);
            if (__builtin_expect(!!((v7 & 8) != 0), 0)) {
                v8 = (v7 & 2) >> 1;
                v9 = (v7 & 1) == 0;
                v10 = sub_144e66270(*(uint32_u *)v6);
                sub_141876950((uint32_t)v10, v9, v8);
            } else {
                v11 = a1->f0x16c_32;
                v12 = (v7 & 2) >> 1;
                v13 = (v7 & 1) == 0;
                v14 = sub_144e66270(*(uint32_u *)v6);
                if ((uint8_t)sub_141ced8e0((uint32_t)v14, v13, v12, v11) == 0) goto L_b8;
            }
            if (a1->f0x168_32 != 32) {
                v15 = sub_144e66270(*(uint32_u *)v6);
                v16 = a1->f0x168_32;
                a1->f0x168_32 = v16 + 1;
                *(uint32_u *)((void *)a1 + ((int64_t)v16 << 2) + 232) = v15;
            }
        L_b8:
            v5 = v5 + 5;
            if (v4 == v5) break;
        }
    }
    v17 = *(uint32_u *)&local_70[24];
    if (v17 == 0) {
        a1->f0x170_8 = 1;
        return;
    }
    v18 = *(ptr_u *)&local_70[16];
    v19 = 0;
    for (;;) {
        v20 = v18 + v19 * 5;
        v21 = *(uint32_u *)v20;
        v22 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v21, &local_74);
        v23 = (struct s_145a4cca0_32 *)sub_144dd3550(v22, local_74, 45);
        if (__builtin_expect(!!(v23 != NULL), 0)) {
            if (__builtin_expect(!!(v23->f0x4_16 != 0), 0)) {
                local_80 = (uint64_t)v23;
                v24 = 0;
                do {
                    v25 = *(uint8_t *)(v20 + 4);
                    if ((v25 & 8) != 0) {
                        v26 = (v25 & 2) >> 1;
                        v27 = (void *)local_80;
                        *(uint8_t *)local_84 = (v25 & 1) == 0;
                        v28 = sub_144e66270(*(uint32_u *)(v27 + (v24 << 2) + 8));
                        sub_141876950((uint32_t)v28, *(uint8_t *)local_84, v26);
                    } else {
                        v29 = a1->f0x16c_32;
                        v30 = (v25 & 2) >> 1;
                        v31 = (void *)local_80;
                        local_85 = (v25 & 1) == 0;
                        *(uint32_u *)local_84 = v29;
                        v32 = sub_144e66270(*(uint32_u *)(v31 + (v24 << 2) + 8));
                        if ((uint8_t)sub_141ced8e0((uint32_t)v32, local_85, v30, *(uint32_u *)local_84) == 0) goto continue_b26;
                    }
                    if (a1->f0x168_32 != 32) {
                        v33 = sub_144e66270(*(uint32_u *)(local_80 + (v24 << 2) + 8));
                        v34 = a1->f0x168_32;
                        a1->f0x168_32 = v34 + 1;
                        *(uint32_u *)((void *)a1 + ((int64_t)v34 << 2) + 232) = v33;
                    }
                continue_b26:
                    v24 = v24 + 1;
                } while (v24 < *(uint16_u *)(local_80 + 4));
            }
        }
        v19 = v19 + 1;
        if (v19 == v17) break;
    }
    a1->f0x170_8 = 1;
    return;
}

void sub_145a4ced0(struct s_145a4ced0_0 *a1, struct s_145a4ced0_1 *a2)
{
    void *v1, *v5;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t v6;

    a2->f0x20_64 = 37;
    v1 = (void *)a1 + 38;
    v2 = a1->f0x25_8;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (uint64_t)v2 * 5 + 38;
    v4 = *(uint8_t *)v3;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v5 = (void *)(v3 + 1);
    a2->f0x10_64 = (uint64_t)v5;
    v6 = *(uint8_t *)v3;
    a2->f0x18_32 = v6;
    a2->f0x28_64 = (v4 == 0 ? (uint64_t)v5 : v3 + (uint64_t)v4 * 5 + 1) - (uint64_t)a1;
    return;
}
