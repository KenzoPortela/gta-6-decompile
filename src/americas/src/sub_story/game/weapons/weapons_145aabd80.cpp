#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aabd80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ee80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14666c800 *sub_145aabd80(void)
{
    struct class_14666c800 *v1;

    v1 = (struct class_14666c800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14666c800 *)(v1))->ctor();
    }
    return v1;
}
