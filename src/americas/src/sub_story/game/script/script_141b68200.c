#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b68200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/peds/peds_1430196b0.h"

uint64_t sub_141b68200(struct s_141b68200_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_141b68200_32 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return sub_141b68260((void *)a1 + 16, a2);
    }
    v2 = (struct s_141b68200_32 *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
    for (;;) {
        if (v2->f0x0_32 == (uint32_t)a2) {
            ((void (*)(FD_ANYARGS))sub_1430198c0)(v2, a2);
        }
        v2 = (void *)v2 + 28;
        v4 = v3 - 28;
        a2 = (uint32_t)a2;
        if (v3 == 28) break;
        v3 = v4;
    }
    return sub_141b68260((void *)a1 + 16, a2);
}

uint64_t sub_141b68260(struct s_141b68260_0 *a1, uint32_t a2)
{
    uint32_t v1, v9, v11, v13, v14;
    void *v2, *v4, *v8, *v12;
    uint64_t v3, v5, v6, v7, v10;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = (uint64_t)v1 << 2;
    v4 = v2 + v3;
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + v5) == a2) break;
        v5 = v5 + 4;
        if (v3 == v5) {
            return v1;
        }
    }
    v6 = v3 - 4;
    v7 = 0;
    for (;;) {
        v8 = v2 + v7;
        if (*(uint32_u *)v8 == a2) break;
        v7 = v7 + 4;
        if (v3 == v7) {
            return v1;
        }
    }
    if (v6 == v7) {
        v9 = v1;
    } else {
        v10 = v7 + 4;
        do {
            v11 = *(uint32_u *)(v2 + v10);
            if (v11 != a2) {
                *(uint32_u *)v8 = v11;
                v8 = v8 + 4;
            }
            v10 = v10 + 4;
        } while (v3 != v10);
        v9 = a1->f0x54_32;
    }
    if (v8 == v4) {
        v12 = (void *)(uint64_t)v1;
    } else {
        v12 = (void *)memmove(v8, v4, (v9 - (uint64_t)v1) << 2);
        v13 = a1->f0x54_32 - (uint32_t)(((uint64_t)v4 - (uint64_t)v8) >> 2);
        a1->f0x54_32 = v13;
        v9 = v13;
    }
    if (v9 == 0) {
        v14 = *(uint32_u *)&g_14abbef40;
        a1->f0x48_32 = v14;
        v12 = (void *)(uint64_t)v14;
    }
    return (uint64_t)v12;
}
