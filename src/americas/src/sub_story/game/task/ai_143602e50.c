#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143602e50.h"
#include "americas/src/sub_story/game/network/network_1411c62a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a500 *sub_143602e50(void)
{
    struct class_14647a500 *v1;

    v1 = (struct class_14647a500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_14647a500;
    }
    return v1;
}
