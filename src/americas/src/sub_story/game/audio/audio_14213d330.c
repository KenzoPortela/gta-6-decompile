#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213d330.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"

int8_t sub_14213d330(uint64_t a1, struct s_14213d330_1 *a2)
{
    struct s_14213d330_32 *v1;
    uint32_t v2, v7, v13, v14, v16, v17, v19, v25;
    void *v3, *v4, *v10, *v11, *v20, *v22, *v24;
    uint64_t v5, v6, v12, v15, v21, v23, v26;
    struct s_14213d330_33 *v8;
    uint32_t v9;
    struct s_14213d330_34 *v18;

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
        v5 = 0;
        v12 = (uint32_t)v9;
        for (;;) {
            v13 = (uint32_t)(v5 + v12) >> 1;
            v14 = *(uint32_u *)(v10 + ((uint64_t)v13 << 2));
            v8 = v11 + v14;
            v15 = *(uint64_u *)((v14 != 0 ? (uint64_t)v8 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v5 = v13 + 1;
            }
            if ((int32_t)v5 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(v8 == NULL || v8->f0x19_8 != 1), 1)) {
        return 0;
    }
    v16 = a2->f0x8_32;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v17 = a2->f0x10_32;
    v18 = (struct s_14213d330_34 *)sub_1401ec9a0(v8->f0x10_64);
    v20 = (void *)v18->f0x8_64;
    v19 = v18->f0x4_32;
    v21 = (uint64_t)v19 << 2;
    v22 = v20 + v21;
    v23 = 0;
    do {
        if (v19 == 0) {
            v24 = v20;
        } else {
            v18 = (struct s_14213d330_34 *)(uint64_t)(v17 * (uint32_t)v23);
            v25 = *(uint32_u *)((void *)a2 + (uint64_t)v18 + 40);
            v24 = v20;
            v26 = v21;
            while (*(uint32_u *)v24 != v25) {
                if (v26 == 4) {
                    return 0;
                }
                v24 = v24 + 4;
                v18 = NULL;
                v26 = v26 - 4;
            }
        }
        v18 = (struct s_14213d330_34 *)(((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)(v24 != v22));
        if (v24 == v22) {
            return (uint64_t)v18;
        }
        v23 = v23 + 1;
    } while (v23 != v16);
    return (uint64_t)v18;
}
