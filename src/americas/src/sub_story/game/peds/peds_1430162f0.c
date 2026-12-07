#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430162f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/text/text_144fc0f30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int8_t sub_1430162f0(struct s_144fe0120_0 *a1, struct s_1430162f0_1 *a2)
{
    uint32_t v1, v4, v6, v7, v8;
    uint64_t v2, v11;
    uint8_t v3, v10;
    struct s_1430162f0_33 *v5;
    void *v9;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 == 0) {
        v3 = 1;
    } else if (*(int8_t *)(v2 + 16) < 0) {
        v3 = 0;
    } else {
        v3 = *(int8_t *)(v2 + 156) > -1;
    }
    if ((uint8_t)sub_14361fd40(v1) != 0) {
        v4 = *(uint32_u *)(sub_144f03110(v1) + 80);
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = ~v7 & v5->f0x30_32;
            if (v8 == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v9 = (void *)v5->f0x0_64;
                    if (v9 != NULL) {
                        v3 = (uint8_t)sub_14361fdb0(a1, v9 + v6 * v5->f0x8_32, a2, v8) == 0 ? (uint32_t)v3 : 0;
                    }
                }
            }
        }
    }
    if (v3 == 0) {
        v10 = 0;
    } else {
        v11 = sub_144fc0f30(a1, a2->f0x30_8, a2->f0x9c_32);
        v10 = (uint8_t)v11 ^ 1;
    }
    return v10;
}
