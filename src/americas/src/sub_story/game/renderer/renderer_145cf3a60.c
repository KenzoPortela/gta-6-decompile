#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3a60.h"
#include "americas/src/sub_story/game/text/text_142bea6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146340860 *sub_145cf3a60(void)
{
    struct class_146340860 *v1;

    v1 = (struct class_146340860 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146340860;
    }
    return v1;
}
