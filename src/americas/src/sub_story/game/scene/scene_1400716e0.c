#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"

uint64_t sub_1400716e0(struct s_1400716e0_0 *a1)
{
    uint64_t v1, v3, v5, v9;
    struct s_1400716e0_33 *v2;
    void *v4;
    uint32_t v6, v7, v10, v12, v14;
    bool v8, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_38;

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
        return v3;
    }
    v5 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v3 = sub_1400063f0();
        *(uint64_u *)v4 = v3;
    }
    if (v3 == v5) {
        return v3;
    }
    v6 = a1->f0x0_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)a1, v6, v6 + 1);
            v8 = v6 == v7;
            v3 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            if (v6 == v7) break;
            v6 = v3;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)a1, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
            v13 = a1->f0x8_64;
            v14 = v12;
            while (v14 != 0) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = a1->f0x8_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b21;
                    v13 = v17;
                }
                v14 = v14 - 1;
            }
            v18 = a1->f0x8_64;
            do {
                local_38 = v18;
                for (; v18 <= 4294967295; v18 = local_38) {
                    if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_38) != 0) goto L_b21;
                }
                v19 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_38 != (uint64_t)v18);
        L_b21:
            v6 = v9;
        }
    }
    return v3;
}
