#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_143015e70.h"
#include "americas/src/sub_story/game/peds/peds_143016130.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"

int32_t sub_1410381a0(struct s_1410381a0_0 *a1, struct s_143015e70_0 *a2, void *a3)
{
    uint8_t v1, v2;
    struct s_143015e70_0 *v3, *v4, *v5;

    if ((void *)a1 == a2) {
        return 0;
    }
    v1 = a1->f0x30_8;
    v2 = v1;
    v3 = (struct s_143015e70_0 *)sub_144fc0fb0(v1, a1->f0x9c_32);
    if (v3 == NULL) {
        if (v2 == 2) {
            return sub_143016130(a1, a2, a3);
        }
        if (v2 != 3) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        return sub_143015e70(a1, a2, a3, __noarg);
    }
    if (v3 == a2) {
        v4 = a2;
        v5 = (struct s_143015e70_0 *)sub_144fc0db0(v4, a1);
    } else {
        v5 = (struct s_143015e70_0 *)sub_1452e3590(a2, v3);
        if ((uint8_t)(uint64_t)v5 == 0) {
            if ((void *)v3 == a1) {
                v2 = a1->f0x30_8;
                v3 = v5;
                if (v2 == 2) {
                    return sub_143016130(a1, a2, a3);
                }
                if (v2 != 3) {
                    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                }
                return sub_143015e70(a1, a2, a3, __noarg);
            }
            v5 = (struct s_143015e70_0 *)sub_143015e70(v3, a2, a3, __noarg);
        } else {
            v5 = (struct s_143015e70_0 *)sub_144fc0db0(v3, a1);
        }
    }
    if ((uint8_t)(uint64_t)v5 == 0) {
        return 0;
    }
    v2 = a1->f0x30_8;
    v3 = v5;
    if (v2 == 2) {
        return sub_143016130(a1, a2, a3);
    }
    if (v2 != 3) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return sub_143015e70(a1, a2, a3, __noarg);
}
