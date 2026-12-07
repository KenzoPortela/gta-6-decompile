#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd4370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146360580 *sub_142cd4370(void)
{
    struct class_146360580 *v1;

    v1 = (struct class_146360580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146360580;
    }
    return v1;
}
