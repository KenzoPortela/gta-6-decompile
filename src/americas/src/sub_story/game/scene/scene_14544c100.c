#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14544c100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"

uint64_t sub_14544c100(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v6, v8, v12, v14, v17, v18, v19, v20, v22;
    struct s_14544c100_32 *v2;
    void *v4, *v9, *v11;
    uint64_t v7, v15, v16;
    bool v10;
    struct s_14544c100_33 *v13;
    struct s_14544c100_34 *v21;

    if ((uint16_t)a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v3 = v1 & 0x1ffff;
    v2 = *(ptr_u *)&g_14ab83d70;
    v4 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
    if ((v1 ^ v5) > 0x1ffff) {
        return 0;
    }
    v6 = v2->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = v2->f0x0_64;
    v8 = v2->f0x8_32;
    v9 = (void *)(v3 * v8 + v7);
    v10 = v7 == 0;
    v11 = (void *)(v10 ? v7 : (uint64_t)v9);
    if (v10) {
        return (uint64_t)v11;
    }
    if (a3 != 0) {
        return (uint64_t)v11;
    }
    v12 = *(uint32_u *)(v9 + 348);
    if (v12 != 0x1ffff) {
        v13 = *(ptr_u *)&g_14abbe2e8;
        v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
        if ((~v14 & v13->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v12 & 0xfffe0000) && v13->f0x0_64 != 0) {
            return (uint64_t)v9;
        }
    }
    if (__builtin_expect(!!((((uint16_t)a2 == 1) | (*(uint32_u *)(v9 + 368) != 5)) != 0), 1)) {
        return (uint64_t)v9;
    }
    v15 = (uint16_t)((uint16_t)a2 > 2 ? a2 : 2);
    v16 = 1;
    for (;;) {
        v17 = *(uint32_u *)(a1 + (v16 << 2));
        if (v17 != 0x1ffff) {
            v18 = v17 & 0x1ffff;
            v19 = *(uint32_u *)(v4 + ((uint64_t)v18 << 2));
            if (__builtin_expect(!!((v17 ^ v19) <= 0x1ffff && (v19 & v6) == v6), 0)) {
                v11 = (void *)(v7 + v18 * v8);
                if ((*(uint8_t *)(v11 + 252) & 0x40) != 0) {
                    v20 = *(uint32_u *)(v11 + 348);
                    if (v20 != 0x1ffff) {
                        v21 = *(ptr_u *)&g_14abbe2e8;
                        v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
                        if (__builtin_expect(!!((~v22 & v21->f0x30_32) == 0 && (v22 & 0x7fe0000) == (v20 & 0xfffe0000) && v21->f0x0_64 != 0), 1)) {
                            return (uint64_t)v11;
                        }
                    }
                }
            }
        }
        v16 = v16 + 1;
        if (v15 == v16) {
            return (uint64_t)v9;
        }
    }
}
