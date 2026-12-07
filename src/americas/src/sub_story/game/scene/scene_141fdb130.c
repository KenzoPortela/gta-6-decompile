#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdb130.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int8_t sub_141fdb130(struct s_141fdb130_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_141fdb130_32 *v3;
    struct s_1412f1610_0 *v4;
    uint8_t v7;

    v1 = a1->f0x10_32;
    if ((v1 >> 9) & 1 && (a1->f0xb09_8 & 0xf) == 0) {
        v2 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
        v3 = (struct s_141fdb130_32 *)sub_144dd7540(*(uint32_u *)v2);
        if (v3 == NULL || v3->f0xb0c_32 == 0) {
            a1->f0x10_32 = v1 & 0xfffffdff;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 9);
            }
            v4 = (struct s_1412f1610_0 *)sub_144e63d10(*(uint32_u *)v2);
            if (v4 != NULL) {
                sub_1412f1610(v4, 0x1a10b2a1);
            }
        }
    }
    v5 = a1->f0xb08_32;
    if ((v5 & 0xf00) != 0) {
        v6 = (v5 + 3840) & 0xf00;
        a1->f0xb08_32 = (v5 & 0xfffff0ff) | v6;
        v7 = v6 != 0;
    } else {
        v7 = 0;
    }
    return ((a1->f0x11_8 & 2) >> 1) | v7;
}
