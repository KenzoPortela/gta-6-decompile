#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109db60.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

uint64_t sub_14109db60(struct s_14109db70_0 *a1, uint32_t a2)
{
    return sub_14109db70(a1, a2);
}

uint64_t sub_14109db70(struct s_14109db70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v11, v14, v16, v18;
    bool v3, v15, v20, v24;
    uint64_t v6, v8, v9, v12, v13;
    void *v7, *v10;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_48;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2 & 0x3fffff;
            v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
            v6 = a1->f0xa0_64 + ((uint64_t)(v5 >> 5) << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 & rol32(0xfffffffe, (uint8_t)v5 & 0x1f);
            v7 = (void *)a1->f0x60_64;
            if (v7 != NULL) {
                v8 = a1->f0x78_64;
                v9 = (int32_t)v5 * v8;
                v10 = v7 + v9;
                v11 = v9 / v8;
                sub_144ea5b80((void *)a1 + 80, v10);
                v12 = a1->f0x90_64 + ((uint64_t)(v11 >> 5) << 2);
                *(uint32_u *)v12 = *(uint32_u *)v12 & rol32(0xfffffffe, (uint8_t)v11 & 0x1f);
            }
            return sub_140465670((void *)a1 + 56);
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&a1->f0x38_32, v1, v1 + 0x10000);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
        v17 = a1->f0x48_64;
        v18 = v16;
        while (v18 != 0) {
            if (v17 < 4294967296) {
                pause();
                v17 = a1->f0x48_64;
            } else {
                v19 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                v20 = v17 == v19;
                v21 = v20 ? v17 : v19;
                if (v17 == v21) goto L_b16;
                v17 = v21;
            }
            v18 = v18 - 1;
        }
        v22 = a1->f0x48_64;
        do {
            local_48 = v22;
            for (; v22 <= 4294967295; v22 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 72, 1, &local_48) != 0) goto L_b16;
            }
            v23 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_48 != (uint64_t)v22);
    L_b16:
        v1 = v13;
    }
}
