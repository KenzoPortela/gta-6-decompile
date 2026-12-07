#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbe9d0.h"
#include "americas/src/sub_story/game/text/text_141893c80.h"
#include "americas/src/sub_story/game/task/ai_142cbcb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14589d270.h"

struct class_146368ac0 *sub_142cbe9d0(void)
{
    struct class_146368ac0 *v1;

    v1 = (struct class_146368ac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146351ad0 *)((struct class_146351ad0 *)((uint64_t)v1 + 8)))->ctor();
        v1->vt = ((struct class_146368ac0_vtbl *)((void *)&g_146368ac0));
    }
    return v1;
}
