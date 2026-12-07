#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143645b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d38c0.h"

struct class_14647daf0 *sub_143645b40(void)
{
    struct class_14647daf0 *v1;

    v1 = (struct class_14647daf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647daf0 *)(v1))->ctor();
    }
    return v1;
}
