#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14364aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483730 *sub_14364aae0(void)
{
    struct class_146483730 *v1;

    v1 = (struct class_146483730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647d1d0 *)((struct class_14647d1d0 *)v1))->ctor();
        v1->vt = ((struct class_146483730_vtbl *)((void *)&g_146483730));
        v1->f0x18_32 = 0;
    }
    return v1;
}
