#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044ddc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/control/control_14044df00.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/system/system_1454f4750.h"
#include "americas/src/sub_story/game/streaming/streaming_14556bc00.h"

void class_146324b70::vf2(struct s_14024d4b0_0 *a2)
{
    struct class_146324b70 *self = this;
    uint8_t v1;
    uint32_t v2, v3, v6, v8, v10, v18;
    bool v4, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    struct s_1454f4750_0 *v17;
    uint8_t local_69;
    uint8_t local_68[32];

    v1 = self->f0x35_8;
    local_69 = v1;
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
                    *(uint64_u *)local_68 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, local_68) != 0) goto L_b17;
                    }
                    v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_68 != (uint64_t)v14);
            L_b17:
                v2 = v5;
            }
        }
    }
    v17 = (struct s_1454f4750_0 *)self->f0x10_64;
    v18 = self->f0x30_32;
    *(v256_u *)local_68 = *(v256_u *)(((char *)((void *)a2)) + 144);
    sub_14556bc00(a2, sub_1454f4750(v17, local_68, a2), v18);
    sub_14268d440(((struct s_1400f70b0_0 *)(((char *)((void *)self)) + 24)), local_69); return;
}
