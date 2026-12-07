#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde0f0.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/text/text_142a47c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631a2b0 *sub_145cde0f0(void)
{
    struct class_14631a2b0 *v1;

    v1 = (struct class_14631a2b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631a2b0;
        v1->f0x8_8 = 0;
    }
    return v1;
}
