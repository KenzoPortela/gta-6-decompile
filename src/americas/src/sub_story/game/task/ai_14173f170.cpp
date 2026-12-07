#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173f170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"

uint64_t class_1461fd4e0::vf13(uint32_t a2)
{
    struct class_1461fd4e0 *self = this;
    uint32_t v1, v2, v4, v6, v7, v8, v9, v12, v13, v15, v16, v18, v20, v22, v24;
    bool v3, v21, v26, v30;
    uint64_t v5, v10, v14, v19;
    void *v11, *v17;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_48;

    v1 = self->f0xa0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0xa0_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = self->f0xd0_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 160)));
                return v5;
            }
            v6 = a2 & 0x3fffff;
            if (v6 == 0x3fffff) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 160)));
                return v5;
            }
            v7 = v4 - 1;
            v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = self->f0xd8_64;
            v11 = (void *)(v10 + ((uint64_t)(((v9 >> 16) ^ v9) & v7) << 4));
            v12 = *(uint32_u *)v11 & 0x3fffff;
            if (v12 == 0x3fffff) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 160)));
                return v5;
            }
            v13 = v12;
            for (;;) {
                v14 = (uint64_t)v11 - v10;
                if (v6 == v13) break;
                v11 = (void *)(v10 + ((uint64_t)((uint32_t)((v14 + 16) >> 4) & v7) << 4));
                v15 = *(uint32_u *)v11 & 0x3fffff;
                if (v15 == 0x3fffff) {
                    v5 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 160)));
                    return v5;
                }
                v13 = v15;
            }
            v16 = v14 >> 4;
            if (v4 == (uint32_t)(v14 >> 4)) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 160)));
                return v5;
            }
            for (;;) {
                v17 = (void *)(v10 + ((uint64_t)v16 << 4));
                if ((~*(uint32_u *)v17 & 0x3fffff) != 0) break;
                v18 = v16 + 1;
                if (v4 == v18) {
                    v5 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 160)));
                    return v5;
                }
                v16 = v18;
            }
            if (v16 != v4) {
                v5 = *(uint64_u *)(((char *)(v17)) + 8);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 160)));
                return v5;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 160)));
            return v5;
        }
        v19 = v1;
        v20 = atomic_cas32((uint64_t)&self->f0xa0_32, v1, v1 + 256);
        v21 = v1 == v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)self->f0xa8_64 >> 7) & 0xffffff;
        if (v22 != 0) {
            v23 = self->f0xa8_64;
            v24 = v22;
            for (;;) {
                if (v23 < 4294967296) {
                    pause();
                    v23 = self->f0xa8_64;
                } else {
                    v25 = atomic_cas64((uint64_t)&self->f0xa8_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                    v26 = v23 == v25;
                    v27 = v26 ? v23 : v25;
                    if (v23 == v27) goto L_b17;
                    v23 = v27;
                }
                if (v24 == 1) break;
                v24 = v24 - 1;
            }
        }
        v28 = self->f0xa8_64;
        do {
            local_48 = v28;
            for (; v28 <= 4294967295; v28 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 168, 1, &local_48) != 0) goto L_b17;
            }
            v29 = atomic_cas64((uint64_t)&self->f0xa8_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (local_48 != (uint64_t)v28);
    L_b17:
        v1 = v19;
    }
}
