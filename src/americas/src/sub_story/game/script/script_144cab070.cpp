#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cab070.h"
#include "americas/src/sub_story/game/animation/animation_143150eb0.h"
#include "americas/src/sub_story/game/script/script_144caaf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671dd30 *sub_144cab070(void)
{
    struct class_14671dd30 *v1;

    v1 = (struct class_14671dd30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671a870 *)((struct class_14671a870 *)v1))->ctor();
        v1->vt = ((struct class_14671dd30_vtbl *)((void *)&g_14671dd30));
    }
    return v1;
}

void sub_144cab0b0(uint64_t a1, struct class_14671dd30 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a870 *)((struct class_14671a870 *)a2))->ctor();
        a2->vt = ((struct class_14671dd30_vtbl *)((void *)&g_14671dd30));
    }
    return;
}
