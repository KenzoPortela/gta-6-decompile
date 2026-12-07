#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144404500.h"
#include "americas/src/sub_story/game/script/script_14154c770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146613d90 *sub_144404500(void)
{
    struct class_146613d90 *v1;

    v1 = (struct class_146613d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146613d90;
    }
    return v1;
}
