#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f176b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_145208280.h"
#include "americas/src/sub_story/game/scene/scene_145f17760.h"

uint64_t sub_145f176b0(struct s_145f176b0_0 *a1, struct s_145f176b0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v12;
    struct s_145f176b0_32 *v2;
    struct s_145f176b0_33 *v3, *v6;
    bool v4;
    uint32_t v5, v7;
    void *v8, *v11;
    v256_t v9, v10;
    uint8_t v13;

    v1 = a1->f0x0_64;
    v2 = (struct s_145f176b0_32 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_145f17760) {
        return ((fn_t)v1)(v2, a2);
    }
    v3 = (struct s_145f176b0_33 *)v2->f0x0_64;
    v4 = v3->f0x4_32 >= v3->f0x0_32;
    v5 = (rsi & 0xffffffffffffff00) | (uint8_t)v4;
    if (!v4) {
        if ((uint8_t)sub_145208620(a2->f0x20_64, a2->f0x5a_8) != 0) {
            v6 = (struct s_145f176b0_33 *)v2->f0x0_64;
            v7 = v6->f0x4_32;
            v8 = (void *)v6->f0x8_64;
            v6->f0x4_32 = v7 + 1;
            v9 = *(v256_u *)a2;
            v10 = *(v256_u *)&a2->f0x20_64;
            v11 = v8 + (uint64_t)v7 * 96;
            *(v256_u *)(v11 + 64) = *(v256_u *)((void *)a2 + 64);
            *(v256_u *)(v11 + 32) = v10;
            *(v256_u *)v11 = v9;
            v12 = sub_145208680(a2);
            if ((uint8_t)v12 != 0) {
                v13 = 1;
                v2->f0x10_8 = v13;
                return v5;
            }
        }
        return 0;
    }
    v13 = 0;
    v2->f0x10_8 = v13;
    return v5;
}
