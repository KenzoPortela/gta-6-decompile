#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145f17760.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_145208280.h"

int8_t sub_145f17760(struct s_145f17760_0 *a1, struct s_145f17760_1 *a2)
{
    struct s_145f17760_32 *v1, *v4;
    bool v2;
    uint8_t v3;
    uint32_t v5;
    void *v6, *v9;
    v256_t v7, v8;
    uint64_t v10;

    v1 = (struct s_145f17760_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32 >= v1->f0x0_32;
    if (v2) {
        v3 = 0;
    } else {
        if ((uint8_t)sub_145208620(a2->f0x20_64, a2->f0x5a_8) == 0) {
            return v2;
        }
        v4 = (struct s_145f17760_32 *)a1->f0x0_64;
        v5 = v4->f0x4_32;
        v6 = (void *)v4->f0x8_64;
        v4->f0x4_32 = v5 + 1;
        v7 = *(v256_u *)a2;
        v8 = *(v256_u *)&a2->f0x20_64;
        v9 = v6 + (uint64_t)v5 * 96;
        *(v256_u *)(v9 + 64) = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)(v9 + 32) = v8;
        *(v256_u *)v9 = v7;
        v10 = sub_145208680(a2);
        if ((uint8_t)v10 == 0) {
            return v2;
        }
        v3 = 1;
    }
    a1->f0x10_8 = v3;
    return v2;
}
