#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5d040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_14053c770.h"
#include "americas/src/sub_story/game/peds/peds_140a5cd00.h"
#include "americas/src/sub_story/game/peds/peds_140a5d210.h"
#include "americas/src/sub_story/game/peds/peds_140a5d810.h"

void sub_140a5d040(struct s_140a5d040_0 *a1, struct s_140a5d040_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v6, v8, v11, v15, v16, v19, v23, v24;
    struct s_140a5d040_32 *v2;
    void *v3, *v10, *v26;
    struct s_140a5d040_0 *v7;
    uint8_t v9;
    uint64_t v12, v13, v17, v18, v28;
    struct s_140a5d040_35 *v14;
    int32_t v20, v22;
    bool v21;
    uint16_t v25;
    struct s_140a5d040_33 *v27;
    struct s_140a5d040_34 *v29;
    uint32_t local_34;

    v1 = a1->f0x1c_32;
    v2 = *(ptr_u *)&g_14abb6918;
    if (v1 == 0x1ffff) {
        v3 = (void *)v2->f0x28_64;
    } else {
        v3 = (void *)v2->f0x28_64;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3 + ((uint64_t)v4 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000) && v4 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) goto L_b4;
        }
    }
    v6 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x1c_32 = (*(uint32_u *)(v3 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    if (a1->f0x10_16 != 0) {
        v7 = a1;
        v8 = 0;
        v9 = a3;
        do {
            v10 = *(ptr_u *)(v7->f0x8_64 + (uint64_t)v8 * 40 + 16);
            if (v10 == NULL) goto continue_b23;
            v11 = a1->f0x1c_32;
            if (v11 == 0x1ffff) {
                v12 = v11;
                v13 = 0;
                VCALL(v10, 4)(v10, v13, v12);
                v9 = a3;
            } else {
                v14 = *(ptr_u *)&g_14abb6918;
                v15 = v11 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) {
                    v17 = v11;
                    v18 = 0;
                } else {
                    v19 = v11 & 0xfffe0000;
                    if ((v16 & 0x7fe0000) != v19) {
                        v17 = v19;
                        v18 = 0;
                    } else {
                        v18 = v15 * v14->f0x8_32 + v14->f0x0_64;
                        v17 = v19;
                    }
                }
                VCALL(v10, 4)(v10, v18, v17);
                v9 = a3;
            }
        continue_b23:
            v20 = v8 + 1;
            v21 = v20 >= v7->f0x10_16;
            v22 = v21 ? 0 : v20;
            v7 = v21 ? NULL : v7;
            v8 = v22;
        } while (((v7 != NULL) | (v8 != 0)) != 0);
        a3 = v9;
    }
L_b4:
    if ((uint8_t)a3 == 0 || a1->f0x24_32 != 0) {
        return;
    }
    sub_14053c770(&local_34, a2->f0x9c_32);
    v23 = local_34;
    sub_140a5d210(a1, v23);
    v24 = a1->f0x20_32;
    if (v24 == v23) {
        a1->f0x20_32 = v23;
        return;
    }
    v25 = a1->f0x10_16;
    v26 = (void *)a1->f0x8_64;
    v27 = (struct s_140a5d040_33 *)sub_140a5d810(v26, v25, v24);
    v28 = sub_140a5d810(v26, v25, v23);
    if (v27 != NULL && (uint64_t)v27 != v28) {
        v29 = (struct s_140a5d040_34 *)v27->f0x8_64;
        if (v29 != NULL) {
            VCALL(v29, 3)(v29, a2);
            *(uint8_t *)(v27->f0x8_64 + 8) = 0;
        }
    }
    a1->f0x20_32 = v23;
    return;
}
