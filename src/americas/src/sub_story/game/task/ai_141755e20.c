#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141755e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/physics/physics_1451d2670.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141755e20(struct s_141755e20_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v11;
    bool v2, v5, v8, v13, v17;
    uint64_t v6, v23, v24, v27, v28;
    int64_t v10, v12, v14, v15, v16;
    int32_t v18;
    void *v19, *v20, *v22;
    uint128_t v21, v25, v26;
    uint8_t local_3288[64];
    uint64_t local_3248;
    uint8_t local_1948[6408];

    __chkstk();
    v1 = a1->f0x58_32;
    *(uint64_u *)&local_3288[56] = a3;
    *(uint64_u *)&local_3288[48] = a2;
    v2 = v1 == 0;
    if (v2) {
        v3 = a1->f0x0_32;
        for (;;) {
            if ((v3 & 0x1ff0000) == 0) {
                v4 = atomic_cas32((uint64_t)a1, v3, v3 + 1);
                v5 = v3 == v4;
                if (v3 == v4) break;
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)a1, v3, v3 + 256);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                v10 = a1->f0x8_64;
                v11 = v9;
                while (v11 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = a1->f0x8_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b21;
                        v10 = v14;
                    }
                    v11 = v11 - 1;
                }
                v15 = a1->f0x8_64;
                do {
                    local_3248 = v15;
                    for (; v15 <= 4294967295; v15 = local_3248) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_3248) != 0) goto L_b21;
                    }
                    v16 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (local_3248 != (uint64_t)v15);
            L_b21:
                v3 = v6;
            }
        }
    }
    v18 = a1->f0x4c_32;
    if (v18 >= 1) {
        v19 = (void *)a1->f0x28_64;
        v20 = (void *)a1->f0x38_64;
        v21 = *(uint128_t *)*(uint64_u *)&local_3288[48];
        v22 = (void *)a1->f0x30_64;
        v23 = 0;
        do {
            v24 = v23 << 2;
            v25 = v_fcmp_olt32x4(*(uint128_t *)(v19 + v24), v21);
            v26 = v25 & *(uint128_u *)(v22 + v24);
            v27 = (uint64_t)local_3288 + v24;
            *(uint128_t *)(v27 + 6464) = v25 & *(uint128_u *)(v20 + v24);
            *(uint128_t *)(v27 + 64) = v26;
            v23 = v23 + 4;
        } while (v23 < (uint64_t)v18);
    }
    v28 = sub_1451d2670(&local_3248, local_1948, (uint32_t)v18, *(uint64_u *)&local_3288[56], a4);
    sub_14241e170(a1, v2);
    return v28;
}
