#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1e930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1458aab90.h"

struct class_14634a5f0 *sub_142c1e930(void)
{
    struct class_14634a5f0 *v1;

    v1 = (struct class_14634a5f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14634a5f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142c1e960(uint64_t a1, struct class_14634a5f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a5f0 *)(a2))->ctor(); return;
}

struct class_14634a5f0 *class_14634a5f0::ctor()
{
    ((struct class_14634a530 *)((struct class_14634a530 *)this))->ctor();
    this->vt = ((struct class_14634a5f0_vtbl *)((void *)&g_14634a5f0));
    this->f0x18_8 = 0;
    return this;
}
