#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140af3db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"

void class_14635d0f0__vf19(uint64_t a1, struct s_140af3db0_1 *a2)
{
    sub_140af3dc0(a2->f0x108_64); return;
}

void sub_140af3dc0(struct s_140af3dc0_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_1414029f0_0 *v2;
    struct s_140af3dc0_32 *v3;
    struct s_140af3dc0_33 *v6;

    a1->f0x12da_8 = a1->f0x12da_8 | 0x40;
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414029f0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_140af3dc0_33 *)sub_144f200a0(a1->f0x68_32);
    if (v2 != NULL && v6 != NULL) {
        if ((uint8_t)sub_1452cbad0(v6->f0x9c_32) != 0) {
            sub_1414029f0(v2, 84, v6); return;
        }
    }
    return;
}
