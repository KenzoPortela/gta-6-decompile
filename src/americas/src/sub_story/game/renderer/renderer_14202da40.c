#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202da40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/audio/audio_14076b7d0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1435610f0.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"

void sub_14202da40(struct s_14202da40_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v21, v22,
        v23;
    struct s_14202da40_37 *v16;
    struct s_14202da40_38 *v20;
    uint8_t local_20[9];

    *(ptr_u *)local_20 = (void *)&g_148769ce0;
    *(uint8_t *)&local_20[8] = a2;
    sub_144e3ab00(a1, local_20, sub_1435610f0);
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = *(uint64_u *)(*(uint64_u *)&g_148d59c08 + 8);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v2)(v3, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v2)(v1, v3, local_20, 1, 0);
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    v6 = *(uint64_u *)(*(uint64_u *)&g_148d59c10 + 8);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v5)(v6, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v5)(v4, v6, local_20, 1, 0);
    }
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    v9 = *(uint64_u *)(*(uint64_u *)&g_148d59c18 + 8);
    if (__builtin_expect(!!(v7 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v8)(v9, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v8)(v7, v9, local_20, 1, 0);
    }
    v10 = *(uint64_u *)(sub_14076b7d0() + 8);
    v11 = a1->f0x0_64;
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v12)(v10, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v12)(v11, v10, local_20, 1, 0);
    }
    v13 = a1->f0x0_64;
    v14 = a1->f0x8_64;
    v15 = *(uint64_u *)(*(uint64_u *)&g_148d59c20 + 8);
    if (__builtin_expect(!!(v13 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v14)(v15, local_20, 1, 0);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v14)(v13, v15, local_20, 1, 0);
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v16 = *(ptr_u *)&g_148d59be8;
    v17 = a1->f0x0_64;
    v18 = a1->f0x8_64;
    v19 = v16->f0x8_64;
    if (v17 == 0) {
        *(uint16_u *)&local_20[4] = v16->f0x16_16;
        *(uint32_u *)local_20 = v16->f0x12_32;
        ((fn_t)v18)(v19, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v16->f0x16_16;
        ((fn_t)v18)(v17, v19, local_20, 1, 0, v16->f0x12_32);
    }
    v20 = *(ptr_u *)&g_148d59bf0;
    v21 = a1->f0x0_64;
    v22 = a1->f0x8_64;
    v23 = v20->f0x8_64;
    if (v21 == 0) {
        *(uint16_u *)&local_20[4] = v20->f0x16_16;
        *(uint32_u *)local_20 = v20->f0x12_32;
        ((fn_t)v22)(v23, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v20->f0x16_16;
        ((fn_t)v22)(v21, v23, local_20, 1, 0, v20->f0x12_32);
    }
    return;
}
