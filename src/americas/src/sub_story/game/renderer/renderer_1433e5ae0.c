#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e5ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1418b33c0.h"

int32_t sub_1433e5ae0(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v9, v11, v12, v14, v16, v18;
    bool v3, v15, v20, v24;
    struct s_1433e5ae0_32 *v6;
    void *v7;
    uint64_t v8, v10, v13;
    int64_t v17, v19, v21, v22, v23;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14875c3b0;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14875c3b0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14875c0ac;
            if (v4 == 0) {
                v5 = 0xffffffff;
                sub_140323580(&g_14875c3b0);
                return v5;
            }
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = (void *)&g_14875c0b0;
            v8 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
            do {
                v9 = *(uint32_u *)v7;
                if (v9 == 0x1ffff) {
                    v10 = 0;
                } else {
                    v11 = v9 & 0x1ffff;
                    v12 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v6->f0x30_32) != 0) {
                        v10 = 0;
                    } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                        v10 = 0;
                    } else {
                        v10 = v11 * v6->f0x8_32 + v6->f0x0_64;
                    }
                }
                if (v10 != (uint64_t)a1) goto continue_1433e5c50;
                v5 = ((int64_t)((uint64_t)v7 + 0xfffffffeb78a3f50) >> 2) * -6148914691236517205;
                if (a2 == NULL) {
                    sub_140323580(&g_14875c3b0);
                    return v5;
                }
                if ((int32_t)v5 < 0) {
                    sub_140323580(&g_14875c3b0);
                    return v5;
                }
                *(uint32_u *)a2 = *(uint32_u *)(g_14875c0b4 + (uint64_t)(v5 & 0x7fffffff) * 12);
                sub_140323580(&g_14875c3b0);
                return v5;
            continue_1433e5c50:
                v7 = v7 + 12;
                v8 = v8 - 12;
            } while (v8 != 0);
            v5 = 0xffffffff;
            sub_140323580(&g_14875c3b0);
            return v5;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&g_14875c3b0, v1, v1 + 256);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)*(uint64_u *)&g_14875c3b8 >> 7) & 0xffffff;
        v17 = *(uint64_u *)&g_14875c3b8;
        v18 = v16;
        while (v18 != 0) {
            if (v17 < 4294967296) {
                pause();
                v17 = *(uint64_u *)&g_14875c3b8;
            } else {
                v19 = atomic_cas64((uint64_t)&g_14875c3b8, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                v20 = v17 == v19;
                v21 = v20 ? v17 : v19;
                if (v17 == v21) {
                    v1 = v13;
                    goto continue_b1;
                }
                v17 = v21;
            }
            v18 = v18 - 1;
        }
        v22 = *(uint64_u *)&g_14875c3b8;
        do {
            local_40 = v22;
            for (; v22 <= 4294967295; v22 = local_40) {
                if ((uint8_t)sub_140006180(&g_14875c3b8, 1, &local_40) != 0) {
                    v1 = v13;
                    goto continue_b1;
                }
            }
            v23 = atomic_cas64((uint64_t)&g_14875c3b8, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (local_40 != (uint64_t)v22);
        v1 = v13;
    }
}
