#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3ac0.h"
#include "americas/src/sub_story/game/network/network_142bea790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146340800 *sub_145cf3ac0(void)
{
    struct class_146340800 *v1;

    v1 = (struct class_146340800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146340800;
    }
    return v1;
}
