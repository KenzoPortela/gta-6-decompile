#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b850.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/text/text_14153c8a0.h"

void class_1463a20b0::vf1(struct s_140163360_0 *a2)
{
    sub_14179b870(a2, ((char *)((void *)this)) + 8, this->f0xc_8); return;
}

void sub_14179b870(struct s_14179b870_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint8_t v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint8_t local_59;
    uint8_t local_58[16];

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    local_59 = a3;
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_14055aab0(((struct s_14055aab0_0 *)(((char *)((void *)a1)) + 160)), ((struct s_14055aab0_1 *)(local_58)), a2);
                v4 = local_59;
                *(uint8_t *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4) = v4;
                ((void * (*)(FD_ANYARGS))sub_140465670)(((char *)((void *)a1)) + 40, v4); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 0x10000);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
            v9 = a1->f0x38_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = a1->f0x38_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x38_64;
            do {
                *(uint64_u *)local_58 = v14;
                for (; v14 <= 4294967295; v14 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, local_58) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (*(uint64_u *)local_58 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}
