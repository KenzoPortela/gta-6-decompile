#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144615510.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

struct class_146648dd8 *sub_144615510(void)
{
    struct class_146648dd8 *v1;

    v1 = (struct class_146648dd8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146641dc8 *)((struct class_146641dc8 *)v1))->ctor();
        v1->vt = ((struct class_146648dd8_vtbl *)((void *)&g_146648dd8));
    }
    return v1;
}

void sub_144615550(uint64_t a1, struct class_146648dd8 *a2)
{
    if (a2 != NULL) {
        ((struct class_146641dc8 *)((struct class_146641dc8 *)a2))->ctor();
        a2->vt = ((struct class_146648dd8_vtbl *)((void *)&g_146648dd8));
    }
    return;
}
