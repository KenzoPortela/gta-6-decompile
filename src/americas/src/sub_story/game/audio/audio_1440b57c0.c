#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b57c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_1440b57c0(uint32_t a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v5, v7;
    uint32_t v4, v8, v9;
    struct s_1440b57c0_32 *v6;
    uint8_t v10;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        rax = 0;
    } else {
        v1 = ((uint64_t)a1 << 5) - 32;
        v2 = 0;
        for (;;) {
            if (a4 == 0) {
                v3 = (rax & 0xffffffffffffff00) | 1;
            } else {
                v3 = (rax & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(a2 + v2 + 24) == a4);
            }
            v4 = *(uint32_u *)(a2 + v2 + 16);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v6 == NULL) {
                    v7 = 0;
                } else {
                    v8 = v6->f0x30_32;
                    v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if ((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) != 0) {
                        v7 = 0;
                    } else {
                        v7 = (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64;
                    }
                }
            } else {
                v7 = 0;
            }
            v10 = (uint8_t)v3 & (v7 == (uint64_t)a3);
            rax = (v3 & 0xffffffffffffff00) | v10;
            if (v10 != 0) {
                return rax;
            }
            if (v1 != v2) {
                v2 = v2 + 32;
            } else {
                break;
            }
        }
    }
    return rax;
}
