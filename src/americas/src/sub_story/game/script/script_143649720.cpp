#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14599cbe0.h"

struct class_14647d370 *sub_143649720(void)
{
    struct class_14647d370 *v1;

    v1 = (struct class_14647d370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647d370 *)(v1))->ctor();
    }
    return v1;
}
