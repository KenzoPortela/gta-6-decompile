#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1446173e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145a17b50.h"

struct class_146641830 *sub_1446173e0(void)
{
    struct class_146641830 *v1;

    v1 = (struct class_146641830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146641830 *)(v1))->ctor();
    }
    return v1;
}
