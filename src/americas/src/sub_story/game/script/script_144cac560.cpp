#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cac560.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d890 *sub_144cac560(void)
{
    struct class_14671d890 *v1;

    v1 = (struct class_14671d890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->vt = ((struct class_14671d890_vtbl *)((void *)&g_14671d890));
    }
    return v1;
}

void sub_144cac5a0(uint64_t a1, struct class_14671d890 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->vt = ((struct class_14671d890_vtbl *)((void *)&g_14671d890));
    }
    return;
}
