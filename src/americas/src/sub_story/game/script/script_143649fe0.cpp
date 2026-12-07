#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649fe0.h"
#include "americas/src/sub_story/game/network/network_141bc1bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464837c0 *sub_143649fe0(void)
{
    struct class_1464837c0 *v1;

    v1 = (struct class_1464837c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647d290 *)((struct class_14647d290 *)v1))->ctor();
        v1->vt = ((struct class_1464837c0_vtbl *)((void *)&g_1464837c0));
        v1->f0x18_32 = 0;
    }
    return v1;
}
