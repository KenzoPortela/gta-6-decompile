#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142caa0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/network/network_141611d80.h"
#include "americas/src/sub_story/game/stats/stats_143b6e510.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_142caa0f0(struct s_142caa0f0_0 *a1)
{
    void *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    sub_142caa170(a1);
    sub_143b6e510((void *)a1 + 200);
    v1 = (void *)a1 + 176;
    sub_1452d56f0((void *)a1 + 192);
    sub_14501e9e0(v1);
    sub_141102d60((void *)a1 + 164);
    v2 = (struct s_1450cb0e0_0 *)a1->f0x78_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, (void *)a1 + 120);
    }
    a1->f0x78_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x70_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, (void *)a1 + 112);
    }
    a1->f0x70_64 = 0;
    return;
}

void sub_142caa170(struct s_142caa170_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x80_32 != 0) {
        sub_140255b70();
        a1->f0x80_32 = 0;
    }
    sub_141611d80((void *)a1 + 176);
    sub_141102d60((void *)a1 + 164);
    if (a1->f0x78_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x78_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 120);
        }
        a1->f0x78_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x0_32 = 0;
    a1->f0x64_8 = 1;
    a1->f0xe0_8 = a1->f0xe0_8 & 0xfe;
    return;
}
