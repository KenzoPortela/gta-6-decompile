#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a6060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"

int8_t sub_1414a6060(uint32_t a1, struct s_1414a6070_1 *a2, void *a3)
{
    return sub_1414a6070(a1, a2, a3);
}

int8_t sub_1414a6070(uint32_t a1, struct s_1414a6070_1 *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v6, v10;
    uint32_t v3, v7, v8, v9;
    struct s_1414a6070_32 *v4;
    void *v5;
    struct s_1414a6070_33 *v11;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 * 232 + (uint64_t)a2;
        do {
            v3 = a2->f0x4_32;
            if (v3 == 0) goto continue_1414a60f3;
            v4 = *(ptr_u *)&g_14abbe2e8;
            v5 = (void *)a2->f0x8_64;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(v5 + (v6 << 2));
                if (v7 == 0x1ffff) goto continue_1414a60eb;
                v8 = v7 & 0x1ffff;
                v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v4->f0x30_32) != 0) goto continue_1414a60eb;
                if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_1414a60eb;
                v10 = v8 * v4->f0x8_32 + v4->f0x0_64;
                if (v10 != (uint64_t)a3) goto continue_1414a60eb;
                if ((uint8_t)sub_144dd11b0(*(uint32_u *)(v10 + 156)) != 0) goto continue_1414a60eb;
                v11 = (struct s_1414a6070_33 *)a2->f0x50_64;
                if ((v11->f0x5d_8 & 4) != 0) {
                    return 1;
                }
            continue_1414a60eb:
                v6 = v6 + 1;
            } while (v3 != v6);
        continue_1414a60f3:
            a2 = (void *)a2 + 232;
        } while ((uint64_t)a2 != v2);
        v1 = 0;
    }
    return v1;
}
