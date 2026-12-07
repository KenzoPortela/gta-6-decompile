#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044df00.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_142aea110.h"
#include "americas/src/sub_story/game/streaming/streaming_14556bc00.h"

void class_146324b70::vf4(struct s_14024d4b0_0 *a2)
{
    struct class_146324b70 *self = this;
    uint8_t v1;
    uint32_t v2, v3, v6, v8, v10, v17, v19;
    bool v4, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    struct s_1408661b0_1 *v18;
    uint8_t local_49;
    uint64_t local_48;

    v1 = self->f0x35_8;
    local_49 = v1;
    if (v1 == 1) {
        v2 = self->f0x18_32;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = atomic_cas32((uint64_t)&self->f0x18_32, v2, v2 | 0x1000000);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&self->f0x18_32, v2, v2 + 0x10000);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
                v9 = self->f0x28_64;
                v10 = v8;
                while (v10 != 0) {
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
                    v10 = v10 - 1;
                }
                v14 = self->f0x28_64;
                do {
                    local_48 = v14;
                    for (; v14 <= 4294967295; v14 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_48) != 0) goto L_b17;
                    }
                    v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_48 != (uint64_t)v14);
            L_b17:
                v2 = v5;
            }
        }
    }
    v17 = self->f0x30_32;
    v18 = (struct s_1408661b0_1 *)sub_142aea150(a2->f0xb0_32, ((void *)(a2->f0xb8_64)), v17);
    if (v18 == NULL) {
        v19 = v17;
    } else {
        sub_1408661b0(((struct s_14012c410_32 *)(self->f0x10_64)), v18);
        v19 = self->f0x30_32;
    }
    sub_14556bc00(a2, 0, v19);
    sub_14268d440(((struct s_1400f70b0_0 *)(((char *)((void *)self)) + 24)), local_49); return;
}
