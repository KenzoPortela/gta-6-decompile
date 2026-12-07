#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_141f75eb0.h"
#include "americas/src/sub_story/game/system/system_144dace90.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd9c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb280.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac400.h"

void sub_1401f6130(struct s_1401f6130_0 *a1, struct s_1401f6130_1 *a2)
{
    uint32_t v1, v6, v8, v20;
    struct s_1401f6130_32 *v2;
    uint8_t v3;
    void *v4, *v21, *v22;
    int64_t v5, v7, v9, v11, v12, v13, v15, v17;
    bool v10, v14, v16;
    v256_t v18, v19;
    struct s_1401f6130_33 *v23;
    uint64_t v24;
    uint8_t local_58[16];
    uint64_t local_48;

    sub_144ffd9c0(*(uint64_u *)(g_14a943a18 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3)), a2->f0x60_64);
    sub_144ffd9c0(*(uint64_u *)(g_14a943a38 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3)), a2->f0x68_64);
    v1 = a1->f0x503c_32;
    v2 = (struct s_1401f6130_32 *)a2->f0x58_64;
    *(ptr_u *)&local_58[8] = a2;
    v3 = a1->f0x8_8;
    v4 = (void *)a1 + 56;
    while (v2 != NULL) {
        sub_144dacec0(a1->f0x8_8, a1->f0x28_64, &local_48);
        sub_141f75eb0(v3, v2->f0x60_64, v2->f0x68_64, local_48);
        v5 = a1->f0x5040_64;
        for (;;) {
            if (v5 >= 4294967296) goto continue_1401f61e9;
            a1->f0x503c_32 = v1;
            sub_1450bb280(a1, local_58);
            v6 = ((uint32_t)a1->f0x5040_64 >> 7) & 0xffffff;
            if (v6 != 0) {
                v7 = a1->f0x5040_64;
                v8 = v6;
                for (;;) {
                    if (v7 < 4294967296) {
                        pause();
                        v7 = a1->f0x5040_64;
                    } else {
                        v9 = atomic_cas64((uint64_t)&a1->f0x5040_64, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
                        v10 = v7 == v9;
                        v11 = v10 ? v7 : v9;
                        if (v7 == v11) goto break_b18;
                        v7 = v11;
                    }
                    if (v8 == 1) break;
                    v8 = v8 - 1;
                }
            }
            v12 = a1->f0x5040_64;
            for (;;) {
                *(uint64_u *)local_58 = v12;
                for (; v12 <= 4294967295; v12 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x5040, 1, local_58) != 0) goto break_b18;
                }
                v13 = atomic_cas64((uint64_t)&a1->f0x5040_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                v14 = v12 == v13;
                v12 = v14 ? v12 : v13;
                if (*(uint64_u *)local_58 == (uint64_t)v12) goto break_b18;
            }
        continue_1401f61e9:
            v15 = atomic_cas64((uint64_t)&a1->f0x5040_64, (uint64_t)v5, (uint64_t)(v5 + -4294967296));
            v16 = v5 == v15;
            v17 = v16 ? v5 : v15;
            if (v5 == v17) break;
            v5 = v17;
        }
    break_b18:
        v18 = *(v256_u *)((void *)v2 + 32);
        v19 = *(v256_u *)((void *)v2 + 48);
        v20 = v1 + 1;
        v21 = v4 + (uint64_t)v1 * 80;
        *(v256_u *)v21 = *(v256_u *)v2;
        v22 = v21 + 32;
        *(v256_u *)v22 = v18;
        *(v256_u *)(v21 + 48) = v19;
        *(uint8_t *)v21 = 1;
        *(uint64_u *)v22 = 0xffffffffffffffff;
        v2 = (struct s_1401f6130_32 *)v2->f0x70_64;
        v1 = v20 > 255 ? 0 : v20;
    }
    v23 = *(ptr_u *)&local_58[8];
    a1->f0x503c_32 = v1;
    v24 = v23->f0x18_64;
    if (v24 != 0) {
        ((fn_t)v24)(v23->f0x20_64);
    }
    sub_1455ac400(v23->f0x0_64, v23->f0x8_64); return;
}
