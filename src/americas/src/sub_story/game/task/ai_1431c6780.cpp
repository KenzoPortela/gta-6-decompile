#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431c6780.h"
#include "americas/src/sub_story/game/task/ai_1431c6810.h"
#include "americas/src/sub_story/game/peds/peds_1431c6830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d79c8 *sub_1431c6780(void)
{
    struct class_1463d79c8 *v1;

    v1 = (struct class_1463d79c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463d3330 *)((struct class_1463d3330 *)v1))->ctor();
        v1->vt = ((struct class_1463d79c8_vtbl *)((void *)&g_1463d79c8));
        sub_1431c6830(((struct s_140014c20_0 *)(((char *)((void *)v1)) + 16)));
    }
    return v1;
}

void sub_1431c67d0(uint64_t a1, struct class_1463d79c8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d3330 *)((struct class_1463d3330 *)a2))->ctor();
    a2->vt = ((struct class_1463d79c8_vtbl *)((void *)&g_1463d79c8));
    sub_1431c6830(((struct s_140014c20_0 *)(((char *)((void *)a2)) + 16))); return;
}
