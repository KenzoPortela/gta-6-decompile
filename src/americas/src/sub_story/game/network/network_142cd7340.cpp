#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cd7340.h"
#include "americas/src/sub_story/game/task/ai_142cbcb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14589d270.h"

struct class_14635f500 *sub_142cd7340(void)
{
    struct class_14635f500 *v1;

    v1 = (struct class_14635f500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt = ((struct class_14635f500_vtbl *)((void *)&g_14635f500));
        ((struct class_146351ad0 *)((struct class_146351ad0 *)((uint64_t)v1 + 8)))->ctor();
    }
    return v1;
}
