#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f440.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1429e9b90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/weapons/weapons_145867390.h"

int32_t sub_141d1f440(struct s_141d1f440_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    void *v3;
    struct s_141d1f440_32 *v4;

    v1 = sub_1429e9b90(a1->f0x38_64, a1->f0x10_32, a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        sub_144ec8b40();
        v3 = (void *)sub_140c1a840();
        v4 = (struct s_141d1f440_32 *)sub_140c1a850(v3, a1->f0x10_32);
        if (v4 != NULL) {
            sub_142a574d0(v4, *(uint32_u *)a2);
            sub_145867390(v4->f0x140_32);
        } else {
            v2 = 0;
        }
    }
    return v2;
}
