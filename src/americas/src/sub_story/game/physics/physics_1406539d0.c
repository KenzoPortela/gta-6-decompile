#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406539d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_142ba6a10.h"
#include "americas/src/sub_story/game/audio/audio_143ef80d0.h"

void sub_1406539d0(struct s_1406539d0_0 *a1, struct s_1406539d0_1 *a2, struct s_1406539d0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v6, v12, v19, v20;
    uint32_t v2, v7, v8, v11, v15, v18;
    struct s_1406539d0_32 *v3;
    uint64_t v4, v9, v21;
    void *v5, *v10, *v13, *v14;
    bool v16;
    struct s_143ef83c0_1 *v17;

    v1 = a5;
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1406539d0_32 *)a1->f0x30_64;
    v4 = *(uint64_u *)&g_147bdd7a8;
    v5 = (void *)v3 + ((uint64_t)v2 << 3);
    v6 = (uint8_t)(uint64_t)a2;
    do {
        if (v3->f0x7_8 != 0) goto continue_b13;
        v7 = a2->f0x8_32;
        v8 = v3->f0x0_32;
        if (((v8 == 0) | (v7 == 0)) == 0) {
            v9 = a2->f0x0_64;
            v10 = (void *)(v9 + ((uint64_t)((v7 - 1) & v8) << 2));
            v11 = *(uint32_u *)v10;
            v12 = v11 == 0;
            v6 = v12;
            if (((v11 == v8) | v12) == 0) {
                v13 = (void *)(v9 + ((uint64_t)v7 << 2));
                do {
                    v14 = v10 + 4;
                    v10 = (void *)(v14 == v13 ? v9 : (uint64_t)v14);
                    v15 = *(uint32_u *)v10;
                    v16 = v15 == 0;
                    v6 = v16;
                } while (!v16 && v15 != v8);
            }
            if (v6 == 0) goto continue_b13;
        }
        v17 = (struct s_143ef83c0_1 *)sub_142ba6a10(a4, v8);
        if (v17 == NULL) {
            v6 = __clobbered_rdx;
            goto continue_b13;
        }
        if (a2->f0xa0_64 != 0) {
            v18 = v8;
        } else {
            sub_140644880(a1, v4, a2, a3, v1);
            v18 = v3->f0x0_32;
        }
        sub_140644800(a1, v17, a2, v18);
        v19 = *(uint8_t *)(a3->f0x38_64 + 210);
        v20 = 1 << (v19 & 7);
        v21 = (uint64_t)v3 + ((uint32_t)v19 >> 3) + 6;
        *(uint8_t *)v21 = *(uint8_t *)v21 | v20;
        v6 = v20;
    continue_b13:
        v3 = (void *)v3 + 8;
    } while (v3 != v5);
    return;
}
