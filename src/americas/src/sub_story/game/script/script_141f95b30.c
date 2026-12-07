#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f95b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140c40680.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"

void sub_141f95b30(struct s_141f95b30_0 *a1, uint32_t a2)
{
    struct s_141f95b30_32 *v1;
    uint8_t v2;
    struct s_144f515e0_0 *v3;
    int32_t v4;
    void *v5, *v7, *v13, *v20;
    uint64_t v6;
    uint32_t v8, v10, v11, v12, v15, v17, v18, v19, v21;
    struct s_141f95b30_35 *v9;
    struct s_141f95b30_34 *v14;
    struct s_141f95b30_33 *v16;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141f95b30_32 *)sub_144faf160(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0xb7_8;
    } else {
        v2 = 0;
    }
    v3 = (struct s_144f515e0_0 *)sub_144f515e0(a1);
    v4 = *(uint32_u *)&g_1498f6094;
    if (v4 < 1) {
        return;
    }
    v5 = *(ptr_u *)&g_1498f6098;
    if (((uint8_t)a2 | v2) == 0) {
        v6 = 0;
        for (;;) {
            v7 = v5 + (v6 << 3);
            v8 = *(uint32_u *)v7;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v9 == NULL) goto continue_141f95c90;
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v9->f0x30_32, (v11 & v12) != v12)) goto continue_141f95c90;
            v13 = (void *)v9->f0x0_64;
            if (v13 == NULL) goto continue_141f95c90;
            v14 = v13 + v10 * v9->f0x8_32;
            if ((((void *)v14 == v3) & ((v8 ^ *(uint32_u *)((void *)v14 + 156)) < 0x400000)) == 1 && *(uint8_t *)(v7 + 4) == 0) break;
        continue_141f95c90:
            v6 = v6 + 1;
            if ((uint64_t)v4 == v6) {
                return;
            }
        }
    } else {
        v6 = 0;
        for (;;) {
            v15 = *(uint32_u *)(v5 + (v6 << 3));
            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
            if (v16 == NULL) goto continue_141f95c12;
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if (((v18 >> 17) & 0x3ff) != v15 >> 22 || (v19 = v16->f0x30_32, (v18 & v19) != v19)) goto continue_141f95c12;
            v20 = (void *)v16->f0x0_64;
            if (v20 != NULL) {
                v14 = v20 + v17 * v16->f0x8_32;
                if ((((v15 ^ *(uint32_u *)((void *)v14 + 156)) < 0x400000) & ((void *)v14 == v3)) != 0) break;
            }
        continue_141f95c12:
            v6 = v6 + 1;
            if ((uint64_t)v4 == v6) {
                return;
            }
        }
    }
    if (v2 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144f1b5f0)(v14, 0, 17, 192);
    } else {
        v21 = v14->f0xec_32;
        v14->f0xec_32 = v21 | 0x40000;
        ((uint64_t (*)(FD_ANYARGS))sub_144f1b5f0)(v14, 0, 17, 192);
        v14->f0xec_32 = (v14->f0xec_32 & 0xfffbffff) | (v21 & 0x40000);
    }
    *(uint8_t *)(*(uint64_u *)&g_1498f6098 + (v6 << 3) + 4) = 1;
    return;
}
