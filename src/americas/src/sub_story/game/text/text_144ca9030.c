#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca9030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d640 *sub_144ca9030(void)
{
    struct class_14671d640 *v1;

    v1 = (struct class_14671d640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671d640;
    }
    return v1;
}

void sub_144ca9060(uint64_t a1, struct class_14671d640 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671d640;
    }
    return;
}
