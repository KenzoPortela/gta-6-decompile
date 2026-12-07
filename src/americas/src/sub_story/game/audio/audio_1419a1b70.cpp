#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a1b70.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_1420b7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"

uint64_t class_1465c0e40::vf3(void *a2)
{
    struct class_1465c0e40 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_1442065e0(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_1420b7e50(a2);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x30_64;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = self->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x30_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b18:
            v2 = v5;
        }
    }
}
