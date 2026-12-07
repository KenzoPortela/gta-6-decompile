#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t class_14667ab40__vf5(struct class_14667ab40 *self)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_1400091b0_32 *v4;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    if ((self->f0x134_8 & 1) != 0) {
        v1 = self->f0x108_32;
        for (;;) {
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&self->f0x108_32, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = (struct s_1400091b0_32 *)self->f0x120_64;
                for (v5 = 0; v4 != NULL; v5 = v5 + v4->f0x30_32, v4 = v4->f0x50_64) {
                }
                sub_140323580((void *)self + 264);
                break;
            }
            v6 = v1;
            v7 = atomic_cas32((uint64_t)&self->f0x108_32, v1, v1 + 256);
            v8 = v1 == v7;
            if (v1 != v7) {
                v1 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)self->f0x110_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = self->f0x110_64;
                v11 = v9;
                for (;;) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = self->f0x110_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&self->f0x110_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b19;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = self->f0x110_64;
            do {
                local_40 = v15;
                for (; v15 <= 4294967295; v15 = local_40) {
                    if ((uint8_t)sub_140006180((void *)self + 272, 1, &local_40) != 0) goto L_b19;
                }
                v16 = atomic_cas64((uint64_t)&self->f0x110_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (local_40 != (uint64_t)v15);
        L_b19:
            v1 = v6;
        }
    } else {
        v5 = self->f0x50_32;
    }
    return v5;
}
