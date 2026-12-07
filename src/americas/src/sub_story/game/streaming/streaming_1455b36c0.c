#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b36c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

int8_t sub_1455b36c0(struct s_1455b36c0_0 *a1, uint8_t a2)
{
    int32_t v1, v2;
    uint8_t v3, v13, v14, v24, v25;
    void *v4, *v5, *v15, *v16, *v26;
    int64_t v6, v17;
    uint32_t v7, v8, v12, v18, v19, v23;
    uint64_t v9, v20;
    struct s_1455b36c0_32 *v10;
    uint16_t v11, v22;
    struct s_1455b36c0_33 *v21;

    v1 = a1->f0x9c_32;
    v2 = a1->f0x88_32;
    if (v2 <= v1) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14a9e88c0;
        v5 = (void *)a1->f0x68_64;
        if (__builtin_expect(!!(a2 != 0), 1)) {
            v6 = (int64_t)v1 + 1;
            v3 = 1;
            v7 = v2 - v1;
            for (;;) {
                v8 = *(uint32_u *)(v5 + (v6 << 2) - 4);
                v9 = (uint64_t)v8 & 0xffff;
                if (v9 == 0xffff || (uint32_t)v9 > 4799) goto continue_1455b375f;
                v10 = *(ptr_u *)(v4 + (v9 << 3) + 3120);
                if (v10 == NULL) goto continue_1455b375f;
                v11 = v10->f0x8_16;
                v12 = v8 >> 16;
                v13 = v11 != 0;
                v14 = v10->f0x48_16 != 0;
                if (v12 >= v11 || (v13 | v14) == 0) goto continue_1455b375f;
                v15 = (void *)v10->f0x0_64;
                if (v15 == NULL) goto continue_1455b375f;
                v16 = v15 + (uint64_t)v12 * 52;
                if (*(int8_t *)(v16 + 48) < 0 && (*(uint8_t *)(v16 + 12) & 0x10) == 0) {
                    return v3 & 1;
                }
            continue_1455b375f:
                v3 = v6 < v2;
                if (v7 == 1) {
                    return v3 & 1;
                }
                v6 = v6 + 1;
                v7 = v7 - 1;
            }
        }
        v17 = (int64_t)v1 + 1;
        v3 = 1;
        v18 = v2 - v1;
        do {
            v19 = *(uint32_u *)(v5 + (v17 << 2) - 4);
            v20 = (uint64_t)v19 & 0xffff;
            if (v20 == 0xffff || (uint32_t)v20 > 4799) goto continue_1455b37eb;
            v21 = *(ptr_u *)(v4 + (v20 << 3) + 3120);
            if (v21 == NULL) goto continue_1455b37eb;
            v22 = v21->f0x8_16;
            v23 = v19 >> 16;
            v24 = v22 != 0;
            v25 = v21->f0x48_16 != 0;
            if (v23 >= v22 || (v24 | v25) == 0) goto continue_1455b37eb;
            v26 = (void *)v21->f0x0_64;
            if (v26 != NULL && *(int8_t *)(v26 + (uint64_t)v23 * 52 + 48) < 0) {
                return v3 & 1;
            }
        continue_1455b37eb:
            v3 = v17 < v2;
            v17 = v17 + 1;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    return v3 & 1;
}
