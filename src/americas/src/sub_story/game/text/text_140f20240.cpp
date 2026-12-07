#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f20240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_140994f10.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_14652d500::sub_140f20240(uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v5;
    void *v3, *v4, *v6, *v7;

    v1 = this->vt->vf14(this);
    if (v1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v2 = a2 & 0x3fffff;
    if (v2 > 31) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38))); return;
    }
    v3 = (void *)(v1 + (uint64_t)v2 * 56);
    v4 = ((char *)(v3)) + 12;
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38))); return;
    }
    if (v5 == -1 || v5 > *(uint32_u *)&g_14abbef40) {
        v6 = ((char *)(v3)) + 8;
        if (*(uint32_u *)v6 == a2) {
            v7 = ((char *)(v3)) + 16;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            sub_141680be0(((struct s_141680be0_0 *)(v7)));
            if (a2 == 0 || *(uint32_u *)v6 != a2) {
                return;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
            *(uint32_u *)v4 = a3 + *(uint32_u *)&g_14abbef40;
        }
    } else {
        *(uint32_u *)v4 = 0;
        *(uint64_u *)v3 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38))); return;
}
