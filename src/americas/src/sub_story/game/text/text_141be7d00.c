#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be7d00.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/text/text_1458cf270.h"

void sub_141be7d00(uint64_t a1)
{
    struct s_141be7d00_32 *v1, *v2, *v3;
    uint64_t v4;

    sub_1400fd6e0(&g_149165830);
    v1 = *(ptr_u *)&g_149165820;
    v2 = (struct s_141be7d00_32 *)v1->f0x8_64;
    v3 = v1;
    while (v2->f0x19_8 == 0) {
        v4 = v2->f0x20_64;
        v3 = v4 >= a1 ? v2 : v3;
        v2 = *(ptr_u *)((void *)v2 + ((uint32_t)(v4 < a1) << 4));
    }
    if (v3->f0x19_8 == 0 && v3->f0x20_64 <= a1 && v3 != v1) {
        sub_1458cf2a0((void *)v3 + 40);
        sub_1458cf270(v3);
    }
    sub_140522430(&g_149165830); return;
}
