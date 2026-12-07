#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aab580.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/audio/audio_1432dca00.h"

int8_t sub_144aab580(uint64_t a1, void *a2, void *a3)
{
    struct s_144aab580_32 *v1;
    uint32_t v2, v7, v13, v14, v17, v18, v22, v28, v29, v30, v31;
    void *v3, *v4, *v10, *v19, *v25;
    uint64_t v5, v6, v11, v12, v15, v20, v21, v26, v27;
    struct s_144aab580_33 *v8;
    uint32_t v9, v24;
    struct s_144aab580_35 *v16;
    struct s_144aab580_36 *v23;
    uint32_t local_2c;
    uint8_t local_28[8];

    v1 = *(ptr_u *)&g_14a922f30;
    if (__builtin_expect(!!(((a1 == 0) | (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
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
        v4 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v9;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v10 + ((uint64_t)v13 << 2));
            v8 = v4 + v14;
            v15 = *(uint64_u *)((v14 != 0 ? (uint64_t)v8 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v8 == NULL) {
        return 0;
    }
    if (v8->f0x19_8 != 1) {
        return 0;
    }
    sub_140019da0(*(uint32_u *)(v8->f0x10_64 + 180), &local_2c);
    v16 = *(ptr_u *)&g_14a922f38;
    if (v16 == NULL) {
        return 0;
    }
    v17 = local_2c;
    if (v17 == 0) {
        return 0;
    }
    if (v16->f0x20_8 != 1 || v16->f0x21_8 == 1) {
        v18 = v16->f0x14_32;
        if (__builtin_expect(!!(v18 == 0), 0)) {
            return 0;
        }
        v19 = (void *)v16->f0x18_64;
        v20 = (uint64_t)v18 << 2;
        v21 = 0;
        for (;;) {
            v22 = *(uint32_u *)(v19 + v21);
            v23 = v4 + v22;
            if (*(uint32_u *)((v22 != 0 ? (uint64_t)v23 : (uint64_t)v22) + 32) == v17) break;
            v21 = v21 + 4;
            if (__builtin_expect(!!(v20 == v21), 1)) {
                return 0;
            }
        }
    } else {
        v24 = v16->f0x14_32 - 1;
        if (v24 < 0) {
            return 0;
        }
        v25 = (void *)v16->f0x18_64;
        v26 = 0;
        v27 = (uint32_t)v24;
        for (;;) {
            v28 = (uint32_t)(v26 + v27) >> 1;
            v29 = *(uint32_u *)(v25 + ((uint64_t)v28 << 2));
            v23 = v4 + v29;
            v30 = *(uint32_u *)((v29 != 0 ? (uint64_t)v23 : (uint64_t)v29) + 32);
            if (v30 == v17) break;
            if (v30 > v17) {
                v27 = v28 - 1;
            } else {
                v26 = v28 + 1;
            }
            if ((int32_t)v26 > (int32_t)v27) {
                return 0;
            }
        }
    }
    if (v23 != NULL && v23->f0x19_8 == 1) {
        sub_140198500(*(uint64_u *)(v23->f0x10_64 + 16), local_28);
        *(uint64_u *)a2 = *(uint64_u *)local_28;
        sub_140019da0(*(uint32_u *)(v23->f0x10_64 + 24), local_28);
        v31 = *(uint32_u *)local_28;
        *(uint32_u *)a3 = v31;
        return 1;
    }
    return 0;
}
