#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d7820.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e81a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"

void sub_1403d7820(uint64_t a1)
{
    struct s_1403d7820_32 *v1;
    uint32_t v2, v7, v14, v15, v18, v21, v22, v24, v26, v27, v28;
    void *v3, *v4, *v10, *v11, *v19, *v20, *v23, *v25;
    uint64_t v5, v6, v12, v13, v16;
    struct s_1403d7820_33 *v8;
    int32_t v9;
    struct s_1403d7820_34 *v17;

    v1 = *(ptr_u *)&g_14a922f30;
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
            if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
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
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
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
    sub_140004b40(&g_14a4a03a0);
    v17 = (struct s_1403d7820_34 *)sub_14036b6c0(v8->f0x10_64);
    v18 = v17->f0x4_32;
    if (v18 == 0) {
        sub_144d9dab0(&g_14a4a03a0); return;
    }
    v19 = (void *)v17->f0x8_64;
    v20 = v19 + ((uint64_t)v18 << 2);
    do {
        v21 = *(uint32_u *)v19;
        if ((uint8_t)sub_1432e8170(v21) == 0) goto continue_b29;
        sub_1432e81a0(v21);
        v22 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v21 % *(uint32_u *)&g_14abcc550) << 2));
        if (v22 == -1) goto continue_b29;
        v23 = *(ptr_u *)&g_14abcc538;
        v24 = v22;
        for (;;) {
            v25 = v23 + (uint64_t)v24 * 12;
            if (*(uint32_u *)v25 == v21) break;
            v26 = *(uint32_u *)(v25 + 8);
            if (v26 == -1) goto continue_b29;
            v24 = v26;
        }
        v27 = *(uint32_u *)(v25 + 4);
        if (v27 == -1) goto continue_b29;
        v28 = v27 & 0x3fffff;
        if (v28 != 0x3fffff) {
            sub_14528d980(*(uint32_u *)&g_14abcc4c0, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v28, 2);
        }
    continue_b29:
        v19 = v19 + 4;
    } while (v19 != v20);
    sub_144d9dab0(&g_14a4a03a0); return;
}
