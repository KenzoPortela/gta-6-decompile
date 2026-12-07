#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_145046120.h"

void class_146324b70__vf1(struct class_146324b70 *self)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_14012c410_32 *v4;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    if (self->f0x34_8 != 1) {
        return;
    }
    v1 = self->f0x18_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x18_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = (struct s_14012c410_32 *)self->f0x10_64;
                v5 = (int32_t)v4->f0x10_32 / 1000 + 1;
                sub_145046120(v4, v5);
                sub_140465670((void *)self + 24); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v6 = v1;
            v7 = atomic_cas32((uint64_t)&self->f0x18_32, v1, v1 + 0x10000);
            v8 = v1 == v7;
            if (v1 != v7) {
                v1 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = self->f0x28_64;
                v11 = v9;
                for (;;) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = self->f0x28_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b18;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = self->f0x28_64;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180((void *)self + 40, 1, &local_40) != 0) goto L_b18;
                }
                v16 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b18:
            v1 = v6;
        }
    }
}
