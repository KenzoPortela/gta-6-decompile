#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142062650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"

void sub_142062650(struct class_146519000 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v13, v14, v16, v17, v18, v20, v21;
    struct s_142062650_32 *v2;
    uint64_t v6, v7, v9, v15, v19;
    uint16_t v12;
    uint32_t local_44;

    v1 = a1->f0x1e8_32;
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
    v6 = v2->f0x0_64;
    if (v6 == 0) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    a1->f0x178_32 = a1->f0x198_32;
    v8 = (uint32_t)((v6 + v7 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v9 = (uint64_t)v8 << 2;
    v10 = *(uint32_u *)(v2->f0x28_64 + v9);
    v11 = (v10 & 0xfffe0000) | v8;
    a1->f0x198_32 = v11;
    v12 = a1->f0x218_16;
    if (v12 != a1->f0x1c8_16) {
        a1->f0x1c8_16 = v12;
    }
    sub_140481510(&local_44);
    v13 = local_44;
    if (a1->f0x1e0_32 != v13) {
        a1->f0x1e0_32 = v13;
    }
    a1->f0x1e8_32 = 0x1ffff;
    if (v12 != 0) {
        a1->f0x218_16 = 0;
    }
    v14 = a1->f0x240_32;
    if (v14 == 0x1ffff) {
        v15 = 0;
    } else {
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v16 << 2));
        if ((v14 ^ v17) > 0x1ffff || (v18 = v2->f0x30_32, (v17 & v18) != v18)) {
            v15 = 0;
        } else {
            v15 = v16 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    if (v11 == 0x1ffff) {
        v19 = 0;
    } else {
        v20 = *(uint32_u *)(v2->f0x28_64 + v9);
        if ((v10 ^ v20) > 0x1ffff || (v21 = v2->f0x30_32, (v20 & v21) != v21)) {
            v19 = 0;
        } else {
            v19 = v8 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    if (v15 == v19) {
        sub_140af4f70((void *)a1 + 544, 0, 0, (a4 & 0xffffffffffffff00) | 1);
    }
    return;
}
