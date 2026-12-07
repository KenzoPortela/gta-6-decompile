#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14195aa80.h"
#include "americas/src/sub_story/game/text/text_141894670.h"
#include "americas/src/sub_story/game/text/text_14195aad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cddd0 *sub_14195aa80(void)
{
    struct class_1461cddd0 *v1;

    v1 = (struct class_1461cddd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461caa00 *)((struct class_1461caa00 *)v1))->ctor();
        v1->vt = ((struct class_1461cddd0_vtbl *)((void *)&g_1461cddd0));
        v1->f0x10_64 = (uint64_t)&g_1461cdda8;
        v1->f0x18_64 = 0;
    }
    return v1;
}
