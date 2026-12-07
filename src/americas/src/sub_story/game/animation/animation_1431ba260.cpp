#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ba260.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c5200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c6e0.h"

struct class_1463d71a0 *sub_1431ba260(void)
{
    struct class_1463d71a0 *v1;

    v1 = (struct class_1463d71a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d71a0 *)(v1))->ctor();
    }
    return v1;
}
