#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca7400.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671dff8 *sub_144ca7400(void)
{
    struct class_14671dff8 *v1;

    v1 = (struct class_14671dff8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671dff8_vtbl *)((void *)&g_14671dff8));
        v1->f0x8_64 = (uint64_t)&g_14671d690;
        v1->f0x10_64 = 0;
    }
    return v1;
}

void sub_144ca7440(uint64_t a1, struct class_14671dff8 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14671dff8_vtbl *)((void *)&g_14671dff8));
        a2->f0x8_64 = (uint64_t)&g_14671d690;
        a2->f0x10_64 = 0;
    }
    return;
}

struct class_14671dff8 *class_14671dff8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671dff8_vtbl *)((void *)&g_14671dff8));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
