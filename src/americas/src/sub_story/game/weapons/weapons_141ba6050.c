#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba6050.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/text/text_14153bfa0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"

uint64_t sub_141ba6050(struct s_141ba6050_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_14153c030_0 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint8_t local_49;
    uint64_t local_48;

    local_49 = a3;
    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_14153c030_0 *)sub_142d7ace0(a1->f0x4_32, a1->f0x8_64, a2);
            if (v4 != NULL) {
                sub_14153c030(v4, local_49);
            }
            return sub_140465670((void *)a1 + 48);
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v9 = a1->f0x40_64;
        v10 = v8;
        while (v10 != 0) {
            if (v9 < 4294967296) {
                pause();
                v9 = a1->f0x40_64;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = a1->f0x40_64;
        do {
            local_48 = v14;
            for (; v14 <= 4294967295; v14 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 64, 1, &local_48) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_48 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}
