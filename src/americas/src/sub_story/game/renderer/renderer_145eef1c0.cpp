#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145eef1c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/task/ai_1411e2780.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/renderer/renderer_141bdd8b0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"

void sub_145eef1c0(struct s_145eef1c0_0 *a1)
{
    void *v1;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_148fdc8f8)));
    v1 = (void *)local_18;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    ((struct class_146501820 *)((struct class_146501820 *)((uint64_t)v1 + 8)))->ctor();
    return;
}
