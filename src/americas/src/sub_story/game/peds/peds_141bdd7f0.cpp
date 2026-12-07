#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bdd7f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/task/ai_1411e2780.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/renderer/renderer_141bdd8b0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/peds/peds_1458c4b60.h"

void sub_141bdd7f0(void *a1)
{
    uint64_t v1, v4, v5, v6;
    bool v2;
    uint32_t v3;
    uint64_t local_20;

    if (*(uint64_u *)&g_148fdc900 == 0) {
        sub_1458c4b60();
    }
    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_148fdc8f8)));
    v1 = local_20;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(v1);
    }
    ((struct class_146501820 *)((struct class_146501820 *)(v1 + 8)))->ctor();
    v4 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = v1;
    if (((v4 + 0x1fffff >= v1) & (v4 <= v1)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a1 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)a1 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
        }
    }
    if (!v2) {
        sub_145171ef0(v3);
    }
    return;
}
