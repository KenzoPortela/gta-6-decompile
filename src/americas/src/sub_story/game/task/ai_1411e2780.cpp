#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411e2780.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146501820 *class_146501820::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_146501820::dtor()
{
    struct s_1411e2830_0 *v1;

    this->vt = ((struct class_146501820_vtbl *)((void *)&g_146501820));
    sub_1411e27f0(this);
    this->f0x8_64 = (uint64_t)&g_1467165d0;
    v1 = (struct s_1411e2830_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1411e2830(v1); return;
    }
    return;
}

void sub_1411e27f0(void *a1)
{
    sub_1411e2800(((struct s_140c3fa10_1 *)(((char *)(a1)) + 8))); return;
}

void sub_1411e2800(struct s_1411e2800_0 *a1)
{
    struct s_1411e2830_0 *v1;

    v1 = (struct s_1411e2830_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1411e2830(v1);
        a1->f0x8_64 = 0;
    }
    return;
}
