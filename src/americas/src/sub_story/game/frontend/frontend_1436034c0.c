#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1436034c0.h"
#include "americas/src/sub_story/game/task/ai_140558320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a4c0 *sub_1436034c0(void)
{
    struct class_14647a4c0 *v1;

    v1 = (struct class_14647a4c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14647a4c0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
