#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400091a0.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/physics/physics_1421158d0.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"
#include "americas/src/sub_story/game/physics/physics_14559da00.h"

int8_t class_14667ab40__vf6(struct class_14667ab40 *self, struct class_14667a940 *a2)
{
    uint32_t v1, v2, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v4, *v5;
    uint8_t v6;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint8_t local_78[56];

    if ((self->f0x134_8 & 1) == 0) {
        sub_1421158d0(a2, ((struct s_1400092e0_2 *)(((char *)((void *)self)) + 32)));
        return 1;
    }
    v1 = self->f0x108_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0x108_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((char *)((void *)self)) + 288;
                v5 = ((char *)((void *)self)) + 32;
                ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_78))->ctor_6(1, 0, &g_14abbebc8);
                *(ptr_u *)local_78 = (void *)&g_14667aca0;
                *(ptr_u *)&local_78[48] = v4;
                *(ptr_u *)&local_78[8] = v5;
                ((struct class_14667aca0 *)((struct class_14667aca0 *)local_78))->vf2();
                v6 = atomic_and8((uint64_t)&self->f0x134_8, 254);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 264)));
                break;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v7 = v1;
            v8 = atomic_cas32((uint64_t)&self->f0x108_32, v1, v1 + 256);
            v9 = v1 == v8;
            if (v1 != v8) {
                v1 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)self->f0x110_64 >> 7) & 0xffffff;
            if (v10 != 0) {
                v11 = self->f0x110_64;
                v12 = v10;
                for (;;) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = self->f0x110_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&self->f0x110_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b18;
                        v11 = v15;
                    }
                    if (v12 == 1) break;
                    v12 = v12 - 1;
                }
            }
            v16 = self->f0x110_64;
            do {
                *(uint64_u *)local_78 = v16;
                for (; v16 <= 4294967295; v16 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 272, 1, local_78) != 0) goto L_b18;
                }
                v17 = atomic_cas64((uint64_t)&self->f0x110_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (*(uint64_u *)local_78 != (uint64_t)v16);
        L_b18:
            v1 = v7;
        }
    }
    sub_1421158d0(a2, ((struct s_1400092e0_2 *)(((char *)((void *)self)) + 32)));
    return 1;
}
