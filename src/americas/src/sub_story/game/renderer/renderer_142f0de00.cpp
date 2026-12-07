#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0de00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145838160.h"

struct class_1463aada0 *sub_142f0de00(void)
{
    struct class_1463aada0 *v1;

    v1 = (struct class_1463aada0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14639f3e0 *)((struct class_14639f3e0 *)v1))->ctor();
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->vt = ((struct class_1463aada0_vtbl *)((void *)&g_1463aada0));
    }
    return v1;
}

void sub_142f0de60(uint64_t a1, struct class_1463aada0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14639f3e0 *)((struct class_14639f3e0 *)a2))->ctor();
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->vt = ((struct class_1463aada0_vtbl *)((void *)&g_1463aada0));
    }
    return;
}
