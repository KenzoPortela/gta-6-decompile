#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"

uint64_t sub_1400fd6e0(struct s_1400fd6e0_0 *a1)
{
    uint64_t v1, v3, v8;
    struct s_1400fd6e0_33 *v2;
    void *v4;
    uint32_t v5, v6, v9, v11, v13;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    if (v3 == v1) {
        a1->f0x20_8 = a1->f0x20_8 + 1;
    } else {
        v5 = a1->f0x0_32;
        for (;;) {
            if ((v5 & 0x10000ff) == 0) {
                v6 = atomic_cas32((uint64_t)a1, v5, v5 | 0x1000000);
                v7 = v5 == v6;
                if (v5 != v6) {
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                    continue;
                }
                a1->f0x20_8 = 1;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v3 = sub_1400063f0();
                    *(uint64_u *)v4 = v3;
                } else {
                    v3 = *(uint64_u *)v4;
                }
                a1->f0x18_64 = v3;
                return v3;
            }
            v8 = v5;
            v9 = atomic_cas32((uint64_t)a1, v5, v5 + 0x10000);
            v10 = v5 == v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            if (v11 != 0) {
                v12 = a1->f0x10_64;
                v13 = v11;
                for (;;) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = a1->f0x10_64;
                    } else {
                        v14 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                        v15 = v12 == v14;
                        v16 = v15 ? v12 : v14;
                        if (v12 == v16) goto L_b20;
                        v12 = v16;
                    }
                    if (v13 == 1) break;
                    v13 = v13 - 1;
                }
            }
            v17 = a1->f0x10_64;
            do {
                local_40 = v17;
                for (; v17 <= 4294967295; v17 = local_40) {
                    if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_40) != 0) goto L_b20;
                }
                v18 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                v19 = v17 == v18;
                v17 = v19 ? v17 : v18;
            } while (local_40 != (uint64_t)v17);
        L_b20:
            v5 = v8;
        }
    }
    return v3;
}
