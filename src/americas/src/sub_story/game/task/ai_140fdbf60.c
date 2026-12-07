#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fdbf60.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"

void sub_140fdbf60(struct s_140fdbf60_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v6, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v4;
    uint64_t v5, v7;
    int64_t v11, v13, v15, v16, v17;
    uint8_t local_60[32];

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    *(uint64_u *)&local_60[24] = a3;
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_14013dc10((void *)a1 + 112, local_60, a2);
            if (*(uint8_t *)&local_60[16] == 0) {
                v4 = *(ptr_u *)local_60;
                v5 = *(uint32_u *)&local_60[12];
            } else {
                v4 = *(ptr_u *)local_60;
                v5 = *(uint32_u *)&local_60[12];
                *(uint32_u *)(v4 + (v5 << 3) + 4) = 0;
            }
            v6 = *(uint32_u *)*(uint64_u *)&local_60[24];
            *(uint32_u *)(v4 + (v5 << 3) + 4) = v6;
            ((void * (*)(FD_ANYARGS))sub_140465670)((void *)a1 + 40, (uint8_t)v6); return;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 0x10000);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        v11 = a1->f0x38_64;
        v12 = v10;
        while (v12 != 0) {
            if (v11 < 4294967296) {
                pause();
                v11 = a1->f0x38_64;
            } else {
                v13 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                v14 = v11 == v13;
                v15 = v14 ? v11 : v13;
                if (v11 == v15) goto L_b17;
                v11 = v15;
            }
            v12 = v12 - 1;
        }
        v16 = a1->f0x38_64;
        do {
            *(uint64_u *)local_60 = v16;
            for (; v16 <= 4294967295; v16 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180((void *)a1 + 56, 1, local_60) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (*(uint64_u *)local_60 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}
