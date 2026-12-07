#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1405e6e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"

void sub_1405e6e20(struct s_1405e6e20_0 *a1, void *a2, float a3)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint8_t local_70[16];

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_14013dc10((void *)a1 + 128, local_70, a2);
                *(float_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 3) + 4) = a3;
                sub_140465670((void *)a1 + 40); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
            v8 = a1->f0x38_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a1->f0x38_64;
                } else {
                    v10 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a1->f0x38_64;
            do {
                *(uint64_u *)local_70 = v13;
                for (; v13 <= 4294967295; v13 = *(uint64_u *)local_70) {
                    if ((uint8_t)sub_140006180((void *)a1 + 56, 1, local_70) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (*(uint64_u *)local_70 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}
