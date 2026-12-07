#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/audio/audio_1411c2580.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141307e40(struct class_1461ddc20 *a1, struct s_141307e40_1 *a2)
{
    void *v1, *v3, *v4, *v14, *v15, *v17, *v25;
    uint32_t v2, v6, v9, v10, v12, v19, v21, v22, v23, v24;
    uint64_t v5, v7, v11, v13;
    struct s_141307e40_32 *v8;
    int16_t v16;
    struct s_141307e40_33 *v18;
    uint16_t v20;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    v2 = a1->f0x64_32;
    if (v2 == 0) {
        return sub_144d9dab0(v1);
    }
    v3 = (void *)a1->f0x68_64;
    v4 = v3;
    v5 = (uint64_t)v2 << 4;
    do {
        v6 = *(uint32_u *)v4;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_141307edd;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_141307edd;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_141307edd;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_141307edd;
        if ((uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64 != (uint64_t)a2) goto continue_141307edd;
        v11 = (uint64_t)v4 - (uint64_t)v3;
        v12 = v11 >> 4;
        if ((int32_t)(uint32_t)(v11 >> 4) < 0) {
            return sub_144d9dab0(v1);
        }
        v13 = (uint64_t)((uint32_t)(v11 >> 4) & 0x7fffffff) << 4;
        v14 = v3 + v13;
        v15 = v14 + 8;
        v16 = *(uint16_u *)v15;
        if (v16 >= 1) {
            *(uint16_u *)v15 = (uint64_t)(uint16_t)v16 - 1;
            if (v16 != 1) {
                return sub_144d9dab0(v1);
            }
        }
        if (a2->f0x30_8 == 4) {
            v17 = v14 + 4;
            if (*(uint32_u *)v17 != 0x1ffff) {
                sub_141307ff0(v17);
            } else {
                v18 = (struct s_141307e40_33 *)sub_1411c2580(a2->f0x9c_32);
                if (v18 != NULL) {
                    if (v18->f0x10_32 != 0) {
                        v19 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                    }
                }
            }
        }
        v20 = *(uint16_u *)(a1->f0x68_64 + v13 + 10);
        if (v20 != 0xffff) {
            do {
                v21 = *(uint32_u *)&g_149f14930;
                *(uint16_u *)(g_149f14938 + ((uint64_t)v20 << 1)) = *(uint32_u *)&g_149f14930;
                mfence();
                v22 = atomic_cas32((uint64_t)&g_149f14930, v21, (uint32_t)v20);
            } while (v21 != v22);
            v23 = atomic_add32((uint64_t)&g_149f14934, 0xffffffff);
        }
        v24 = a1->f0x64_32 - 1;
        if (v24 != (uint32_t)(v11 >> 4)) {
            v25 = (void *)a1->f0x68_64;
            *(uint128_u *)(v25 + v13) = *(uint128_u *)(v25 + ((uint64_t)v24 << 4));
            v12 = a1->f0x64_32 - 1;
        }
        a1->f0x64_32 = v12;
        return sub_144d9dab0(v1);
    continue_141307edd:
        v4 = v4 + 16;
        v5 = v5 - 16;
    } while (v5 != 0);
    return sub_144d9dab0(v1);
}
