#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae5520.h"
#include "americas/src/sub_story/game/script/script_1416a5980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458d2a20.h"

struct class_14632c930 *sub_142ae5520(void)
{
    struct class_14632c930 *v1;

    v1 = (struct class_14632c930 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146323eb0 *)((struct class_146323eb0 *)v1))->ctor();
        v1->vt = ((struct class_14632c930_vtbl *)((void *)&g_14632c930));
        v1->f0x30_32 = 0;
    }
    return v1;
}

void sub_142ae5560(uint64_t a1, struct class_14632c930 *a2)
{
    if (a2 != NULL) {
        ((struct class_146323eb0 *)((struct class_146323eb0 *)a2))->ctor();
        a2->vt = ((struct class_14632c930_vtbl *)((void *)&g_14632c930));
        a2->f0x30_32 = 0;
    }
    return;
}
