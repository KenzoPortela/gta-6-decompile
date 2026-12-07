#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142950870.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

int8_t sub_142950870(struct s_142950870_0 *a1)
{
    int32_t v1, v2, v13;
    void *v3, *v4, *v12;
    uint32_t v5, v9, v14, v18;
    uint64_t v6, v15;
    struct s_142950870_32 *v7;
    uint16_t v8, v17;
    bool v10, v11, v19, v20;
    struct s_142950870_33 *v16;

    v1 = a1->f0x9c_32;
    v2 = a1->f0x88_32;
    if (v1 >= v2) {
        return 0;
    }
    v3 = (void *)a1->f0x68_64;
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = *(uint32_u *)(v3 + ((int64_t)v1 << 2));
    v6 = (uint64_t)v5 & 0xffff;
    if (v6 != 0xffff && (uint32_t)v6 <= 4799) {
        v7 = *(ptr_u *)(v4 + (v6 << 3) + 3120);
        if (v7 != NULL) {
            v8 = v7->f0x8_16;
            v9 = v5 >> 16;
            v10 = v8 != 0;
            v11 = v7->f0x48_16 != 0;
            if (v9 < v8 && (v10 | v11) != 0) {
                v12 = (void *)v7->f0x0_64;
                if (__builtin_expect(!!(v12 != NULL && *(uint8_t *)(v12 + (uint64_t)v9 * 52 + 44) > 2), 0)) {
                    return 1;
                }
            }
        }
    }
    v13 = v1 + 1;
    if (v13 >= v2) {
        return 0;
    }
    v14 = *(uint32_u *)(v3 + ((int64_t)v13 << 2));
    v15 = (uint64_t)v14 & 0xffff;
    if (v15 == 0xffff || (uint32_t)v15 > 4799) {
        return 0;
    }
    v16 = *(ptr_u *)(v4 + (v15 << 3) + 3120);
    if (v16 == NULL) {
        return 0;
    }
    v17 = v16->f0x8_16;
    v18 = v14 >> 16;
    v19 = v17 != 0;
    v20 = v16->f0x48_16 != 0;
    if (v18 < v17 && (v19 | v20) != 0) {
        v4 = (void *)v16->f0x0_64;
        if (__builtin_expect(!!(v4 != NULL && *(uint8_t *)(v4 + (uint64_t)v18 * 52 + 44) > 2), 0)) {
            return 1;
        }
    }
    return 0;
}
