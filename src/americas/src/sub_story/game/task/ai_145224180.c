#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145224180.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/script/script_140e135c0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_1437e5450.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_145002820.h"
#include "americas/src/sub_story/game/peds/peds_1456b5670.h"

uint64_t sub_145224180(struct s_145224180_0 *a1)
{
    uint64_t v1, v2, v4, v5, v8, v10, v13, v15, v18, v21, v24, v29, v32, v49, v50, v51, v52, v54;
    void *v3, *v7, *v12, *v17, *v23, *v25, *v28, *v30, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43, *v45, *v46, *v47, *v48, *v55, *v56;
    uint16_t v6, v9, v11, v14, v16, v19, v53;
    struct s_145224180_32 *v20;
    uint32_t v22, v26, v27, v31;
    uint8_t v44;

    v1 = (int32_t)a1->f0x0_32;
    a1->f0xe6_8 = 1;
    a1->f0x80_64 = 0;
    v2 = v1 * 584;
    v3 = (void *)&g_148fe6d28 + v2;
    v4 = v2 + (uint64_t)g_148fe6be0;
    sub_140004b40(v3);
    v5 = v2 + (uint64_t)g_148fe6be8;
    v6 = *(uint16_u *)v5;
    if (v6 != 0) {
        v7 = *(ptr_u *)v4;
        v8 = 0;
        do {
            if (*(uint64_u *)(v7 + (v8 << 3)) == (uint64_t)a1) {
                v9 = v6 - 1;
                *(uint16_u *)v5 = v9;
                *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v8 << 3)) = *(uint64_u *)(v7 + ((uint64_t)v9 << 3));
                break;
            }
            v8 = v8 + 1;
        } while (v6 != v8);
    }
    v10 = v2 + (uint64_t)g_148fe6bf8;
    v11 = *(uint16_u *)v10;
    if (v11 != 0) {
        v12 = *(ptr_u *)(g_148fe6bf0 + v2);
        v13 = 0;
        do {
            if (*(uint64_u *)(v12 + (v13 << 3)) == (uint64_t)a1) {
                v14 = v11 - 1;
                *(uint16_u *)v10 = v14;
                *(uint64_u *)(v12 + ((uint64_t)(uint32_t)v13 << 3)) = *(uint64_u *)(v12 + ((uint64_t)v14 << 3));
                break;
            }
            v13 = v13 + 1;
        } while (v11 != v13);
    }
    v15 = v2 + (uint64_t)g_148fe6c08;
    v16 = *(uint16_u *)v15;
    if (v16 != 0) {
        v17 = *(ptr_u *)(g_148fe6c00 + v2);
        v18 = 0;
        do {
            if (*(uint64_u *)(v17 + (v18 << 3)) == (uint64_t)a1) {
                v19 = v16 - 1;
                *(uint16_u *)v15 = v19;
                *(uint64_u *)(v17 + ((uint64_t)(uint32_t)v18 << 3)) = *(uint64_u *)(v17 + ((uint64_t)v19 << 3));
                break;
            }
            v18 = v18 + 1;
        } while (v16 != v18);
    }
    v20 = (void *)&g_148fe6c10 + v2;
    v21 = 48;
    do {
        v22 = v20->f0x4_32;
        if (v22 != 0) {
            v23 = (void *)v20->f0x8_64;
            v24 = 0;
            do {
                v25 = v23 + (v24 << 3);
                if (*(uint64_u *)v25 != (uint64_t)a1) goto continue_145224250;
                v26 = v22 - 1;
                if (v26 != (uint32_t)v24) {
                    *(uint64_u *)v25 = *(uint64_u *)(v23 + ((uint64_t)v26 << 3));
                    v24 = v20->f0x4_32 - 1;
                }
                v20->f0x4_32 = v24;
                break;
            continue_145224250:
                v24 = v24 + 1;
            } while (v22 != v24);
        }
        v27 = v20->f0x14_32;
        if (v27 == 0) goto continue_b18;
        v28 = (void *)v20->f0x18_64;
        v29 = 0;
        for (;;) {
            v30 = v28 + (v29 << 3);
            if (*(uint64_u *)v30 == (uint64_t)a1) {
                v31 = v27 - 1;
                if (v31 != (uint32_t)v29) {
                    *(uint64_u *)v30 = *(uint64_u *)(v28 + ((uint64_t)v31 << 3));
                    v29 = v20->f0x14_32 - 1;
                }
                v20->f0x14_32 = v29;
                break;
            }
            v29 = v29 + 1;
            if (v27 == v29) break;
        }
    continue_b18:
        v20 = (struct s_145224180_32 *)(v4 + v21 + 40);
        v21 = v21 + 40;
    } while (v21 != 328);
    if (a1->f0xc_32 != 0) {
        v32 = 0;
        do {
            v33 = *(ptr_u *)(a1->f0x10_64 + (v32 << 3));
            v34 = v33 + 150;
            if (*(uint8_t *)v34 != 5) {
                v35 = v33 + 16;
                if ((uint8_t)sub_145002c40(v35) != 0) {
                    sub_14037c520(v35, 1);
                    v36 = v33 + 44;
                    *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xf0) + 1;
                    v37 = v33 + 45;
                    *(uint8_t *)v37 = *(uint8_t *)v37 | 0xf0;
                }
                if (*(uint8_t *)v34 != 5) {
                    v38 = v33 + 48;
                    if ((uint8_t)sub_145002c40(v38) == 0) goto L_b34;
                    sub_14037c520(v38, 1);
                }
                v39 = v33 + 76;
                *(uint8_t *)v39 = (*(uint8_t *)v39 & 0xf0) + 1;
                v40 = v33 + 77;
                *(uint8_t *)v40 = *(uint8_t *)v40 | 0xf0;
            L_b34:
                if (*(uint8_t *)v34 != 5) {
                    v41 = v33 + 80;
                    if ((uint8_t)sub_145002c40(v41) == 0) goto continue_b28;
                    sub_14037c520(v41, 1);
                }
            } else {
                v42 = v33 + 44;
                v43 = v33 + 76;
                v44 = (*(uint8_t *)v43 & 0xf0) + 1;
                *(uint8_t *)v42 = (*(uint8_t *)v42 & 0xf0) + 1;
                v45 = v33 + 45;
                *(uint8_t *)v45 = *(uint8_t *)v45 | 0xf0;
                *(uint8_t *)v43 = v44;
                v46 = v33 + 77;
                *(uint8_t *)v46 = *(uint8_t *)v46 | 0xf0;
            }
            v47 = v33 + 108;
            *(uint8_t *)v47 = (*(uint8_t *)v47 & 0xf0) + 1;
            v48 = v33 + 109;
            *(uint8_t *)v48 = *(uint8_t *)v48 | 0xf0;
        continue_b28:
            v32 = v32 + 1;
        } while (v32 < a1->f0xc_32);
    }
    if (a1->f0x1c_32 != 0) {
        v49 = 0;
        do {
            v50 = v49 + 1;
            v51 = *(uint64_u *)(a1->f0x20_64 + (v49 << 3)) + 12;
            *(uint8_t *)v51 = *(uint8_t *)v51 | 0xf;
            v49 = v50;
        } while (v49 < a1->f0x1c_32);
    }
    sub_144e3af50((void *)a1 + 72);
    sub_144e3af50((void *)a1 + 76);
    sub_144e3af50((void *)a1 + 80);
    v52 = v2 + (uint64_t)g_148fe6d70;
    v53 = *(uint16_u *)v52;
    if (v53 == *(uint16_u *)(g_148fe6d72 + v2)) {
        sub_1456b5670(g_148fe6d68 + v2, (uint64_t)v53 + 16, v53);
        v54 = *(uint16_u *)v52;
    } else {
        v54 = v53;
    }
    v55 = *(ptr_u *)(g_148fe6d68 + v2);
    *(uint16_u *)v52 = v54 + 1;
    v56 = v55 + ((uint32_t)(uint16_t)v54 << 4);
    *(ptr_u *)v56 = a1;
    *(uint32_u *)(v56 + 8) = 4;
    return ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v3, __noarg);
}
