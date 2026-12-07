#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142950680.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

int8_t sub_142950680(struct s_142950680_0 *a1, uint8_t a2)
{
    int32_t v1, v2, v3, v4;
    uint8_t v5, v15, v16, v23, v24;
    void *v6, *v7, *v17, *v25, *v26;
    int32_t v8, v10, v14, v18, v22;
    int64_t v9;
    uint64_t v11, v19;
    struct s_142950680_33 *v12;
    uint16_t v13, v21;
    struct s_142950680_32 *v20;

    v1 = a1->f0x9c_32;
    v2 = a1->f0x88_32;
    v3 = v1 + 12;
    v4 = v3 >= v2 ? v2 : v3;
    if (__builtin_expect(!!(v2 <= v1), 0)) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_14a9e88c0;
        v7 = (void *)a1->f0x68_64;
        v8 = v4 - v1;
        v9 = (int64_t)v1 + 1;
        v5 = 1;
        if (__builtin_expect(!!(a2 == 0), 1)) {
            do {
                v10 = *(uint32_u *)(v7 + (v9 << 2) - 4);
                v11 = (uint64_t)v10 & 0xffff;
                if (v11 == 0xffff || (uint32_t)v11 > 4799) goto continue_1429507a9;
                v12 = *(ptr_u *)(v6 + (v11 << 3) + 3120);
                if (v12 == NULL) goto continue_1429507a9;
                v13 = v12->f0x8_16;
                v14 = v10 >> 16;
                v15 = v13 != 0;
                v16 = v12->f0x48_16 != 0;
                if (v14 >= v13 || (v15 | v16) == 0) goto continue_1429507a9;
                v17 = (void *)v12->f0x0_64;
                if (v17 != NULL && (*(uint8_t *)(v17 + (uint64_t)v14 * 52 + 49) & 0x10) != 0) {
                    return v5 & 1;
                }
            continue_1429507a9:
                v5 = v9 < v4;
                v9 = v9 + 1;
                v8 = v8 - 1;
            } while (v8 != 0);
        } else {
            do {
                v18 = *(uint32_u *)(v7 + (v9 << 2) - 4);
                v19 = (uint64_t)v18 & 0xffff;
                if (v19 == 0xffff || (uint32_t)v19 > 4799) goto continue_142950728;
                v20 = *(ptr_u *)(v6 + (v19 << 3) + 3120);
                if (v20 == NULL) goto continue_142950728;
                v21 = v20->f0x8_16;
                v22 = v18 >> 16;
                v23 = v21 != 0;
                v24 = v20->f0x48_16 != 0;
                if (v22 >= v21 || (v23 | v24) == 0) goto continue_142950728;
                v25 = (void *)v20->f0x0_64;
                if (v25 == NULL) goto continue_142950728;
                v26 = v25 + (uint64_t)v22 * 52;
                if ((*(uint8_t *)(v26 + 49) & 0x10) != 0 && (*(uint8_t *)(v26 + 12) & 0x10) == 0) break;
            continue_142950728:
                v5 = v9 < v4;
                v9 = v9 + 1;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
    }
    return v5 & 1;
}
