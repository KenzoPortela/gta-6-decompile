#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c4ab0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"

void *sub_1455c4ab0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    struct s_1455c4ab0_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v3;
    void *v4, *v7, *v9;

    v1 = *(ptr_u *)&g_14926aa18;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return NULL;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return NULL;
    }
    v8 = v1->f0x8_32;
    v7 = (void *)v1->f0x0_64;
    if (a3 == -1) {
        for (;;) {
            v9 = v7 + v8 * (uint32_t)v3;
            v10 = *(uint32_u *)(v9 + 16);
            if (v10 == 0x7fffffff) {
                if (a1 == 0x7fffffff) {
                    return v9;
                }
            } else if (v10 == a1 && *(uint32_u *)(v9 + 20) == a2) {
                return v9;
            }
            v11 = v3 + 1;
            v12 = v2 > v11 ? v2 : v11;
            v13 = v12 - 1;
            for (;;) {
                if (v13 == (uint32_t)v3) {
                    v3 = v12;
                    break;
                }
                v14 = (uint32_t)v3 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v3 = v14;
                    break;
                }
                v3 = v14;
            }
            if ((uint32_t)v3 == v2) {
                return NULL;
            }
        }
    }
    do {
        v9 = v7 + v8 * (uint32_t)v3;
        if (*(uint64_u *)(v9 + 168) == a3) {
            v15 = *(uint32_u *)(v9 + 16);
            if (v15 == 0x7fffffff) {
                if (a1 == 0x7fffffff) {
                    return v9;
                }
            } else if (v15 == a1 && *(uint32_u *)(v9 + 20) == a2) {
                return v9;
            }
        }
        v16 = v3 + 1;
        v17 = v2 > v16 ? v2 : v16;
        v18 = v17 - 1;
        for (;;) {
            if (v18 == (uint32_t)v3) {
                v3 = v17;
                break;
            }
            v19 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v19;
                break;
            }
            v3 = v19;
        }
    } while ((uint32_t)v3 != v2);
    return NULL;
}
