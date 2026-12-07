#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca74a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671cd40 *sub_144ca74a0(void)
{
    struct class_14671cd40 *v1;

    v1 = (struct class_14671cd40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671cd40 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca74d0(uint64_t a1, struct class_14671cd40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cd40 *)(a2))->ctor(); return;
}

struct class_14671cd40 *class_14671cd40::ctor()
{
    this->vt = ((struct class_14671cd40_vtbl *)((void *)&g_14671cd40));
    this->f0x8_64 = (uint64_t)&g_14671d690;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_14671cd40 *class_14671cd40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671cd40_vtbl *)((void *)&g_14671cd40));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
