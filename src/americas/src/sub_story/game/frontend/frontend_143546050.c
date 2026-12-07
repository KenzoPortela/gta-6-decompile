#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143546050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"

int8_t sub_143546050(struct s_143546050_0 *a1)
{
    struct s_143546050_32 *v1;
    struct s_143546050_33 *v2;
    uint64_t v3, v7, v8, v14, v15, v18, v22, v23;
    uint32_t v4, v9, v16, v17, v20;
    void *v5, *v6, *v12, *v13, *v21;
    struct s_143546050_34 *v10;
    uint32_t v11;
    struct s_143546050_35 *v19;
    bool v24;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143546050_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a922f30;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x60_64;
    if (v3 == 0) {
        return 0;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v5 + v8);
            v10 = v6 + v9;
            if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                return 0;
            }
        }
    } else {
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            return 0;
        }
        v12 = (void *)v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v10 = v13 + v17;
            v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) break;
            if (v18 > v3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return 0;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        return 0;
    }
    v19 = (struct s_143546050_35 *)sub_1401ec9a0(v10->f0x10_64);
    v20 = v19->f0x4_32;
    if (v20 == 0) {
        return 0;
    }
    v21 = (void *)v19->f0x8_64;
    v22 = ((uint64_t)v20 << 2) - 4;
    v23 = 0;
    for (;;) {
        v24 = *(uint32_u *)(v21 + v23) == 0xe6dbb286;
        v19 = (struct s_143546050_35 *)(((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)v24);
        if (v24) {
            return (uint64_t)v19;
        }
        if (v22 != v23) {
            v23 = v23 + 4;
        } else {
            break;
        }
    }
    return (uint64_t)v19;
}
