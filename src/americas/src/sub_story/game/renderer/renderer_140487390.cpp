#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140487390.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_144f389d0.h"

int32_t class_1465bbed0::vf6()
{
    struct class_1465bbed0 *self = this;
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = self->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_144f389d0(self->f0xc_32, ((struct s_140040480_32 *)(self->f0x38_64)));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x28_64;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = self->f0x28_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x28_64;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}
