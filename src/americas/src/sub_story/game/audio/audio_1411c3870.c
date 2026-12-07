#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c3870.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1411c3a00.h"

int32_t sub_1411c3870(struct s_1411c3870_0 *a1)
{
    struct s_1411c3870_32 *v1;

    v1 = (struct s_1411c3870_32 *)a1->f0x138_64;
    if (v1 == NULL || v1->f0x0_64 == 0) {
        return 0;
    }
    return sub_1411c38a0(v1, (void *)a1 + 256);
}

int8_t sub_1411c38a0(struct s_1411c38a0_0 *a1, struct s_1411c38a0_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v21;
    struct s_1411c38a0_32 *v2;
    void *v4, *v9, *v12, *v16;
    uint128_t v6, v10, v19, v20;
    struct s_1411c38a0_33 *v17;
    float v18;

    if (__builtin_expect(!!(a1->f0x0_64 == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    if (a1->f0x14_32 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != v1) goto continue_1411c3935;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                v16 = (void *)sub_1403854c0(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20, (void *)a1 + 20);
                if (v16 == NULL) {
                    return 0;
                }
                a1->f0x1c_32 = 0;
                v17 = (struct s_1411c38a0_33 *)a1->f0x0_64;
                if (__builtin_expect(!!(a2 != NULL && v17->f0x8_8 != 0), 0)) {
                    v18 = a2->f0x20_f32;
                    if (1.0f > v18) {
                        a1->f0x1c_f32 = v18;
                    }
                }
                ((void (*)(FD_ANYARGS))sub_1411c3a00)(v17, v16,   &v19);
                a1->f0x20_32 = v19;
                v20 = VCALL(v16, 4)(v16);
                a1->f0x24_f32 = (a1->f0x20_f32 - a1->f0x1c_f32) * as_f32((uint32_t)v20);
                return 1;
            continue_1411c3935:
                v21 = (v13 - 1) & v13;
                v13 = v21;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}
