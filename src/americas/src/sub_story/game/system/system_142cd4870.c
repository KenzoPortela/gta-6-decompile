#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142cd4870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146360370 *sub_142cd4870(void)
{
    struct class_146360370 *v1;

    v1 = (struct class_146360370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146360370;
        v1->f0x8_32 = 0;
    }
    return v1;
}
