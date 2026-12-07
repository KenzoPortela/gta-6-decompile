#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416286d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_140a51a00.h"
#include "americas/src/sub_story/game/task/ai_1416287d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1416286d0(struct s_1416286d0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    sub_140003970((void *)a1 + 480);
    sub_140003970((void *)a1 + 520);
    sub_140003970((void *)a1 + 560);
    sub_140003970((void *)a1 + 600);
    sub_140003970((void *)a1 + 640);
    sub_140003970((void *)a1 + 680);
    sub_140003970((void *)a1 + 720);
    sub_140003970((void *)a1 + 760);
    sub_1416287d0(a1);
    a1->f0x440_64 = 0;
    if (a1->f0x448_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x448_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 1096);
        }
        a1->f0x448_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x450_8 = 8;
    a1->f0x451_8 = a1->f0x451_8 & 0xf8;
    a1->f0x454_64 = 0;
    sub_144fdb460((void *)a1 + 800); return;
}
