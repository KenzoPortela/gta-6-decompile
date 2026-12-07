#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143646d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

struct class_146483bd0 *sub_143646d80(void)
{
    struct class_146483bd0 *v1;

    v1 = (struct class_146483bd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146483bd0;
        sub_145741480((void *)v1 + 16);
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x20_8 = 1;
    }
    return v1;
}
