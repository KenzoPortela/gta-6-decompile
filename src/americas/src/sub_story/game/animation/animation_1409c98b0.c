#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1409c98b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"

int32_t sub_1409c98b0(struct s_1409c98b0_0 *a1, void *a2, void *a3, int32_t a4)
{
    uint32_t v1, v2, v3, v6, v8, v10, v18, v19;
    bool v4, v7, v12, v16;
    uint64_t v5, v20, v21;
    int64_t v9, v11, v13, v14, v15;
    int32_t v17;
    uint128_t v22, v23;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a1->f0x58_32;
    local_4c = v1;
    if (v1 == 0) {
        v2 = a1->f0x0_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)a1, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)a1, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = a1->f0x8_64;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = a1->f0x8_64;
                        } else {
                            v11 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b25;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = a1->f0x8_64;
                do {
                    local_48 = v14;
                    for (; v14 <= 4294967295; v14 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_48) != 0) goto L_b25;
                    }
                    v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_48 != (uint64_t)v14);
            L_b25:
                v2 = v5;
            }
        }
    }
    v17 = a1->f0x4c_32;
    if (v17 < 1) {
        v18 = local_4c;
        v19 = 0;
    } else {
        v18 = local_4c;
        v20 = 1;
        v19 = 0;
        do {
            v21 = v20 << 2;
            v22 = *(uint32_u *)(a1->f0x18_64 + v21 - 4);
            v23 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, (uint128_t)*(uint32_u *)(a1->f0x20_64 + v21 - 4), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a1->f0x28_64 + v21 - 4), 0, 1, 4, 3), v22, 0, 1, 2, 4);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, v23) & v_fcmp_ole32x4(v23, *(uint128_u *)(a2 + 16))) & 7) == 0) {
                *(uint32_u *)(a3 + ((int64_t)(int32_t)v19 << 3)) = *(uint32_u *)(a1->f0x38_64 + v21 - 4);
                *(uint32_u *)(a3 + ((int64_t)(int32_t)v19 << 3) + 4) = *(uint32_u *)(a1->f0x30_64 + v21 - 4);
                v19 = v19 + 1;
            }
            if (v20 >= (uint64_t)v17) {
                sub_14241e170(a1, v18 == 0);
                return v19;
            }
            v20 = v20 + 1;
        } while ((int32_t)v19 < a4);
    }
    sub_14241e170(a1, v18 == 0);
    return v19;
}
