#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143647ac0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483a50 *sub_143647ac0(void)
{
    struct class_146483a50 *v1;

    v1 = (struct class_146483a50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146483a50;
    }
    return v1;
}
