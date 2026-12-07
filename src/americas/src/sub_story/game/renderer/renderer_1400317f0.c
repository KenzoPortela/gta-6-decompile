#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_142032840.h"
#include "americas/src/sub_story/game/renderer/renderer_142032880.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/system/system_144e31d70.h"
#include "americas/src/sub_story/game/system/system_144e31ea0.h"
#include "americas/src/sub_story/game/audio/audio_144e55330.h"
#include "americas/src/sub_story/game/peds/peds_1450eb750.h"
#include "americas/src/sub_story/game/system/system_1451fc0d0.h"

void sub_1400317f0(struct s_1400317f0_0 *a1)
{
    uint32_t v1, v2, v3;

    sub_140031890(a1);
    sub_144e31d70(a1->f0x150_64);
    sub_144e31ea0(a1->f0x190_32, a1->f0x198_64, a1->f0x18e_16);
    v1 = atomic_add32((uint64_t)&g_148d7a9b0, 0xffffffff);
    if (v1 == 0x80000001) {
        SetEvent(*(uint64_u *)&g_148d7a9b8);
    }
    v2 = atomic_add32((uint64_t)&a1->f0x20_32, 0x80000000);
    if (v2 != 0) {
        a1->f0x24_32 = v2;
        sub_144daa220(a1->f0x28_64, v2);
    }
    v3 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    if (v3 == 0x80000001) {
        SetEvent(a1->f0x18_64); return;
    }
    return;
}

void sub_140031890(struct s_140031890_0 *a1)
{
    uint32_t v1, v4, v14;
    bool v2;
    uint64_t v3, v5, v7, v10, v12, v13, v15, v16;
    uint8_t v6;
    struct s_140031890_32 *v8, *v11;
    struct s_1450eb750_2 *v9;
    struct s_140031890_33 *v17;

    v1 = a1->f0x180_32 - 22;
    v2 = v1 < 64;
    v3 = (int64_t)(int32_t)a1->f0x184_32 << 4;
    v4 = *(uint32_u *)(g_148563f0c + v3);
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        v6 = v2 & (uint8_t)((uint64_t)0x800000000400007f >> ((uint8_t)v1 & 0x3f));
        v7 = 0;
        v8 = NULL;
        v9 = NULL;
        do {
            v10 = v3 + (uint64_t)g_148563f10;
            v11 = *(ptr_u *)(*(uint64_u *)v10 + v7 + 8);
            if ((v11->f0x33c_8 & 4) != 0) goto continue_b8;
            if (v11 != v8) {
                v9 = (struct s_1450eb750_2 *)sub_144e55330(v11, a1->f0x184_32, 0);
                v8 = v11;
            }
            if (v9 != NULL) {
                v12 = *(uint64_u *)v10 + v7;
                sub_1450eb750(v11->f0x228_32, *(uint64_u *)v12, v9, *(uint16_u *)(v12 + 16), *(uint16_u *)(v12 + 18), v6, *(uint8_t *)(v12 + 20));
            }
        continue_b8:
            v7 = v7 + 24;
        } while (v5 != v7);
    }
    sub_142032840(a1->f0x150_64);
    v13 = (int64_t)(int32_t)a1->f0x184_32 << 4;
    v14 = *(uint32_u *)(g_147650634 + v13);
    if (v14 == 0) {
        sub_142032880(a1->f0x150_64); return;
    }
    v15 = (uint64_t)v14 << 4;
    v16 = 0;
    do {
        v17 = *(ptr_u *)(*(uint64_u *)(g_147650638 + v13) + v16);
        if ((v17->f0x33c_8 & 4) == 0) {
            sub_1451fc0d0(v17, a1->f0x184_32, a1->f0x180_32, v17->f0x8_64, a1->f0x150_64);
        }
        v16 = v16 + 16;
    } while (v15 != v16);
    sub_142032880(a1->f0x150_64); return;
}
