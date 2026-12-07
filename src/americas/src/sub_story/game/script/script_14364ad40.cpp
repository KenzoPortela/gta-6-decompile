#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14364ad40.h"
#include "americas/src/sub_story/game/script/script_14364ac00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46db0.h"

struct class_146483710 *sub_14364ad40(void)
{
    struct class_146483710 *v1;

    v1 = (struct class_146483710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647d130 *)((struct class_14647d130 *)v1))->ctor();
        v1->vt = ((struct class_146483710_vtbl *)((void *)&g_146483710));
        v1->f0x10_32 = 0;
    }
    return v1;
}
