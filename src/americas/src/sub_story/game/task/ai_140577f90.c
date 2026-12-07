#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140577f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab990.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"

void sub_140577f90(struct class_1462f89e0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v13, v16, v18, v19;
    struct s_140577f90_32 *v2;
    void *v6, *v8, *v14, *v15, *v17;
    uint64_t v7, v10;
    struct s_140577f90_33 *v12;

    v1 = a1->f0xf4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    if ((uint8_t)sub_144d9d7a0(a1->f0xe4_16, a1->f0xe6_16) != 0) {
        return;
    }
    v8 = v6 + v7;
    v9 = *(uint32_u *)(v8 + 72);
    if (v9 == 0) {
        return;
    }
    v10 = 0;
    for (;;) {
        v11 = *(uint32_u *)(v8 + (v10 << 2) + 40);
        if ((v11 & 0x3f8000) == 0x98000) break;
        v10 = v10 + 1;
        if (v9 == v10) {
            return;
        }
    }
    v12 = *(ptr_u *)&g_14ab7f728;
    v13 = v11 & 0x7fff;
    v14 = (void *)v12->f0x0_64;
    if (((v14 == NULL) | ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0)) != 0) {
        return;
    }
    v15 = v14 + v13 * v12->f0x8_32;
    v16 = *(uint32_u *)v15;
    if (v16 == -1) {
        return;
    }
    v17 = v15 + 8;
    if (*(int32_u *)v17 <= -1) {
        v18 = *(uint32_u *)(v15 + 4);
        if (v18 != 0) {
            sub_140aab990(v15, v18);
            v19 = *(uint32_u *)v17;
            if (v19 <= 30) {
                a1->f0xe4_16 = v16;
                sub_145051bc0((void *)a1 + 228, v19); return;
            }
        }
    }
    return;
}
