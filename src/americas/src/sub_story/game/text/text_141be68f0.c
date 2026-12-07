#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be68f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141761b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int32_t sub_141be68f0(struct s_141be68f0_0 *a1)
{
    uint32_t v1, v3, v6, v7, v10, v12, v13, v16, v19, v22, v24, v25, v26, v28, v29, v30, v31, v34;
    struct s_141be68f0_32 *v2;
    struct s_141be68f0_33 *v4;
    void *v5, *v14, *v15, *v20, *v21, *v33;
    uint64_t v8, v11, v18, v27, v32;
    uint8_t v9;
    bool v17, v23;
    uint8_t local_38[12];

    v1 = a1->f0x58_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    v4 = (struct s_141be68f0_33 *)sub_140f371e0(a1->f0x88_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)sub_1451ad2b0(v4->f0x2a78_32);
    if (v5 == NULL) {
        return 0;
    }
    if (a1->f0x328_32 != 0) {
        return 0;
    }
    sub_141be6c10(local_38, v5);
    sub_140004b40(&g_147effe50);
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = v4->f0x2ccc_32;
    if (v6 == 0) {
        v8 = *(uint64_u *)local_38;
        if (v7 != 0) {
            v9 = 0;
            v10 = v4->f0x2cc0_64 == v8;
        } else {
            v9 = 1;
            v10 = 0;
        }
        v11 = 0;
        v12 = 0;
        v13 = 1;
        do {
            v14 = (void *)v4 + v11;
            v15 = v14 + 0x2ce4;
            v16 = *(uint32_u *)v15;
            if (v16 != 0) {
                if (v16 == -1 || v16 > *(uint32_u *)&g_14abbef40) {
                    v10 = v10 + (*(uint64_u *)(v14 + 0x2cd8) == v8);
                    goto continue_b21;
                }
                *(uint32_u *)v15 = 0;
                *(uint64_u *)(v14 + 0x2cd8) = 0;
            }
            v17 = (v9 & 1) == 0;
            v9 = v17 ? 1 : (uint32_t)v9;
            v12 = v17 ? v13 : v12;
        continue_b21:
            v11 = v11 + 24;
            v13 = v13 + 1;
        } while (v11 != 744);
    } else {
        v9 = 1;
        if (v7 != 0) {
            if (v7 != -1 && v7 <= v6) {
                v4->f0x2ccc_32 = 0;
                v4->f0x2cc0_64 = 0;
                v10 = 0;
            } else {
                v9 = 0;
                v10 = v4->f0x2cc0_64 == *(uint64_u *)local_38;
            }
        } else {
            v10 = v7;
        }
        v8 = *(uint64_u *)local_38;
        v18 = 0;
        v12 = 0;
        v19 = 1;
        do {
            v20 = (void *)v4 + v18;
            v21 = v20 + 0x2ce4;
            v22 = *(uint32_u *)v21;
            if (v22 != 0) {
                if (v22 == -1 || v22 > v6) {
                    v10 = v10 + (*(uint64_u *)(v20 + 0x2cd8) == v8);
                    goto continue_b12;
                }
                *(uint32_u *)v21 = 0;
                *(uint64_u *)(v20 + 0x2cd8) = 0;
            }
            v23 = (v9 & 1) == 0;
            v9 = v23 ? 1 : (uint32_t)v9;
            v12 = v23 ? v19 : v12;
        continue_b12:
            v18 = v18 + 24;
            v19 = v19 + 1;
        } while (v18 != 744);
    }
    if ((v9 & 1) == 0 || *(uint32_u *)&local_38[8] <= v10) {
        v24 = 0;
    } else {
        v25 = v4->f0x2fc0_32;
        v26 = v25 + 1 + (v25 == -1);
        v4->f0x2fc0_32 = v26;
        v27 = (uint64_t)&v4->f0x2cc0_64 + (uint64_t)v12 * 24;
        *(uint32_u *)(v27 + 12) = 0xffffffff;
        *(uint64_u *)v27 = v8;
        v28 = (v26 << 22) | v12;
        *(uint32_u *)(v27 + 8) = v28;
        v24 = v28;
    }
    sub_144d9dab0(&g_147effe50);
    a1->f0x328_32 = v24;
    sub_140004b40(&g_147effe50);
    v29 = a1->f0x328_32;
    v30 = v29 & 0x3fffff;
    if (v30 > 31) {
        a1->f0x328_32 = 0;
        v31 = 0;
    } else {
        v32 = (uint64_t)&v4->f0x2cc0_64 + (uint64_t)v30 * 24;
        v33 = (void *)(v32 + 12);
        v34 = *(uint32_u *)v33;
        if (v34 != -1) {
            if (v34 == 0) {
                a1->f0x328_32 = 0;
                v31 = 0;
                sub_144d9dab0(&g_147effe50);
                return v31;
            }
            if (v34 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v33 = 0;
                *(uint64_u *)v32 = 0;
                a1->f0x328_32 = 0;
                v31 = 0;
                sub_144d9dab0(&g_147effe50);
                return v31;
            }
        }
        if (*(uint32_u *)(v32 + 8) == v29) {
            v31 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            a1->f0x328_32 = 0;
            v31 = 0;
        }
    }
    sub_144d9dab0(&g_147effe50);
    return v31;
}

struct s_141be6c10_0 *sub_141be6c10(struct s_141be6c10_0 *a1, void *a2)
{
    a1->f0x8_32 = 1;
    a1->f0x0_64 = (uint64_t)a2;
    return a1;
}
