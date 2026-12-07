#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da8710.h"
#include "americas/src/sub_story/game/animation/animation_143b9bf40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530980 *sub_145da8710(void)
{
    struct class_146530980 *v1;

    v1 = (struct class_146530980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146530980;
    }
    return v1;
}
