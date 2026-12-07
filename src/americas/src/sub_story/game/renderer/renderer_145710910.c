#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145710910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_1412879b0.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/network/network_142f77e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145710910(struct s_140213500_0 *a1)
{
    uint64_t v1;
    struct s_145710910_32 *v2;
    struct s_145710910_33 *v3;
    uint32_t v4;

    v1 = sub_1412879b0(a1);
    if ((uint8_t)v1 == 0) {
        v1 = sub_140213500(a1);
        if ((uint8_t)v1 == 0) {
            sub_140004b40(&g_147f02660);
            v2 = (struct s_145710910_32 *)sub_1457109a0();
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v2->f0x0_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v2->f0x4_8 = (v2->f0x4_8 & 0xfc) | 2;
            v2->f0x8_32 = 8;
            return sub_144d9dab0(&g_147f02660);
        }
    }
    return v1;
}

void *sub_1457109a0(void)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5, *v6;

    v1 = *(uint32_u *)&g_149999bd4;
    if (v1 == *(uint32_u *)&g_149999bd0) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145710a10)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = *(uint32_u *)&g_149999bd4;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_149999bd8;
    *(uint32_u *)&g_149999bd4 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 12;
    if (v4 != NULL) {
        *(uint32_u *)v5 = 0x1ffff;
        v6 = v5 + 4;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfc;
        *(uint32_u *)(v5 + 8) = 0;
    }
    return v5;
}

void sub_145710a10(uint32_t a1)
{
    void *v1, *v4, *v7, *v8;
    uint64_t v2, v5, v6;
    uint32_t v3;

    if (a1 < 2) {
        v1 = (void *)&g_149999be0;
    } else {
        v2 = a1;
        v1 = (void *)sub_144d9c140(4, (v2 << 2) + (v2 << 3));
    }
    v3 = *(uint32_u *)&g_149999bd4;
    v4 = *(ptr_u *)&g_149999bd8;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                *(uint64_u *)(v7 + 4) = *(uint64_u *)(v8 + 4);
            }
            v6 = v6 + 12;
        } while (v5 != v6);
        v4 = *(ptr_u *)&g_149999bd8;
    }
    if (((v4 == NULL) | ((void *)v4 == &g_149999be0)) == 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_149999bd8 = v1;
    *(uint32_u *)&g_149999bd0 = a1;
    return;
}
