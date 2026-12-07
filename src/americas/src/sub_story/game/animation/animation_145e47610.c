#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e47610.h"
#include "americas/src/sub_story/game/streaming/streaming_1420de260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661f6f0 *sub_145e47610(void)
{
    struct class_14661f6f0 *v1;

    v1 = (struct class_14661f6f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661f6f0;
    }
    return v1;
}
