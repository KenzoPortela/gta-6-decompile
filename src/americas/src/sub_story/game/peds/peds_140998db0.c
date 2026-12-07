#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140998db0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_14173f740.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140998db0(struct class_14631e190 *a1)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4;

    sub_140004b40(&g_149e71560);
    v1 = *(uint16_u *)&g_149e71550;
    if (v1 == 0) {
        sub_144d9dab0(&g_149e71560); return;
    }
    v2 = *(ptr_u *)&g_149e71548;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = v2 + v3;
        if (*(uint64_u *)(v6 + 32) == (uint64_t)a1) {
            sub_14173f740(v6);
            v5 = *(uint16_u *)&g_149e71550;
            v2 = *(ptr_u *)&g_149e71548;
        }
        v4 = v4 + 1;
        v3 = v3 + 48;
    } while (v4 < v5);
    sub_144d9dab0(&g_149e71560); return;
}
