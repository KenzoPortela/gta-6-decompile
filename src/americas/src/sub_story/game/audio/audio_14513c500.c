#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14513c500.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"

int32_t sub_14513c500(struct s_14513c500_0 *a1, struct s_14513c500_1 *a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    int32_t v13, v14, v16;
    uint64_t v15, v17, v18;

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = a5;
    v4 = a6;
    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return 0;
    }
    v5 = (uint32_t)sub_144eb6c10(a1) - 1;
    v6 = a3 < 0 ? 0 : (a3 < v5 ? a3 : v5);
    v7 = (uint32_t)sub_144eb6c10(a1) - 1;
    v8 = v6 > a4 ? v6 : (a4 < v7 ? a4 : v7);
    v9 = (uint32_t)sub_144eb6c10(a2) - 1;
    v10 = v3 < 0 ? 0 : (v3 < v9 ? v3 : v9);
    v11 = (uint32_t)sub_144eb6c10(a2) - 1;
    v12 = v10 > v4 ? v10 : (v4 < v11 ? v4 : v11);
    if (v6 > v8 || v10 > v12) {
        return 0;
    }
    v13 = v8 + 1;
    v14 = v12 - v10 + 1;
    v15 = v6;
    do {
        v16 = *(uint32_u *)((void *)a1 + (v15 << 3));
        v17 = v10;
        v18 = v14;
        for (;;) {
            if (__builtin_expect(!!(*(uint32_u *)((void *)a2 + (v17 << 3)) == v16), 1)) {
                *(uint32_u *)v1 = v15;
                *(uint32_u *)v2 = v17;
                return (v18 & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!((uint32_t)v18 != 1), 0)) {
                v17 = v17 + 1;
                v18 = (uint32_t)v18 - 1;
            } else {
                break;
            }
        }
        v15 = v15 + 1;
    } while (v13 != (uint32_t)v15);
    return 0;
}
