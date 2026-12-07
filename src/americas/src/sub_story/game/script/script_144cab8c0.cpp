#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cab8c0.h"
#include "americas/src/sub_story/game/animation/animation_14314f900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14599d350.h"

struct class_14671a720 *sub_144cab8c0(void)
{
    struct class_14671a720 *v1;

    v1 = (struct class_14671a720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671a720 *)(v1))->ctor();
    }
    return v1;
}
