#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1437392c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ed410 *sub_1437392c0(void)
{
    struct class_1464ed410 *v1;

    v1 = (struct class_1464ed410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1464ed410;
    }
    return v1;
}

void sub_1437392f0(uint64_t a1, struct class_1464ed410 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1464ed410;
    }
    return;
}
