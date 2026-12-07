#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aa9b00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"

void sub_144aa9b00(uint32_t a1, void *a2)
{
    struct s_144aa9b00_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v17, v20, v22;
    void *v3, *v4, *v10, *v11, *v19;
    uint64_t v5, v6, v12, v13, v21, v23;
    struct s_144aa9b00_33 *v8;
    int32_t v9;
    struct s_144aa9b00_34 *v18;

    v1 = *(ptr_u *)&g_14aae38b8;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return;
    }
    v17 = v8->f0x34_32;
    v18 = *(ptr_u *)a2;
    if (v18 == NULL || v18->f0xc_32 < v17) {
        sub_1414a2360(a2, sub_140aeb590(v17, v17, &g_14abc4288));
        v18 = *(ptr_u *)a2;
    } else {
        v18->f0x8_32 = v17;
    }
    *(ptr_u *)a2 = v18;
    if (v18 != NULL && v17 != 0) {
        v19 = (void *)v8->f0x38_64;
        v20 = v18->f0x10_32;
        v21 = 0;
        v22 = 0;
        do {
            v23 = v21 + 1;
            *(uint32_u *)((void *)v18 + v22 + 40) = *(uint32_u *)(*(uint64_u *)(v19 + (v21 << 3)) + 32);
            v21 = v23;
            v22 = v22 + v20;
        } while (v17 != v21);
    }
    return;
}
