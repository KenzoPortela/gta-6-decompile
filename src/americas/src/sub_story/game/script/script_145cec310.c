#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cec310.h"
#include "americas/src/sub_story/game/script/script_1416a9d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c720 *sub_145cec310(void)
{
    struct class_14632c720 *v1;

    v1 = (struct class_14632c720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c720;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
