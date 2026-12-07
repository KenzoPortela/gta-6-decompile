#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void *sub_141f7d270(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_141f7d270_32 *v1;
    uint16_t v2, v17;
    void *v3, *v12, *v18, *v27;
    struct s_141f7d270_33 *v4;
    struct s_141f7d270_34 *v5;
    uint64_t v6, v7, v14, v21, v22, v29;
    uint32_t v8, v9, v10, v11, v13, v15, v16, v23, v24, v25, v26, v28, v30, v31;
    struct s_141f7d270_36 *v19;
    struct s_141f7d270_37 *v20;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_141f7d270_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 != NULL) {
        v2 = v1->f0x140_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x138_64;
            v4 = *(ptr_u *)&g_14ab83d70;
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = (uint32_t)v2 << 2;
            v7 = 0;
            do {
                v8 = *(uint32_u *)(v3 + v7);
                if (v8 == 0x1ffff) goto continue_141f7d36f;
                v9 = v8 & 0x1ffff;
                v10 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v9 << 2));
                if ((v8 ^ v10) > 0x1ffff) goto continue_141f7d36f;
                v11 = v4->f0x30_32;
                if ((v10 & v11) != v11) goto continue_141f7d36f;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) goto continue_141f7d36f;
                v13 = *(uint32_u *)(v12 + v9 * v4->f0x8_32 + 348);
                if (v13 == 0x1ffff) {
                    v14 = 0;
                } else {
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v5->f0x30_32) != 0) {
                        v14 = 0;
                    } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                        v14 = 0;
                    } else {
                        v14 = v15 * v5->f0x8_32 + v5->f0x0_64;
                    }
                }
                if (v14 == (uint64_t)a2) {
                    return (void *)v1;
                }
            continue_141f7d36f:
                v7 = v7 + 4;
            } while (v6 != v7);
        }
    }
    if (a3 == 0) {
        return NULL;
    }
    v1 = (struct s_141f7d270_32 *)sub_140558120(a1, 1);
    if (v1 == NULL) {
        return NULL;
    }
    v17 = v1->f0x140_16;
    if (v17 == 0) {
        return NULL;
    }
    v18 = (void *)v1->f0x138_64;
    v19 = *(ptr_u *)&g_14ab83d70;
    v20 = *(ptr_u *)&g_14abbe2e8;
    v21 = (uint32_t)v17 << 2;
    v22 = 0;
    do {
        v23 = *(uint32_u *)(v18 + v22);
        if (v23 == 0x1ffff) goto continue_141f7d3d8;
        v24 = v23 & 0x1ffff;
        v25 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v24 << 2));
        if ((v23 ^ v25) > 0x1ffff) goto continue_141f7d3d8;
        v26 = v19->f0x30_32;
        if ((v25 & v26) != v26) goto continue_141f7d3d8;
        v27 = (void *)v19->f0x0_64;
        if (v27 == NULL) goto continue_141f7d3d8;
        v28 = *(uint32_u *)(v27 + v24 * v19->f0x8_32 + 348);
        if (v28 == 0x1ffff) {
            v29 = 0;
        } else {
            v30 = v28 & 0x1ffff;
            v31 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v30 << 2));
            if ((~v31 & v20->f0x30_32) != 0) {
                v29 = 0;
            } else if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                v29 = 0;
            } else {
                v29 = v30 * v20->f0x8_32 + v20->f0x0_64;
            }
        }
        if (v29 == (uint64_t)a2) {
            return (void *)v1;
        }
    continue_141f7d3d8:
        v22 = v22 + 4;
    } while (v21 != v22);
    return NULL;
}
