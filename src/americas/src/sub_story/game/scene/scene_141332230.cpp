#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141332230.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/script/script_140aebe50.h"
#include "americas/src/sub_story/game/peds/peds_1414367b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1462b0840::vf1(struct s_1401b3190_35 *a2, uint8_t a3)
{
    struct s_141332230_32 *v1;
    uint32_t v2, v3;
    struct s_141332230_33 *v4;
    uint16_t v5;
    void *v6, *v9, *v10, *v11;
    uint64_t v7, v8;

    if (*(uint8_t *)&g_14ab7f998 != 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1 = (struct s_141332230_32 *)((struct class_1462b0890 *)((struct class_1462b0890 *)this))->vf1(a2, a3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (v1 != NULL) {
            v2 = this->f0x518_32;
            if (v2 == 0) {
                return (uint64_t)v1;
            }
            v3 = v1->f0x10_32;
            v4 = ((struct s_141332230_33 *)(*(ptr_u *)(this->f0x510_64 + ((uint64_t)(v3 % v2) << 3))));
            for (; v4 != NULL; v4 = ((struct s_141332230_33 *)(v4->f0x18_64))) {
                if (v3 != v4->f0x0_32) continue;
                v5 = v4->f0x10_16;
                if (v5 == 0) break;
                v6 = (void *)v4->f0x8_64;
                v7 = (uint32_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(((char *)(v6)) + v8);
                    if (v9 != NULL) {
                        VCALL(v9, 0)(v9, v1);
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
                break;
            }
        }
    } else {
        v10 = ((char *)((void *)this)) + 2616;
        sub_140004b40(((struct s_140004b40_0 *)(v10)));
        v11 = ((char *)((void *)this)) + 1320;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1 = (struct s_141332230_32 *)((struct class_1462b0890 *)((struct class_1462b0890 *)v11))->vf1(a2, a3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
    }
    return (uint64_t)v1;
}
