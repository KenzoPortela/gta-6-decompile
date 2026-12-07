#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d75ac0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_140d75ac0(struct s_140d75ac0_0 *a1, uint32_t a2, struct s_140d75ac0_2 *a3)
{
    uint32_t v1, v5, v7, v13, v16, v19, v20, v21, v23, v25;
    void *v2, *v12, *v15;
    uint64_t v3, v4, v6, v9, v11, v14, v17, v22, v24, v26;
    struct s_140d75ac0_33 *v8, *v10;
    struct s_140d75ac0_32 *v18;
    bool v27;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 31) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 207);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    v5 = a3->f0x188_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)(a3->f0x180_64 + (v6 << 3));
            if (v8 != NULL) {
                do {
                    v9 = v8->f0x10_64;
                    v10 = (struct s_140d75ac0_33 *)v8->f0x20_64;
                    v8->f0xc_32 = 0;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 40);
                    v8 = v10;
                } while (v8 != NULL);
                v7 = a3->f0x188_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    v11 = a3->f0x180_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a3->f0x180_64 = 0;
    a3->f0x190_32 = 0;
    a3->f0x188_32 = 0;
    v12 = (void *)a3->f0x28_64;
    v13 = a3->f0x24_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 88;
        do {
            VCALL(v12, 33)(v12, 0);
            v12 = v12 + 88;
            v14 = v14 - 88;
        } while (v14 != 0);
        v12 = (void *)a3->f0x28_64;
    }
    a3->f0x24_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    a3->f0x20_32 = 0;
    a3->f0x28_64 = 0;
    v15 = (void *)a3->f0x18_64;
    v16 = a3->f0x14_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 * 88;
        do {
            VCALL(v15, 33)(v15, 0);
            v15 = v15 + 88;
            v17 = v17 - 88;
        } while (v17 != 0);
        v15 = (void *)a3->f0x18_64;
    }
    a3->f0x14_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(v15);
    }
    a3->f0x10_32 = 0;
    a3->f0x18_64 = 0;
    v18 = *(ptr_u *)&g_1499ab300;
    v19 = ((uint64_t)a3 - v18->f0x0_64) / v18->f0x8_32;
    v20 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    v21 = v20 < 0xfffe0000 ? v20 + 0x20000 : (v19 & 0x1ffff) | 0x20000;
    v22 = v18->f0x20_64;
    v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
    v24 = v21 & 0x1ffff;
    v25 = v21 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0x1ffff) | v25;
        v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v22, ((v22 & 0xffffffff00000000) | v24) + 0x100000000);
        v27 = v22 == v26;
        v4 = v27 ? v22 : v26;
        if (v22 != v26) {
            v22 = v4;
        } else {
            break;
        }
    }
    if (v18->f0x18_64 != 0) {
        return sub_140189080(v18, a3);
    }
    return v4;
}
