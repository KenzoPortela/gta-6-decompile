#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145564020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea1b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

void sub_145564020(struct s_145564020_0 *a1)
{
    struct s_145564020_33 *v1;
    struct s_145564020_34 *v2;
    uint32_t v3, v4, v5, v7, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28, v29, v31, v32,
        v34, v35, v37;
    void *v6, *v8, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v36;
    uint64_t v9, v10, v12;

    if ((a1->f0x96_8 & 0xf) == 0) {
        return;
    }
    v1 = (struct s_145564020_33 *)sub_145248630(*(uint32_u *)(a1->f0x20_64 + 92));
    if (v1 == NULL || v1->f0x24_8 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9ec948;
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_147676650, __noarg);
    v5 = *(uint32_u *)&g_1476766f4;
    if (v5 == 0) {
        sub_144d9dab0(&g_147676650); return;
    }
    v6 = *(ptr_u *)&g_1476766f8;
    v7 = v4 | v3;
    v8 = v6;
    v9 = (uint64_t)v5 << 2;
    while (*(uint32_u *)v8 != v7) {
        if (v9 == 4) {
            sub_144d9dab0(&g_147676650); return;
        }
        v8 = v8 + 4;
        v9 = v9 - 4;
    }
    v10 = (uint64_t)v8 - (uint64_t)v6;
    v11 = v10 >> 2;
    if ((uint32_t)(v10 >> 2) == -1) {
        sub_144d9dab0(&g_147676650); return;
    }
    v12 = (uint32_t)(v10 >> 2);
    v13 = *(uint32_u *)&g_147676674 - 1;
    if (v13 == (uint32_t)(v10 >> 2)) {
        v14 = v12;
    } else {
        v15 = *(ptr_u *)&g_147676678;
        *(uint32_u *)(v15 + (v12 << 2)) = *(uint32_u *)(v15 + ((uint64_t)v13 << 2));
        v14 = v13;
    }
    *(uint32_u *)&g_147676674 = v14;
    v16 = *(uint32_u *)&g_147676684 - 1;
    if (v16 == (uint32_t)(v10 >> 2)) {
        v17 = v12;
    } else {
        v18 = *(ptr_u *)&g_147676688;
        *(uint32_u *)(v18 + (v12 << 2)) = *(uint32_u *)(v18 + ((uint64_t)v16 << 2));
        v17 = v16;
    }
    *(uint32_u *)&g_147676684 = v17;
    v19 = *(uint32_u *)&g_147676694 - 1;
    if (v19 == (uint32_t)(v10 >> 2)) {
        v20 = v12;
    } else {
        v21 = *(ptr_u *)&g_147676698;
        *(uint32_u *)(v21 + (v12 << 2)) = *(uint32_u *)(v21 + ((uint64_t)v19 << 2));
        v20 = v19;
    }
    *(uint32_u *)&g_147676694 = v20;
    v22 = *(uint32_u *)&g_1476766a4 - 1;
    if (v22 == (uint32_t)(v10 >> 2)) {
        v23 = v12;
    } else {
        v24 = *(ptr_u *)&g_1476766a8;
        *(uint32_u *)(v24 + (v12 << 2)) = *(uint32_u *)(v24 + ((uint64_t)v22 << 2));
        v23 = v22;
    }
    *(uint32_u *)&g_1476766a4 = v23;
    v25 = *(uint32_u *)&g_1476766b4 - 1;
    if (v25 == (uint32_t)(v10 >> 2)) {
        v26 = v12;
    } else {
        v27 = *(ptr_u *)&g_1476766b8;
        *(uint32_u *)(v27 + (v12 << 2)) = *(uint32_u *)(v27 + ((uint64_t)v25 << 2));
        v26 = v25;
    }
    *(uint32_u *)&g_1476766b4 = v26;
    v28 = *(uint32_u *)&g_1476766c4 - 1;
    if (v28 == (uint32_t)(v10 >> 2)) {
        v29 = v12;
    } else {
        v30 = *(ptr_u *)&g_1476766c8;
        *(uint32_u *)(v30 + (v12 << 2)) = *(uint32_u *)(v30 + ((uint64_t)v28 << 2));
        v29 = v28;
    }
    *(uint32_u *)&g_1476766c4 = v29;
    v31 = *(uint32_u *)&g_1476766d4 - 1;
    if (v31 == (uint32_t)(v10 >> 2)) {
        v32 = v12;
    } else {
        v33 = *(ptr_u *)&g_1476766d8;
        *(uint32_u *)(v33 + (v12 << 2)) = *(uint32_u *)(v33 + ((uint64_t)v31 << 2));
        v32 = v31;
    }
    *(uint32_u *)&g_1476766d4 = v32;
    v34 = *(uint32_u *)&g_1476766e4 - 1;
    if (v34 == (uint32_t)(v10 >> 2)) {
        v35 = v12;
    } else {
        v36 = *(ptr_u *)&g_1476766e8;
        *(uint32_u *)(v36 + (v12 << 2)) = *(uint32_u *)(v36 + ((uint64_t)v34 << 2));
        v35 = v34;
    }
    v37 = v5 - 1;
    *(uint32_u *)&g_1476766e4 = v35;
    if (v37 != (uint32_t)(v10 >> 2)) {
        *(uint32_u *)(v6 + (v12 << 2)) = *(uint32_u *)(v6 + ((uint64_t)v37 << 2));
        v11 = v37;
    }
    *(uint32_u *)&g_1476766f4 = v11;
    sub_144d9dab0(&g_147676650); return;
}
