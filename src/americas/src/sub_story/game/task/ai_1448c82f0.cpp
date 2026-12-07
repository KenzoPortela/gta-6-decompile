#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c82f0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146690650 *sub_1448c82f0(void)
{
    struct class_146690650 *v1;

    v1 = (struct class_146690650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146690650 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c8320(uint64_t a1, struct class_146690650 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690650 *)(a2))->ctor(); return;
}

struct class_146690650 *class_146690650::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690650_vtbl *)((void *)&g_146690650));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0xffffffff;
    return this;
}
