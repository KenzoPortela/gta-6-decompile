#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14308bf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/control/control_140bb9ef0.h"

void *sub_14308bf90(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    struct s_14308bf90_32 *v1;
    uint64_t v2, v3, v10, v16, v19, v20, v28, v34;
    uint32_t v4, v5, v6, v7, v11, v12, v13, v14, v21, v22, v23, v24, v26, v27, v29, v30, v31, v32, v36,
        v37;
    void *v8, *v9, *v15, *v25, *v33;
    uint8_t v17, v35;
    struct s_14308bf90_33 *v18;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14ab83d70;
    if (a5 == 0) {
        v2 = (uint32_t)a2 << 2;
        if (a4 == 0) {
            v3 = 0;
            for (;;) {
                v4 = *(uint32_u *)(a1 + v3);
                if (v4 == 0x1ffff) goto continue_14308c2ba;
                v5 = v4 & 0x1ffff;
                v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
                if ((v4 ^ v6) > 0x1ffff || (v7 = v1->f0x30_32, (v6 & v7) != v7)) goto continue_14308c2ba;
                v8 = (void *)v1->f0x0_64;
                if (v8 == NULL) goto continue_14308c2ba;
                v9 = v8 + v5 * v1->f0x8_32;
                if (*(uint32_u *)(v9 + 200) == (uint32_t)a3) {
                    return v9;
                }
            continue_14308c2ba:
                v3 = v3 + 4;
                if (v2 == v3) {
                    return NULL;
                }
            }
        }
        local_64 = a3;
        local_60 = a4;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(a1 + v10);
            if (v11 == 0x1ffff) goto continue_b22;
            v12 = v11 & 0x1ffff;
            v13 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v12 << 2));
            if ((v11 ^ v13) > 0x1ffff || (v14 = v1->f0x30_32, (v13 & v14) != v14)) goto continue_b22;
            v15 = (void *)v1->f0x0_64;
            if (v15 == NULL) goto continue_b22;
            v9 = v15 + v12 * v1->f0x8_32;
            if (*(uint32_u *)(v9 + 200) != (uint32_t)a3) goto continue_b22;
            v16 = *(uint64_u *)(v9 + 208);
            if (v16 == a4) {
                return v9;
            }
            v17 = *(uint32_u *)(v9 + 252);
            sub_140bb9ef0(v16, v17, local_50);
            if (*(uint64_u *)local_50 == 0) {
                a3 = local_64;
                a4 = local_60;
            } else {
                sub_140bb9ef0(v16, v17, &local_58);
                a4 = local_60;
                if (local_58 == a4) {
                    return v9;
                }
                a3 = local_64;
            }
        continue_b22:
            v10 = v10 + 4;
            if (v2 == v10) {
                return NULL;
            }
        }
    }
    v18 = *(ptr_u *)&g_14abbe2e8;
    v19 = (uint32_t)a2 << 2;
    if (a4 == 0) {
        v20 = 0;
        for (;;) {
            v21 = *(uint32_u *)(a1 + v20);
            if (v21 == 0x1ffff) goto continue_14308c1da;
            v22 = v21 & 0x1ffff;
            v23 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v22 << 2));
            if ((v21 ^ v23) > 0x1ffff) goto continue_14308c1da;
            v24 = v1->f0x30_32;
            if ((v23 & v24) != v24) goto continue_14308c1da;
            v25 = (void *)v1->f0x0_64;
            if (v25 == NULL) goto continue_14308c1da;
            v9 = v25 + v22 * v1->f0x8_32;
            if (*(uint32_u *)(v9 + 200) != (uint32_t)a3) goto continue_14308c1da;
            v26 = *(uint32_u *)(v9 + 348);
            if (v26 == 0x1ffff) goto continue_14308c1da;
            v27 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v26 & 0x1ffff) << 2));
            if ((~v27 & v18->f0x30_32) == 0 && (v27 & 0x7fe0000) == (v26 & 0xfffe0000) && v18->f0x0_64 != 0) {
                return v9;
            }
        continue_14308c1da:
            v20 = v20 + 4;
            if (v19 == v20) {
                return NULL;
            }
        }
    }
    local_64 = a3;
    local_60 = a4;
    *(ptr_u *)&local_50[8] = v18;
    v28 = 0;
    do {
        v29 = *(uint32_u *)(a1 + v28);
        if (v29 == 0x1ffff) goto continue_b5;
        v30 = v29 & 0x1ffff;
        v31 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v30 << 2));
        if ((v29 ^ v31) > 0x1ffff) goto continue_b5;
        v32 = v1->f0x30_32;
        if ((v31 & v32) != v32) goto continue_b5;
        v33 = (void *)v1->f0x0_64;
        if (v33 == NULL) goto continue_b5;
        v9 = v33 + v30 * v1->f0x8_32;
        if (*(uint32_u *)(v9 + 200) != (uint32_t)a3) goto continue_b5;
        v34 = *(uint64_u *)(v9 + 208);
        if (v34 != a4) {
            v35 = *(uint32_u *)(v9 + 252);
            sub_140bb9ef0(v34, v35, local_50);
            if (*(uint64_u *)local_50 == 0) {
                a3 = local_64;
                a4 = local_60;
                v18 = *(ptr_u *)&local_50[8];
                goto continue_b5;
            }
            sub_140bb9ef0(v34, v35, &local_58);
            a4 = local_60;
            a3 = local_64;
            v18 = *(ptr_u *)&local_50[8];
            if (local_58 != a4) goto continue_b5;
        }
        v36 = *(uint32_u *)(v9 + 348);
        if (v36 == 0x1ffff) goto continue_b5;
        v37 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v36 & 0x1ffff) << 2));
        if ((~v37 & v18->f0x30_32) == 0 && (v37 & 0x7fe0000) == (v36 & 0xfffe0000) && v18->f0x0_64 != 0) {
            return v9;
        }
    continue_b5:
        v28 = v28 + 4;
    } while (v19 != v28);
    return NULL;
}
