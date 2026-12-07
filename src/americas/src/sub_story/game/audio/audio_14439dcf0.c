#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14439dcf0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14439dcf0(uint64_t a1, uint8_t a2)
{
    return (void *)(a2 == 4 ? a1 : 0);
}

void sub_14439dd00(struct s_14439dd00_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5, v8;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(v1 + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 != a1->f0x30_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x34_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v1, a1->f0x38_64, (uint64_t)v7 << 3);
        }
        v8 = a1->f0x38_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x38_64 = (uint64_t)v1;
        a1->f0x30_32 = v6;
        v5 = a1->f0x34_32;
    }
    a1->f0x34_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(v1 + (v5 << 3)) = a2;
    return;
}

void sub_14439ddd0(struct s_14439ddd0_0 *a1, void *a2)
{
    void *v1, *v3, *v10;
    uint32_t v2;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = v4 - 8;
        v6 = 0;
        for (;;) {
            v3 = v1 + v6;
            if (*(uint64_u *)v3 == (uint64_t)a2) break;
            v6 = v6 + 8;
            if (v4 == v6) {
                return;
            }
        }
        if (v5 != v6) {
            v7 = v6 + 8;
            do {
                v8 = *(uint64_u *)(v1 + v7);
                if (v8 != (uint64_t)a2) {
                    *(uint64_u *)v3 = v8;
                    v3 = v3 + 8;
                }
                v7 = v7 + 8;
            } while (v4 != v7);
        }
    }
    v9 = (uint64_t)v2 << 3;
    v10 = v1 + v9;
    if (v3 == v10) {
        return;
    }
    memmove(v3, v10, v9 + a1->f0x18_64 - (uint64_t)v10);
    a1->f0x14_32 = a1->f0x14_32 - (uint32_t)(((uint64_t)v10 - (uint64_t)v3) >> 3);
    return;
}

void sub_14439de70(uint64_t a1, uint8_t a2, void *a3)
{
    struct s_1433dd370_0 *v1;

    if (__builtin_expect(!!(a2 == 4), 0)) {
        v1 = (struct s_1433dd370_0 *)sub_14439dcf0(a1, 4);
        if (v1 != NULL) {
            sub_1433dd370(v1, a3); return;
        }
    }
    return;
}
