#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ffa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/weapons/weapons_144265980.h"
#include "americas/src/sub_story/game/network/network_1445ffab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146650110 *sub_1445ffa30(void)
{
    struct class_146650110 *v1;

    v1 = (struct class_146650110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146650110 *)(v1))->ctor();
    }
    return v1;
}

void sub_1445ffa60(uint64_t a1, struct class_146650110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146650110 *)(a2))->ctor(); return;
}

struct class_146650110 *class_146650110::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146650110_vtbl *)((void *)&g_146650110));
    sub_1445ffab0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 16)));
    sub_1445ffab0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 28)));
    return this;
}
