#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14277c640.h"
#include "americas/src/sub_story/game/text/text_140acd510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462eb340 *sub_14277c640(void)
{
    struct class_1462eb340 *v1;

    v1 = (struct class_1462eb340 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462eb340;
        sub_140acd510((void *)v1 + 8);
    }
    return v1;
}

void sub_14277c680(uint64_t a1, struct class_1462eb340 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1462eb340;
    v1 = (void *)a2 + 8;
    sub_140acd510(v1); return;
}
