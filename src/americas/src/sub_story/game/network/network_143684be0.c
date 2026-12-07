#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143684be0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_14186cf10.h"

uint64_t sub_143684be0(uint32_t a1)
{
    struct s_143684be0_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v12, *v13;
    uint64_t v5, v6, v14, v15;
    uint32_t v7, v8, v10, v11, v16;
    struct s_143684be0_33 *v9;

    v1 = *(ptr_u *)&g_148efd870;
    if (__builtin_expect(!!(((a1 == 0) | (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v2 = v1->f0x14_32 - 1;
        if (v2 < 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        v6 = (uint32_t)v2;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2));
            v9 = v4 + v8;
            v10 = *(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32);
            if (v10 == a1) {
                if (v9 == NULL) {
                    return 0;
                }
                return v9->f0x19_8 != 0 ? (uint64_t)v9 : 0;
            }
            if (v10 > a1) {
                v6 = v7 - 1;
            } else {
                v5 = v7 + 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        return 0;
    }
    v11 = v1->f0x14_32;
    if (v11 == 0) {
        return 0;
    }
    v12 = (void *)v1->f0x18_64;
    v13 = *(ptr_u *)&g_14ab83ec0;
    v14 = (uint64_t)v11 << 2;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(v12 + v15);
        v9 = v13 + v16;
        if (*(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32) != a1) goto continue_143684c3c;
        if (v9 == NULL) {
            return 0;
        }
        return v9->f0x19_8 != 0 ? (uint64_t)v9 : 0;
    continue_143684c3c:
        v15 = v15 + 4;
    } while (v14 != v15);
    return 0;
}
