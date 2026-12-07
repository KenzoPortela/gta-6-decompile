#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e6ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t sub_1405e6ae0(struct s_1405e6ae0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t r9;
    uint32_t v1, v2, v4, v5, v6, v8, v10, v13, v15, v17, v19;
    bool v3, v16, v21, v25;
    uint64_t v7, v9, v14;
    uint8_t v11;
    void *v12;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_49;
    uint64_t local_48;

    if (*(uint32_u *)a2 == 0) {
        return a3;
    }
    local_49 = a3;
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0xa0_32;
            if (v4 == 0) {
                v5 = ((uint64_t)0x100000000 & 0xffffffffffffff00) | local_49;
            } else {
                v6 = *(uint32_u *)a2;
                v5 = ((uint64_t)0x100000000 & 0xffffffffffffff00) | local_49;
                if (v6 == 0) {
                    sub_140323580((void *)a1 + 40);
                    return v5;
                }
                v7 = a1->f0xa8_64;
                v8 = v4 - 1;
                v9 = v6 & v8;
                v10 = *(uint32_u *)(v7 + (v9 << 3));
                v11 = v10 != 0;
                if (((v10 == v6) | (v10 == 0)) == 0) {
                    v12 = (void *)(v7 + 8);
                    do {
                        v9 = (uint32_t)(((uint64_t)v12 + (v9 << 3) - v7) >> 3) & v8;
                        v13 = *(uint32_u *)(v7 + (v9 << 3));
                        v11 = v13 != 0;
                    } while (v13 != 0 && v13 != v6);
                }
                if (v11 != 0) {
                    v5 = ((uint64_t)0x100000000 & 0xffffffffffffff00) | *(uint8_t *)(v7 + (v9 << 3) + 4);
                }
            }
            sub_140323580((void *)a1 + 40);
            return v5;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = a1->f0x30_64;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = a1->f0x30_64;
                } else {
                    v20 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b18;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = a1->f0x30_64;
        do {
            local_48 = v23;
            for (; v23 <= 4294967295; v23 = local_48, r9 = __clobbered_r9) {
                if ((uint8_t)sub_140006180((void *)a1 + 48, 1, &local_48) != 0) {
                    r9 = __clobbered_r9;
                    goto L_b18;
                }
            }
            v24 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_48 != (uint64_t)v23);
    L_b18:
        v1 = v14;
    }
}
