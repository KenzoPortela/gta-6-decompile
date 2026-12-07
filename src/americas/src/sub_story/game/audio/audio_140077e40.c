#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"

int32_t sub_140077e40(struct s_140077e40_0 *a1)
{
    struct s_140077e60_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140077e60_0 *)a1->f0x20_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return sub_140077e60(v1);
        }
    }
    return 0;
}

int8_t sub_140077e60(struct s_140077e60_0 *a1)
{
    struct s_140077e60_32 *v1;
    uint64_t v2, v6, v7, v13, v14, v17, v19, v22, v24;
    uint32_t v3, v8, v15, v16, v20;
    void *v4, *v5, *v11, *v12, *v21;
    struct s_140077e60_33 *v9;
    uint32_t v10;
    struct s_140077e60_34 *v18;
    uint8_t v23;

    v1 = *(ptr_u *)&g_14a922f30;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = a1->f0x60_64;
    if (v2 == 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return 0;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return 0;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v2) break;
            if (v17 > v2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return 0;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return 0;
    }
    v18 = (struct s_140077e60_34 *)sub_1401ec9a0(v9->f0x10_64);
    v19 = v18->f0x8_64;
    v20 = v18->f0x4_32;
    if (v20 == 0) {
        v21 = (void *)v19;
    } else {
        v21 = (void *)v19;
        v22 = (uint64_t)v20 << 2;
        while (*(uint32_u *)v21 != 0xabe4d46) {
            if (v22 == 4) {
                v23 = 0;
                return v23 & (uint8_t)v19;
            }
            v21 = v21 + 4;
            v22 = v22 - 4;
        }
    }
    if ((uint64_t)v21 == v19 + ((uint64_t)v20 << 2)) {
        v23 = 0;
        return v23 & (uint8_t)v19;
    }
    v24 = sub_140512e20(a1->f0x5c_32);
    v23 = 1;
    v19 = ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 ^ 1);
    return v23 & (uint8_t)v19;
}
