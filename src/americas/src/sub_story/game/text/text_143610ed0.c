#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143610ed0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464774b0 *sub_143610ed0(void)
{
    struct class_1464774b0 *v1;

    v1 = (struct class_1464774b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1464774b0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
