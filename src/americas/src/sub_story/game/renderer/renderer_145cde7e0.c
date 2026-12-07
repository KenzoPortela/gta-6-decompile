#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde7e0.h"
#include "americas/src/sub_story/game/animation/animation_142a4f980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146318910 *sub_145cde7e0(void)
{
    struct class_146318910 *v1;

    v1 = (struct class_146318910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146318910;
    }
    return v1;
}
