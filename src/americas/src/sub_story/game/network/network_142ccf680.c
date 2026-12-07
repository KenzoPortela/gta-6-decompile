#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ccf680.h"
#include "americas/src/sub_story/game/script/script_140af3d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146361ce0 *sub_142ccf680(void)
{
    struct class_146361ce0 *v1;

    v1 = (struct class_146361ce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146361ce0;
        v1->f0x8_32 = 0;
    }
    return v1;
}
