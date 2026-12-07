#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d27f80.h"
#include "americas/src/sub_story/game/peds/peds_143048cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c0020 *sub_145d27f80(void)
{
    struct class_1463c0020 *v1;

    v1 = (struct class_1463c0020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463c0020;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
    }
    return v1;
}
