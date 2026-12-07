#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ba230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459466b0.h"

struct class_1463d71c0 *sub_1431ba230(void)
{
    struct class_1463d71c0 *v1;

    v1 = (struct class_1463d71c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d71c0 *)(v1))->ctor();
    }
    return v1;
}
