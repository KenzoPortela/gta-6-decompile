#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14213d1e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"

int8_t sub_14213d1e0(uint64_t a1, struct s_14213d1e0_1 *a2)
{
    struct s_14213d1e0_32 *v1;
    uint32_t v2, v7, v14, v15, v17, v18, v20, v26;
    void *v3, *v4, *v10, *v11, *v21, *v23, *v25;
    uint64_t v5, v6, v12, v13, v16, v22, v24, v27;
    struct s_14213d1e0_33 *v8;
    uint32_t v9;
    struct s_14213d1e0_34 *v19;
    uint8_t v28, v29;

    v1 = *(ptr_u *)&g_14a922f30;
    if (__builtin_expect(!!(((a1 == 0) | (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return 0;
    }
    v17 = a2->f0x8_32;
    if (v17 == 0) {
        return 0;
    }
    v18 = a2->f0x10_32;
    v19 = (struct s_14213d1e0_34 *)sub_1401ec9a0(v8->f0x10_64);
    v21 = (void *)v19->f0x8_64;
    v20 = v19->f0x4_32;
    v22 = (uint64_t)v20 << 2;
    v23 = v21 + v22;
    v24 = 0;
    do {
        if (__builtin_expect(!!(v20 == 0), 0)) {
            v25 = v21;
            goto continue_b25;
        }
        v26 = *(uint32_u *)((void *)a2 + v18 * (uint32_t)v24 + 40);
        v25 = v21;
        v27 = v22;
        while (*(uint32_u *)v25 != v26) {
            if (__builtin_expect(!!(v27 == 4), 0)) {
                v25 = v23;
                break;
            }
            v25 = v25 + 4;
            v27 = v27 - 4;
        }
    continue_b25:
        v28 = v25 != v23;
        v29 = v28;
        v24 = v24 + 1;
    } while (((v24 == v17) | v28) != 1);
    return v29;
}
