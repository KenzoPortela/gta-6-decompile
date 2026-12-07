#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/physics/physics_1451d2530.h"

int32_t sub_1407e7cc0(struct s_1407e7cc0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint32_t v1, v3, v4, v7, v9, v11, v19, v20;
    bool v2, v5, v8, v13, v17;
    uint64_t v6, v22;
    int64_t v10, v12, v14, v15, v16;
    uint128_t v18;
    uint8_t v21;
    uint8_t local_80[24];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x58_32;
    *(uint64_u *)&local_80[16] = a4;
    *(uint64_u *)&local_80[8] = a2;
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
                        if (v10 == v14) goto L_b18;
                        v10 = v14;
                    }
                    v11 = v11 - 1;
                }
                v15 = a1->f0x8_64;
                do {
                    *(uint64_u *)local_80 = v15;
                    for (; v15 <= 4294967295; v15 = *(uint64_u *)local_80) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, local_80) != 0) goto L_b18;
                    }
                    v16 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (*(uint64_u *)local_80 != (uint64_t)v15);
            L_b18:
                v3 = v6;
            }
        }
    }
    v18 = *(uint128_t *)*(uint64_u *)&local_80[8];
    v19 = *(uint32_u *)a6;
    v20 = *(uint32_u *)a7;
    v21 = a8;
    local_68 = *(uint128_t *)a3;
    local_58 = v18;
    v22 = sub_1451d2530(a1, &local_58, &local_68, *(uint64_u *)&local_80[16], a5, v19, v20, v21);
    sub_14241e170(a1, v2);
    return v22;
}
