#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141894670.h"
#include "americas/src/sub_story/game/text/text_1418946c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cde10 *sub_141894670(void)
{
    struct class_1461cde10 *v1;

    v1 = (struct class_1461cde10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1461caa20 *)((struct class_1461caa20 *)v1))->ctor();
        v1->vt = ((struct class_1461cde10_vtbl *)((void *)&g_1461cde10));
        v1->f0x18_64 = (uint64_t)&g_1461cdda8;
        v1->f0x20_64 = 0;
    }
    return v1;
}
