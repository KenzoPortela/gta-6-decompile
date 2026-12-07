#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407aeca0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"

void *sub_1407aeca0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7;
    struct s_1407aeca0_33 *v2;
    struct s_1407aeca0_32 *v5;
    void *v6;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 != 1) {
            if (a2 != 2) {
                return NULL;
            }
            v1 = *(uint32_u *)&g_149e58560;
            if (v1 == 0) {
                return NULL;
            }
            v2 = *(ptr_u *)(*(uint64_u *)&g_149e58558 + ((uint64_t)(a3 % v1) << 3));
            if (v2 == NULL) {
                return NULL;
            }
            while (v2->f0x0_32 != a3) {
                v2 = (struct s_1407aeca0_33 *)v2->f0x20_64;
                if (v2 == NULL) {
                    return NULL;
                }
            }
        } else {
            v3 = *(uint32_u *)&g_149e58548;
            if (v3 == 0) {
                return NULL;
            }
            v2 = *(ptr_u *)(*(uint64_u *)&g_149e58540 + ((uint64_t)(a3 % v3) << 3));
            if (v2 == NULL) {
                return NULL;
            }
            while (v2->f0x0_32 != a3) {
                v2 = (struct s_1407aeca0_33 *)v2->f0x20_64;
                if (v2 == NULL) {
                    return NULL;
                }
            }
        }
        v4 = v2->f0x10_32;
        if (v4 == 0) {
            return NULL;
        }
        v5 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)(a1 % v4) << 3));
        if (v5 == NULL) {
            return NULL;
        }
        do {
            if (v5->f0x0_32 == a1) {
                return (void *)v5 + 8;
            }
            v5 = (struct s_1407aeca0_32 *)v5->f0x510_64;
        } while (v5 != NULL);
        v6 = NULL;
    } else {
        v7 = *(uint32_u *)&g_149e58530;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            return NULL;
        }
        v5 = *(ptr_u *)(*(uint64_u *)&g_149e58528 + ((uint64_t)(a1 % v7) << 3));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            do {
                if (v5->f0x0_32 == a1) {
                    return (void *)v5 + 8;
                }
                v5 = (struct s_1407aeca0_32 *)v5->f0x510_64;
            } while (v5 != NULL);
            v6 = NULL;
        }
    }
    return v6;
}
