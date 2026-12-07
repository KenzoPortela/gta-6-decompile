#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140607530.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/task/ai_1450bb280.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac400.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac580.h"

void sub_140607530(void *a1, struct s_140607530_1 *a2)
{
    struct s_140607530_32 *v1;
    struct s_140607530_37 *v2;
    struct s_140607530_33 *v3;
    uint64_t v4, v19, v23;
    struct s_140607530_34 *v5;
    int64_t v6, v9, v11, v13, v14, v15, v26, v28;
    struct s_140607530_35 *v7;
    uint32_t v8, v10, v22, v25, v30;
    bool v12, v16, v27;
    struct s_1424749d0_1 *v17;
    uint8_t v18;
    v256_t v20, v21;
    void *v24;
    struct s_140607530_36 *v29;
    uint8_t local_79;
    uint8_t local_78[56];

    v1 = (struct s_140607530_32 *)a2->f0x58_64;
    *(ptr_u *)&local_78[8] = a1;
    *(ptr_u *)&local_78[24] = a2;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&local_78[24];
        sub_1455ac400(v2->f0x0_64, v2->f0x8_64); return;
    }
    v3 = *(ptr_u *)&local_78[8];
    v4 = v3->f0x8_8;
    *(uint64_u *)&local_78[48] = v4;
    *(uint64_u *)&local_78[40] = v4 << 56;
    *(ptr_u *)&local_78[32] = (void *)v3 + 56;
    v5 = *(ptr_u *)&local_78[8];
    do {
        *(uint32_u *)&local_78[20] = v1->f0x0_8;
        v6 = v3->f0x5040_64;
        for (;;) {
            if (v6 >= 4294967296) goto continue_1406075a6;
            v7 = *(ptr_u *)&local_78[8];
            sub_1450bb280(v7, local_78);
            v8 = ((uint32_t)v7->f0x5040_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = v7->f0x5040_64;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = v3->f0x5040_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&v3->f0x5040_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = v3->f0x5040_64;
            do {
                *(uint64_u *)local_78 = v14;
                for (; v14 <= 4294967295; v14 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180((void *)v3 + 0x5040, 1, local_78) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&v3->f0x5040_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (*(uint64_u *)local_78 != (uint64_t)v14);
        L_b18:
            v17 = (struct s_1424749d0_1 *)v1->f0x60_64;
            v18 = *(uint64_u *)&local_78[48];
            local_79 = (uint8_t)sub_1455ac580(v18, v17);
            v19 = (v5->f0x30_64 & 0xffffffffffffff) | *(uint64_u *)&local_78[40];
            sub_1424749d0(v18, v17, v1->f0x68_64, v19);
            v20 = *(v256_u *)v1;
            v21 = *(v256_u *)((void *)v1 + 32);
            v22 = v5->f0x503c_32;
            v23 = *(uint64_u *)&local_78[32] + (uint64_t)v22 * 80;
            *(v256_u *)(v23 + 48) = *(v256_u *)((void *)v1 + 48);
            v24 = (void *)(v23 + 32);
            *(v256_u *)v24 = v21;
            *(v256_u *)v23 = v20;
            v25 = *(uint32_u *)&local_78[20];
            if (v25 != 1) {
                if (v25 != 0) break;
                *(uint64_u *)v24 = v19;
            }
            *(uint8_t *)(v23 + 40) = local_79;
            break;
        continue_1406075a6:
            v26 = atomic_cas64((uint64_t)&v3->f0x5040_64, (uint64_t)v6, (uint64_t)(v6 + -4294967296));
            v27 = v6 == v26;
            v28 = v27 ? v6 : v26;
            if (v6 == v28) goto L_b18;
            v6 = v28;
        }
        v29 = *(ptr_u *)&local_78[8];
        v30 = v22 + 1;
        v29->f0x503c_32 = v30 > 255 ? 0 : v30;
        v29->f0x5048_8 = 1;
        v1 = (struct s_140607530_32 *)v1->f0x70_64;
    } while (v1 != NULL);
    v2 = *(ptr_u *)&local_78[24];
    sub_1455ac400(v2->f0x0_64, v2->f0x8_64); return;
}
