#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1435fb690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t class_146472a20__vf3(uint64_t a1, struct s_1435fb690_1 *a2, uint8_t a3, struct s_1435fb690_3 *a4)
{
    uint64_t v1, v11, v25;
    uint32_t v2, v3, v7, v13, v15, v16, v20, v29;
    struct s_1435fb690_34 *v4;
    struct s_1435fb690_35 *v5;
    uint16_t v6, v8, v19, v22;
    void *v9, *v10, *v17, *v23, *v24;
    struct s_1435fb690_36 *v12;
    struct s_1435fb690_37 *v14;
    struct s_1435fb690_38 *v18;
    struct s_1435fb690_39 *v21;
    struct s_1435fb690_40 *v26;
    struct s_1435fb690_32 *v27;
    struct s_1435fb690_33 *v28;

    if ((a3 & 0x10) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a4->f0x8_32;
    if (v2 == 0) {
        v3 = a4->f0x4_32;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14a9e8908;
            v5 = (struct s_1435fb690_35 *)sub_14041b610(v4, v3);
            if (v5 == NULL) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v6 = v5->f0x20_16;
            if (v6 == 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v7 = a2->f0x20_32;
            if (v7 == 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v9 = (void *)v4->f0x4b8_64;
            v8 = v4->f0x4c0_16;
            v10 = (void *)v5->f0x18_64;
            v11 = 0;
            do {
                v12 = (struct s_1435fb690_36 *)sub_1435fb870(v9, v8, *(uint32_u *)(v10 + (v11 << 2)));
                if (v12 != NULL && v7 == v12->f0x4_32) {
                    v1 = 1;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v11 = v11 + 1;
            } while (v6 != v11);
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v13 = a4->f0x0_32;
        if (v13 == 0x1ffff) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v14 = *(ptr_u *)&g_14abb6918;
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v18 = (struct s_1435fb690_38 *)sub_144f3aef0(*(uint32_u *)(v17 + v15 * v14->f0x8_32 + 156));
        if (v18 == NULL) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v19 = v18->f0xa60_16;
        if (v19 == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v20 = a2->f0x20_32;
        if (v20 == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v21 = *(ptr_u *)&g_14a9e8908;
        v22 = v21->f0x4c0_16;
        v23 = (void *)v18->f0xa58_64;
        v24 = (void *)v21->f0x4b8_64;
        v25 = 1;
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        for (;;) {
            v26 = (struct s_1435fb690_40 *)sub_1435fb870(v24, v22, *(uint32_u *)(v23 + (v25 << 2) - 4));
            if (v26 != NULL && v20 == v26->f0x4_32) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v25 < v19);
            if (v25 != v19) {
                v25 = v25 + 1;
            } else {
                break;
            }
        }
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v27 = *(ptr_u *)&g_14a9e8908;
    v28 = (struct s_1435fb690_33 *)sub_1435fb870(v27->f0x4b8_64, v27->f0x4c0_16, v2);
    if (v28 != NULL) {
        v29 = a2->f0x20_32;
        if (v29 != 0) {
            v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v29 == v28->f0x4_32), 0)) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void *sub_1435fb870(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint32_t v6;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = (uint64_t)a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + ((v4 + (v2 & 0xfffffffffffffffe)) << 2));
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = v6 < a3 ? (uint64_t)v5 + 12 : v3;
    } while ((int64_t)v2 > 0);
    if (v3 != (uint64_t)a1 + v1 * 12 && *(uint32_u *)v3 == a3) {
        return (void *)(v3 + 4);
    }
    return NULL;
}
