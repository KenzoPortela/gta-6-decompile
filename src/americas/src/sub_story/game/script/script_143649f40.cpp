#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649f40.h"
#include "americas/src/sub_story/game/network/network_141bc1bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464837f0 *sub_143649f40(void)
{
    struct class_1464837f0 *v1;

    v1 = (struct class_1464837f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647d290 *)((struct class_14647d290 *)v1))->ctor();
        v1->vt = ((struct class_1464837f0_vtbl *)((void *)&g_1464837f0));
    }
    return v1;
}
