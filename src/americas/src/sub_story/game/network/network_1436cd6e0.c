#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cd6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146625d20 *sub_1436cd6e0(void)
{
    struct class_146625d20 *v1;

    v1 = (struct class_146625d20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146625d20;
        sub_1401bd1f0((void *)v1 + 8, 0, 0);
    }
    return v1;
}
