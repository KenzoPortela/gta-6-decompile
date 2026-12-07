#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/physics/physics_1414f2070.h"

int8_t sub_1401ea7d0(struct s_1401ea7d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v11, v12, v21, v22;
    uint8_t v2;
    void *v3, *v5, *v9, *v10, *v19, *v20;
    uint16_t v4;
    struct s_1401ea7d0_32 *v7;
    uint32_t v8;
    uint32_t v13, v14, v16, v18, v23;
    struct s_1401ea7d0_33 *v15;
    struct s_1401ea7d0_34 *v17;

    v1 = sub_1414f2070(a1);
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (void *)a1->f0x290_64;
    v4 = a1->f0x298_16;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = v3;
    } else {
        v5 = v3;
        v6 = (uint64_t)v4 << 2;
        while (*(uint32_u *)v5 != a2) {
            if (v6 == 4) goto L_1401ea82a;
            v5 = v5 + 4;
            v6 = v6 - 4;
        }
    }
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v4 << 2)), 0)) {
        return v2;
    }
L_1401ea82a:
    v7 = *(ptr_u *)&g_14a922f80;
    if (((a2 == 0) | (v7 == NULL)) != 0) {
        return 0;
    }
    if (v7->f0x20_8 == 1 && v7->f0x21_8 != 1) {
        v8 = v7->f0x14_32 - 1;
        if (v8 < 0) {
            return 0;
        }
        v10 = *(ptr_u *)&g_14ab83ec0;
        v9 = (void *)v7->f0x18_64;
        v11 = 0;
        v12 = (uint32_t)v8;
        do {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v15 = v10 + v14;
            v16 = *(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32);
            if (v16 == a2) {
                if (v15 == NULL || v15->f0x19_8 != 1) {
                    return 0;
                }
                v17 = (struct s_1401ea7d0_34 *)v15->f0x10_64;
                return v17->f0x20_8 & 1;
            }
            if (v16 > a2) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
        } while ((int32_t)v11 <= (int32_t)v12);
        return 0;
    }
    v18 = v7->f0x14_32;
    if (v18 != 0) {
        v19 = (void *)v7->f0x18_64;
        v20 = *(ptr_u *)&g_14ab83ec0;
        v21 = (uint64_t)v18 << 2;
        v22 = 0;
        do {
            v23 = *(uint32_u *)(v19 + v22);
            v15 = v20 + v23;
            if (*(uint32_u *)((v23 != 0 ? (uint64_t)v15 : (uint64_t)v23) + 32) != a2) goto continue_1401ea886;
            if (v15 == NULL || v15->f0x19_8 != 1) {
                return 0;
            }
            v17 = (struct s_1401ea7d0_34 *)v15->f0x10_64;
            return v17->f0x20_8 & 1;
        continue_1401ea886:
            v22 = v22 + 4;
        } while (v21 != v22);
    }
    return 0;
}
