#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8eb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_142f8eb00(struct s_142f8eb00_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    sub_145118560(a1);
    a1->f0x48_64 = 0xbf800000;
    if (a1->f0x40_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x40_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 64);
        }
        a1->f0x40_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x78_16 = 0;
    a1->f0x7a_8 = 0;
    a1->f0x60_64 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    return;
}
