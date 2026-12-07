#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce5c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635ad40 *sub_142ce5c10(void)
{
    struct class_14635ad40 *v1;

    v1 = (struct class_14635ad40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635ad40;
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_142ce5c40(uint64_t a1, struct class_14635ad40 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14635ad40;
        a2->f0x8_64 = 0;
    }
    return;
}
