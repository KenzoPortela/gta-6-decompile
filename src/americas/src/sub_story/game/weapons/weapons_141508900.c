#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/weapons/weapons_141508a80.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

void sub_141508900(struct s_141508910_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    sub_141508910(a1, a2, a3, a4, a5); return;
}

void sub_141508910(struct s_141508910_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v5, v8, v9, v10, v13;
    struct s_141508910_32 *v2;
    uint64_t v3, v7, v12;
    bool v4, v6, v11;
    void *v14, *v15;

    v1 = a5;
    v2 = (struct s_141508910_32 *)a1->f0x0_64;
    v3 = a3;
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v2->f0x9c_32) != 0), 1)) {
            return;
        }
    }
    v4 = v1 == 0;
    if (a3 > 7) {
        return;
    }
    v5 = -(int32_t)v4 | (v1 + *(uint32_u *)&g_14abbef40);
    v6 = a4 != NULL;
    if (__builtin_expect(!!(v6), 0)) {
        if ((uint8_t)sub_141508a20(a1, *(uint32_u *)a4, a2, v3, v5) != 0) {
            return;
        }
        a1->f0x450_8 = a1->f0x450_8 | 1;
        sub_141702310(a1, a4);
        a1->f0x450_8 = a1->f0x450_8 & 0xfe;
    }
    v7 = *(uint32_u *)&g_1476d4570;
    for (;;) {
        v8 = ((uint64_t)((uint32_t)(v7 + 1) >> 1) * 0x80000009) >> 59;
        v9 = v7 + ((v8 << 1) - (v8 << 29)) + 1;
        v10 = atomic_cas32((uint64_t)&g_1476d4570, (uint32_t)v7, v9);
        v11 = (uint32_t)v7 == v10;
        v12 = v11 ? (uint64_t)(uint32_t)v7 : (uint64_t)v10;
        if ((uint32_t)v7 != (uint32_t)v12) {
            v7 = v12;
        } else {
            break;
        }
    }
    v13 = v3 + ((uint64_t)v9 << 3) + 8;
    v14 = (void *)a1 + (v3 << 4);
    v15 = v14 + 20;
    *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfe;
    *(uint32_u *)(v14 + 8) = v13;
    *(uint32_u *)(v14 + 16) = a2;
    *(uint32_u *)(v14 + 12) = v5;
    if (v6) {
        *(uint32_u *)a4 = v13;
    }
    ((void (*)(FD_ANYARGS))sub_141508a80)(a1, 9); return;
}

int32_t sub_141508a20(struct s_141508a80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t rsi;
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = a5;
    if ((((a2 & 7) != a4) | (a2 == 0)) == 0) {
        v2 = (void *)a1 + ((uint64_t)a4 << 4);
        if (*(uint32_u *)(v2 + 8) == a2) {
            v3 = (rsi & 0xffffffffffffff00) | 1;
            *(uint32_u *)(v2 + 12) = v1;
            v4 = v2 + 16;
            if (*(uint32_u *)v4 == a3) {
                return v3;
            }
            *(uint32_u *)v4 = a3;
            sub_141508a80(a1);
            return v3;
        }
    }
    return 0;
}
