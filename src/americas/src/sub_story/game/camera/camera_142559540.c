#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142559540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_142559540(struct s_142559540_0 *a1, uint8_t a2)
{
    struct s_142559540_32 *v1;
    struct s_142559540_33 *v2;
    uint32_t v3, v5, v6;
    struct s_142559540_34 *v4;
    void *v7;
    struct s_142559540_35 *v8;
    uint64_t v9;

    v1 = (struct s_142559540_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142559540_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_142559540_35 *)sub_144eaa5a0(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
    if (v8 != NULL) {
        if ((uint8_t)sub_1450e1330(v8->f0x28_64, 58) != 0 && (a2 == 0 || (v8->f0x11c8_8 & 6) != 0)) {
            v9 = sub_144edd090(a1, 0, 1);
            return (uint8_t)v9 ^ 1;
        }
    }
    return 0;
}
