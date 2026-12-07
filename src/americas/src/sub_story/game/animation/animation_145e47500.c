#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e47500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14520a5f0.h"

struct class_14661fcf0 *sub_145e47500(void)
{
    struct class_14661fcf0 *v1;

    v1 = (struct class_14661fcf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0041;
        v1->f0xc_8 = 1;
        v1->f0x20_64 = 0;
        v1->f0x28_16 = 0;
        v1->vt = (void *)&g_14661fcf0;
        v1->f0x30_64 = 0;
    }
    return v1;
}
